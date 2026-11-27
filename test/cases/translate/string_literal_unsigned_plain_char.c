const char *message(void) {
    return "hello";
}

char *p1 = "bar";
char *a1[2] = { "r<=", "r=" };
char a2[2][4] = { "r<=", "r=" };

// translate
// args = -funsigned-char
//
// pub export fn message() [*c]const u8 {
//     return "hello";
// }
// pub export var p1: [*c]u8 = @constCast("bar");
// pub export var a1: [2][*c]u8 = [2][*c]u8{
//     @constCast("r<="),
//     @constCast("r="),
// };
// pub export var a2: [2][4]u8 = [2][4]u8{
//     @as(*const [4]u8, @ptrCast("r<=")).*,
//     "r=".* ++ @as([2]u8, @splat(0)),
// };
