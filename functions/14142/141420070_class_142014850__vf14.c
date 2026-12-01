/* class_142014850::vf14 @ 0x141420070
 * name: class_142014850::vf14 (vtable); C name class_142014850__vf14
 * 186 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_142014850 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x142014850 vtable_142014850 [code]
 * interface:
 *   signature: i32@rax class_142014850__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141420070_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420070_1) == 24, "");

struct class_142014850; /* likely: a class, its layout is in types.h; fields used here: f0x320_64, f0x338_64 */

// 0x141420070 class_142014850__vf14 (186 bytes)
// likely: the result (heuristic)
int32_t class_142014850__vf14(struct class_142014850 *this, struct s_141420070_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    void *v6;

    if (a4 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = a2->f0x14_32;
        if (v2 >= this->f0x320_64) break;
        v3 = this->f0x338_64 + ((uint64_t)v2 >> 4 << 3);
        v4 = (uint64_t)(v2 & 0xf) * 20;
        if (*(uint16_u *)(*(uint64_u *)v3 + v4 + 18) == a2->f0x0_32) {
            v5 = *(uint64_u *)v3 + v4;
            v6 = a3 + v1 * 20;
            *(uint128_u *)v6 = *(uint128_u *)v5;
            *(uint32_u *)(v6 + 16) = *(uint32_u *)(v5 + 16);
            v1 = (uint32_t)v1 + 1;
        }
        a2->f0x14_32 = a2->f0x14_32 + 1;
    } while ((uint32_t)v1 < a4);
    return v1;
}
