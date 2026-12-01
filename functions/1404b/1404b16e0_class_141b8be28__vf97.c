/* class_141b8be28::vf97 @ 0x1404b16e0
 * name: class_141b8be28::vf97 (vtable); C name class_141b8be28__vf97
 * 101 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b1705 sub_1402d2e70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 * class: class_141b8be28 (slot 97, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 97 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 97 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 97 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 97 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 97 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 97 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: i64@rax class_141b8be28__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x150_32, f0x160_8 */

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b16e0 class_141b8be28__vf97 (101 bytes)
// likely: the result (heuristic)
void *class_141b8be28__vf97(struct class_141b8be28 *this, void *a2)
{
    struct s_1402d2e70_0 *v1;
    uint32_t v2;
    uint8_t local_18[16];

    if ((this->f0x160_8 & 1) == 0) {
        *(uint128_u *)a2 = *(uint128_u *)&g_1422b1540;
        return a2;
    }
    v1 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_18, (void *)this + 340);
    v2 = this->f0x150_32;
    *(uint128_u *)a2 = v_fmul32x4(((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2)), *(uint128_u *)v1);
    return a2;
}
