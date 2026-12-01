/* sub_1409af720 @ 0x1409af720
 * 618 bytes, 33 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409af76b sub_140324c10
 *   0x1409af795 sub_1402dae00
 *   0x1409af7fb sub_1402d35a0
 *   0x1409af835 sub_140324c10
 *   0x1409af86c sub_140324c10
 *   0x1409af896 sub_1402dae00
 *   0x1409af925 sub_140324820
 *   0x1409af963 sub_140324c10
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409af720(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409af720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint8_t _pad_0x248[24];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint64_t f0x268_64;
    uint8_t _pad_0x270[8];
    uint64_t f0x278_64;
    uint32_t f0x280_32;
    uint8_t _pad_0x284[12];
    uint64_t f0x290_64;
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
    uint64_t f0x2a0_64;
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[24];
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint64_t f0x2d0_64;
    uint8_t _pad_0x2d8[8];
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[4];
    uint64_t f0x2f0_64; /* pointer */
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409af720_0) == 768, "");

// 0x1409af720 sub_1409af720 (618 bytes)
// likely: that there is no result (heuristic)
void sub_1409af720(struct s_1409af720_0 *a1)
{
    uint64_t v1, v5, v9, v10, v11, v12, v16, v20, v21, v22, v23, v24;
    int32_t v2, v3, v4, v6, v7, v8, v13, v14, v15, v17, v18, v19;

    a1->f0x240_32 = 0;
    if (a1->f0x244_32 != 0) {
        a1->f0x244_32 = 0;
        v1 = a1->f0x238_64;
        if (v1 != 0) {
            a1->f0x238_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0x268_64 = 0;
    a1->f0x260_32 = 0;
    if (a1->f0x264_32 != 0) {
        a1->f0x264_32 = 0;
        sub_1402dae00((void *)a1 + 584, 0);
    }
    v2 = a1->f0x280_32;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = a1->f0x278_64;
                *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 624 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                v6 = v4 + 1;
                v7 = a1->f0x280_32;
                v3 = v7;
                v4 = v6;
            } while (v4 < v3);
        }
    }
    v8 = a1->f0x298_32;
    if (v8 >= 1) {
        v9 = 0;
        v10 = (uint32_t)v8;
        do {
            sub_1402d35a0(a1->f0x290_64 + v9);
            v9 = v9 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    a1->f0x298_32 = 0;
    if (a1->f0x29c_32 != 0) {
        a1->f0x29c_32 = 0;
        v11 = a1->f0x290_64;
        if (v11 != 0) {
            a1->f0x290_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    a1->f0x2a8_32 = 0;
    if (a1->f0x2ac_32 != 0) {
        a1->f0x2ac_32 = 0;
        v12 = a1->f0x2a0_64;
        if (v12 != 0) {
            a1->f0x2a0_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    a1->f0x2d0_64 = 0;
    a1->f0x2c8_32 = 0;
    if (a1->f0x2cc_32 != 0) {
        a1->f0x2cc_32 = 0;
        sub_1402dae00((void *)a1 + 688, 0);
    }
    v13 = a1->f0x2e8_32;
    if (v13 != 0) {
        if (v13 >= 1) {
            v14 = v13;
            v15 = 0;
            do {
                v16 = a1->f0x2e0_64;
                *(uint32_u *)(((v16 == 0 ? (uint64_t)a1 + 728 : 0) | v16) + ((((int64_t)v14 - 1) & v15) << 2)) = 0xffffffff;
                v17 = v15 + 1;
                v18 = a1->f0x2e8_32;
                v14 = v18;
                v15 = v17;
            } while (v15 < v14);
        }
    }
    v19 = a1->f0x2f8_32;
    if (v19 >= 1) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = a1->f0x2f0_64 + v20;
            *(uint64_u *)(v22 + 8) = 0;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                *(uint64_u *)v22 = 0;
            }
            v20 = v20 + 16;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    a1->f0x2f8_32 = 0;
    if (a1->f0x2fc_32 != 0) {
        a1->f0x2fc_32 = 0;
        v24 = a1->f0x2f0_64;
        if (v24 != 0) {
            a1->f0x2f0_64 = sub_140324c10(v24, 0, 8) /* likely */;
        }
    }
    return;
}
