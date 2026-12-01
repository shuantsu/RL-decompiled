/* class_142094e80::vf39 @ 0x141881000
 * name: class_142094e80::vf39 (vtable); C name class_142094e80__vf39
 * 100 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141881015 sub_1417bd9d0
 *   0x141881044 sub_1418fee80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094e80 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x142094e80 vtable_142094e80 [code]
 * interface:
 *   signature: i8@rax class_142094e80__vf39(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418fee80_1; /* likely: accessed elsewhere (types.h) */

struct class_142094e80; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32 */

// 0x141881000 class_142094e80__vf39 (100 bytes)
// likely: the result (heuristic)
int8_t class_142094e80__vf39(struct class_142094e80 *this, struct s_1418fee80_1 *a2)
{
    uint128_t v1;
    float v2;
    uint8_t local_28[24];
    uint32_t local_10;

    sub_1417bd9d0(this, local_28);
    local_10 = this->f0x1d8_32;
    sub_1418fee80(local_28, a2, (void *)a2 + 12, (void *)a2 + 24, 0, 0, /*out xmm0*/ &v1);
    v2 = as_f32(local_10);
    return v2 * v2 > as_f32((uint32_t)v1);
}
