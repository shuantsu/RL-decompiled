/* class_141d83c60::vf9 @ 0x140c22610
 * name: class_141d83c60::vf9 (vtable); C name class_141d83c60__vf9
 * 159 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c22669 ordinal_18 (import)
 *   0x140c2267f ordinal_12 (import)
 *   0x140c22697 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141d83c60 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i32@rax class_141d83c60__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c22610 class_141d83c60__vf9 (159 bytes)
// likely: the result (heuristic)
int32_t class_141d83c60__vf9(struct class_141d83c60 *this, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_248;
    uint32_t local_238;
    uint64_t local_230;

    *(uint32_u *)a2 = 0;
    v1 = this->f0x20_64;
    local_230 = v1;
    local_248 = 0;
    local_238 = 1;
    if ((int32_t)((fn_t)*(uint64_u *)&g_141a4be78)((uint32_t)v1 + 1, &local_238, 0, 0, &local_248) /* likely */ < 1) {
        v2 = 0;
    } else {
        v2 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be18)(this->f0x20_64, 0x4004667f, a2) /* likely */ == 0;
    }
    return v2;
}
