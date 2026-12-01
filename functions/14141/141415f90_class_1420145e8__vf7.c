/* class_1420145e8::vf7 @ 0x141415f90
 * name: class_1420145e8::vf7 (vtable); C name class_1420145e8__vf7
 * 105 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141415fdf (indirect)
 *   0x141415fee __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_1420145e8 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x1420145e8 vtable_1420145e8 [code]
 * interface:
 *   signature: i64@rax class_1420145e8__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420145e8::vf8 at 0x14141600c, through class_1420145e8::vf7 (vf7__purecall)
 */
struct class_1420145e8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141415f90 class_1420145e8__vf7 (105 bytes)
// likely: the result (heuristic)
uint64_t class_1420145e8__vf7(struct class_1420145e8 *this, uint64_t a2)
{
    void *v1, *v2;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)(this->f0x20_64 + 16);
    local_38 = 0x3f800000;
    local_28 = 0x3f80000000000000;
    local_40 = 0;
    v2 = *(ptr_u *)v1;
    local_48 = 0;
    VTCALL(v2, 7)(v1, 0.0078125, &local_38) /* likely */;
    return a2;
}
