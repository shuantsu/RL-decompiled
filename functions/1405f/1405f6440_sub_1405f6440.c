/* sub_1405f6440 @ 0x1405f6440
 * 222 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f64b9 sub_1402d7bd0
 *   0x1405f64d6 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405f6440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f6440_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6440_2) == 12, "");

struct s_1405f6440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6440_1) == 12, "");

struct s_1405f6440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6440_0) == 16, "");

// 0x1405f6440 sub_1405f6440 (222 bytes)
// likely: the result (heuristic)
struct s_1405f6440_2 *sub_1405f6440(struct s_1405f6440_0 *a1, struct s_1405f6440_1 *a2, struct s_1405f6440_2 *a3)
{
    int32_t v1, v4, v8, v9, v10, v11;
    uint64_t v2, v3, v6, v12;
    uint8_t v5, v7;

    if ((int32_t)a2->f0x8_32 < 1) {
        return a3;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        if (v1 >= (int32_t)a3->f0x8_32) break;
        v5 = *(uint8_t *)(v2 + a3->f0x0_64);
        v6 = a2->f0x0_64 + v3;
        v7 = *(uint8_t *)v6;
        if (v7 >= v5) {
            if (v7 <= v5) {
                v8 = a1->f0x8_32;
                v9 = a1->f0xc_32;
                v10 = v8 + 1;
                a1->f0x8_32 = v10;
                if (v10 > v9) {
                    v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 1);
                    a1->f0xc_32 = v11;
                    v12 = a1->f0x0_64;
                    if (v12 != 0 || v11 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v12, (uint32_t)v11, 8) /* likely */;
                    }
                }
                *(uint8_t *)(v8 + a1->f0x0_64) = *(uint8_t *)v6;
                v4 = v4 + 1;
                v3 = v3 + 1;
            }
            v1 = v1 + 1;
            v2 = v2 + 1;
        } else {
            v4 = v4 + 1;
            v3 = v3 + 1;
        }
    } while (v4 < (int32_t)a2->f0x8_32);
    return a3;
}
