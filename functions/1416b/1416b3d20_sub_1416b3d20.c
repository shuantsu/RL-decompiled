/* sub_1416b3d20 @ 0x1416b3d20
 * 224 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b3d40 GetKeyboardLayout (import)
 *   0x1416b3d54 ImmGetIMEFileNameA (import)
 *   0x1416b3d6e LoadLibraryA (import)
 *   0x1416b3d86 GetProcAddress (import)
 *   0x1416b3d9d GetProcAddress (import)
 *   0x1416b3db7 ImmGetContext (import)
 *   0x1416b3dc9 (indirect)
 *   0x1416b3dda ImmReleaseContext (import)
 *   0x1416b3df2 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205be88 "GetReadinString"
 *   0x14205be98 "ShowReadingWindow"
 * globals:
 *   0x142536788 g_142536788 write 8
 *   0x142536790 g_142536790 read|write 8
 * class: class_14205a400 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1416b3d20(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a400; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

// 0x1416b3d20 sub_1416b3d20 (224 bytes)
// likely: that there is no result (heuristic)
void sub_1416b3d20(struct class_14205a400 *this)
{
    uint64_t v1, v2, v3;
    uint8_t local_128[272];

    if ((uint32_t)ImmGetIMEFileNameA(GetKeyboardLayout(0) /* likely */, local_128, 260) /* likely */ == 0) {
        return;
    }
    v1 = LoadLibraryA(local_128) /* likely */;
    if (v1 != 0) {
        *(uint64_u *)&g_142536788 = GetProcAddress(v1, "GetReadinString") /* likely */;
        v2 = GetProcAddress(v1, "ShowReadingWindow") /* likely */;
        *(uint64_u *)&g_142536790 = v2;
        if (v2 != 0) {
            v3 = ImmGetContext(*(uint64_u *)(this->f0x78_64 + 104)) /* likely */;
            if (v3 != 0) {
                ((fn_t)*(uint64_u *)&g_142536790)(v3, 0) /* likely */;
                ImmReleaseContext(*(uint64_u *)(this->f0x78_64 + 104), v3) /* likely */;
            }
        }
    }
    return;
}
