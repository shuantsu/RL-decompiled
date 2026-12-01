/* sub_14148a530 @ 0x14148a530
 * 443 bytes, 25 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148a6bd memset (import)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148a530(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148a530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[580];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[8];
    uint64_t f0x288_64;
    uint64_t f0x290_64; /* pointer */
    uint8_t _pad_0x298[16];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148a530_0) == 684, "");

struct s_14148a530_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148a530_32) == 16, "");

// 0x14148a530 sub_14148a530 (443 bytes)
// likely: that there is no result (heuristic)
void sub_14148a530(struct s_14148a530_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v12, v13, v14, v15, v20, v21, v22, v23;
    uint64_t v2, v3, v19, v26;
    uint32_t v4, v6, v7, v9, v10, v11, v16, v24;
    void *v5, *v17;
    struct s_14148a530_32 *v8;
    uint8_t v18, v25;

    v1 = a5;
    v2 = a2;
    if (v2 >= a1->f0x288_64) {
        return;
    }
    v3 = a1->f0x290_64 + (v2 << 3);
    v4 = *(uint32_u *)(v3 + 4);
    v5 = (void *)(a1->f0x278_64 + ((uint64_t)*(uint32_u *)v3 << 3));
    if (v4 == 0) {
        return;
    }
    v6 = 0;
    v7 = v4;
    for (;;) {
        for (;;) {
            v8 = *(ptr_u *)v5;
            v9 = v8->f0x0_32;
            v10 = v7;
            v11 = v8->f0xc_32;
            v6 = v6 + v8->f0x8_32;
            v7 = v7 - 1;
            while (v10 != 1) {
                v5 = v5 + 8;
                v8 = *(ptr_u *)v5;
                if (v8->f0x0_32 != v9) break;
                v10 = v7;
                v11 = v11 + v8->f0xc_32;
                v6 = v6 + v8->f0x8_32;
                v7 = v7 - 1;
            }
            if (v11 == 0) {
                v12 = v9;
            } else {
                v13 = (int32_t)((v6 << 9) - v11) >> 9;
                v14 = v13 > -1 ? v13 : -v13;
                if (a1->f0x30_32 != 1) {
                    v15 = v14;
                } else {
                    v16 = (uint32_t)v14 & 0x1ff;
                    if (v16 < 257) {
                        v15 = v16;
                    } else {
                        v15 = 512 - v16;
                    }
                }
                v17 = a3 + (v9 - a1->f0x2a8_32) * a4;
                v18 = *(uint8_t *)((void *)a1 + ((int64_t)v1 << 8) + (v15 > 255 ? 255 : v15) + 60);
                if (a4 != 0) {
                    v19 = a4;
                    while (v19 != 0) {
                        *(uint8_t *)v17 = v18;
                        v19 = v19 - 1;
                        v17 = v17 + 1;
                    }
                }
                v12 = v9 + 1;
            }
            if (v7 == 0) {
                return;
            }
            v20 = v8->f0x0_32;
            if (v20 <= v12) continue;
            v21 = (int32_t)(v6 << 9) >> 9;
            v22 = v21 > -1 ? v21 : -v21;
            if (a1->f0x30_32 != 1) {
                v23 = v22;
            } else {
                v24 = (uint32_t)v22 & 0x1ff;
                if (v24 < 257) {
                    v23 = v24;
                } else {
                    v23 = 512 - v24;
                }
            }
            v25 = *(uint8_t *)((void *)a1 + ((int64_t)v1 << 8) + (v23 > 255 ? 255 : v23) + 60);
            if (v25 != 0) break;
        }
        v26 = (v12 - a1->f0x2a8_32) * a4;
        memset(a3 + v26, v25, (v20 - v12) * a4, v26) /* likely */;
    }
}
