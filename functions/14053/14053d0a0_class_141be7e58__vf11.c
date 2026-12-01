/* class_141be7e58::vf11 @ 0x14053d0a0
 * name: class_141be7e58::vf11 (vtable); C name class_141be7e58__vf11
 * 148 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053d0ee sub_14053f070
 *   0x14053d110 sub_14053ee90
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be7e58 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141be7e58 vtable_141be7e58 [code]
 * interface:
 *   signature: i64@rax class_141be7e58__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be7e58; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x100_32 */

struct s_14053ee90_1; /* likely: accessed elsewhere (types.h) */

// 0x14053d0a0 class_141be7e58__vf11 (148 bytes)
// likely: the result (heuristic)
void *class_141be7e58__vf11(struct class_141be7e58 *this, void *a2, struct s_14053ee90_1 *a3)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = this->f0x100_32;
    if ((v1 & 3) == 0 || ((this->f0x90_8 & 0x40) == 0 && (v1 & 4) != 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    if ((uint32_t)sub_14053f070(this, a3) == 0) {
        v3 = 128;
    } else if (v2 != 0) {
        v3 = 130;
    } else {
        v3 = 128;
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xfffffffd;
    *(uint32_u *)a2 = *(uint32_u *)a2 | v3;
    if ((uint32_t)sub_14053ee90(this, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    return a2;
}
