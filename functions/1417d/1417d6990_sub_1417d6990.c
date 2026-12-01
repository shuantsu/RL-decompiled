/* sub_1417d6990 @ 0x1417d6990
 * 333 bytes, 23 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d69b0 sub_1417096b8
 *   0x1417d6a0e (indirect)
 *   0x1417d6a2c (indirect)
 *   0x1417d6a4d (indirect)
 *   0x1417d6a65 (indirect)
 *   0x1417d6a96 free (import)
 *   0x1417d6aba free (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d6990(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d6990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d6990_0) == 176, "");

struct s_1417d6990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[124];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d6990_32) == 144, "");

// 0x1417d6990 sub_1417d6990 (333 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d6990(struct s_1417d6990_0 *a1)
{
    int64_t v1, v12;
    uint64_t v2, v4, v13, v14;
    uint32_t v3, v6, v11;
    struct s_1417d6990_32 *v5;
    void *v7, *v8, *v9, *v10;

    if (a1->f0x30_64 != 0) {
        sub_14038f780();
    }
    v1 = a1->f0x80_64 - a1->f0x78_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        v3 = 0;
        do {
            v4 = (uint64_t)v3 << 3;
            v5 = *(ptr_u *)(v4 + a1->f0x78_64);
            v6 = v5->f0x8_32;
            if (v6 != 5) {
                if (v6 != 6) {
                    if (v6 == 7) {
                        v7 = (void *)v5->f0x88_64;
                        if (v7 != NULL) {
                            VCALL(v7, 14)(v7, 1) /* likely */;
                        }
                    }
                } else {
                    v8 = (void *)v5->f0x88_64;
                    if (v8 != NULL) {
                        VCALL(v8, 18)(v8, 1) /* likely */;
                    }
                }
            } else {
                v9 = (void *)v5->f0x88_64;
                if (v9 != NULL) {
                    VCALL(v9, 10)(v9, 1) /* likely */;
                }
            }
            v10 = *(ptr_u *)(v4 + a1->f0x78_64);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1) /* likely */;
            }
            v11 = v3 + 1;
            v12 = a1->f0x80_64 - a1->f0x78_64;
            v3 = v11;
        } while (v3 != (uint32_t)((uint64_t)v12 >> 3));
        v2 = v12 >> 3;
    }
    v13 = a1->f0x98_64;
    if (v13 != 0) {
        v2 = free(v13) /* likely */;
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    v14 = a1->f0x78_64;
    if (v14 != 0) {
        v2 = free(v14) /* likely */;
    }
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    return v2;
}
