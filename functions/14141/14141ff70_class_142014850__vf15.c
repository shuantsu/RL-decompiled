/* class_142014850::vf15 @ 0x14141ff70
 * name: class_142014850::vf15 (vtable); C name class_142014850__vf15
 * 229 bytes, 4 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_142014850 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x142014850 vtable_142014850 [code]
 * interface:
 *   signature: void class_142014850__vf15(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014850; /* likely: a class, its layout is in types.h; fields used here: f0x338_64, f0x388_64 */

// 0x14141ff70 class_142014850__vf15 (229 bytes)
// likely: that there is no result (heuristic)
void class_142014850__vf15(struct class_142014850 *this, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v6, v7, v8;
    uint64_t v2, v5;

    v1 = a5;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 + a4;
            v4 = (uint32_t)v2 + 1;
            v5 = *(uint64_u *)(*(uint64_u *)(this->f0x388_64 + ((uint64_t)a2 << 5) + 24) + ((uint64_t)v3 >> 4 << 3)) + (uint64_t)(v3 & 0xf) * 24;
            v6 = *(uint32_u *)v5;
            *(uint16_u *)a3 = *(uint16_u *)(*(uint64_u *)(this->f0x338_64 + ((uint64_t)v6 >> 4 << 3)) + (uint64_t)(v6 & 0xf) * 20 + 8);
            v7 = *(uint32_u *)(v5 + 4);
            *(uint16_u *)(a3 + 2) = *(uint16_u *)(*(uint64_u *)(this->f0x338_64 + ((uint64_t)v7 >> 4 << 3)) + (uint64_t)(v7 & 0xf) * 20 + 8);
            v8 = *(uint32_u *)(v5 + 8);
            *(uint16_u *)(a3 + 4) = *(uint16_u *)(*(uint64_u *)(this->f0x338_64 + ((uint64_t)v8 >> 4 << 3)) + (uint64_t)(v8 & 0xf) * 20 + 8);
            v2 = v4;
            a3 = a3 + 6;
        } while (v4 < v1);
    }
    return;
}
