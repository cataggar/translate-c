const char *message(void) {
    return "hello";
}

char *p1 = "bar";
char *a1[2] = { "r<=", "r=" };
char a2[2][4] = { "r<=", "r=" };

// translate
// args = -fsigned-char
//
// pub export fn message() [*c]const i8 {
//     return @as(*const [5:0]i8, @ptrCast("hello"));
// }
// pub export var p1: [*c]i8 = @constCast(@as(*const [3:0]i8, @ptrCast("bar")));
// pub export var a1: [2][*c]i8 = [2][*c]i8{
//     @constCast(@as(*const [3:0]i8, @ptrCast("r<="))),
//     @constCast(@as(*const [2:0]i8, @ptrCast("r="))),
// };
// pub export var a2: [2][4]i8 = [2][4]i8{
//     @as(*const [4]i8, @ptrCast("r<=")).*,
//     @as(*const [2:0]i8, @ptrCast("r=")).* ++ @as([2]i8, @splat(0)),
// };
