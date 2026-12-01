/* class_1420953d8::vf39 @ 0x141881f00
 * name: class_1420953d8::vf39 (vtable); C name class_1420953d8__vf39
 * 68 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141881f0e sub_141885160
 *   0x141881f2f sub_1418fee80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420953d8 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x1420953d8 vtable_1420953d8 [code]
 * interface:
 *   signature: i8@rax class_1420953d8__vf39(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418fee80_1; /* likely: accessed elsewhere (types.h) */

struct class_1420953d8; /* likely: a class, its layout is in types.h */

// 0x141881f00 class_1420953d8__vf39 (68 bytes)
// likely: the result (heuristic)
int8_t class_1420953d8__vf39(struct class_1420953d8 *this, struct s_1418fee80_1 *a2)
{
    uint128_t v1;
    uint8_t local_28[32];

    sub_141885160(this, local_28);
    sub_1418fee80(local_28, a2, (void *)a2 + 12, (void *)a2 + 24, 0, 0, /*out xmm0*/ &v1);
    return !(as_f32((uint32_t)v1) >= 0.0001f);
}
