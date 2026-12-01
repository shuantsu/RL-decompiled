/* sub_1416dd600 @ 0x1416dd600
 * 441 bytes, 32 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dd62b sub_1416de210
 *   0x1416dd64e sub_1416de6c0
 *   0x1416dd65e sub_1416f86f0
 *   0x1416dd698 sub_1416de870
 *   0x1416dd6b3 sub_1416ec160
 *   0x1416dd6c8 sub_1416de5b0
 *   0x1416dd6d4 sub_1416de320
 *   0x1416dd707 (indirect)
 *   0x1416dd743 qsort (import)
 *   0x1416dd783 (indirect)
 *   0x1416dd7ac sub_1416dd570
 * structure: 20 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i64@rax sub_1416dd600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dc500_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416de6c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416dd600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416dd600_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[23];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd600_32) == 89, "");

struct s_1416dd600_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416dd600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd600_33) == 8, "");

// 0x1416dd600 sub_1416dd600 (441 bytes)
// likely: the result (heuristic)
void *sub_1416dd600(struct s_1416de6c0_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v3, v6, v10, v13, v14;
    void *v2, *v7, *v8, *v11, *v12, *v15;
    struct s_1416dd600_32 *v4;
    struct s_1416dd600_33 *v5, *v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = sub_1416de210(a2);
    if (a1 == NULL) {
        return NULL;
    }
    v2 = (void *)a1 + (v1 << 3);
    if (*(uint64_u *)v2 == 0) {
        return NULL;
    }
    sub_1416de6c0(a1);
    v3 = sub_1416f86f0(2, a2, shadow_0);
    v4 = *(ptr_u *)v2;
    if (v4 == NULL) {
        return NULL;
    }
    v5 = NULL;
    v6 = 0;
    for (;;) {
        if (v4->f0x58_8 != 0 && a4 == 0) goto continue_b16;
        v7 = (void *)v4->f0x28_64;
        if (v7 != NULL) {
            if (v4->f0x40_8 != 0) {
                if ((uint32_t)v3 == 0) {
                    if ((uint8_t)sub_1416de870(v7, a2) != 0) goto L_1416dd6bc;
                }
                if (v4->f0x40_8 != 0 && (uint32_t)v3 == 0) goto continue_b16;
            }
            if ((uint32_t)sub_1416ec160(a2, v4->f0x28_64) == 0) goto continue_b16;
        }
    L_1416dd6bc:
        v8 = (void *)v4->f0x20_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_1416de5b0(v8, a3) /* likely */ == 0) goto continue_b16;
        }
        v9 = (struct s_1416dd600_33 *)sub_1416de320(v4);
        if (v9 == NULL) break;
        v9->f0x0_64 = (uint64_t)v5;
        v5 = v9;
        v6 = v6 + 1;
    continue_b16:
        v4 = (struct s_1416dd600_32 *)v4->f0x0_64;
        if (v4 == NULL) {
            if (v6 == 0) {
                return (void *)v5;
            }
            v10 = v6 << 3;
            v11 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v10) /* likely */;
            if (v11 == NULL) break;
            v12 = v11;
            while (v5 != NULL) {
                *(ptr_u *)v12 = v5;
                v5 = (struct s_1416dd600_33 *)v5->f0x0_64;
                v12 = v12 + 8;
            }
            qsort(v11, v6, 8, sub_1416de100) /* likely */;
            v5 = *(ptr_u *)v11;
            v13 = v6 - 1;
            if (v6 == 1) {
                v14 = 0;
            } else {
                v14 = 0;
                do {
                    v15 = v11 + (v14 << 3);
                    v14 = v14 + 1;
                    *(uint64_u *)*(uint64_u *)v15 = *(uint64_u *)(v15 + 8);
                } while (v14 < v13);
            }
            *(uint64_u *)*(uint64_u *)(v11 + v10 - 8) = 0;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v11, v14, v13) /* likely */;
            return (void *)v5;
        }
    }
    sub_1416dd570(v5);
    return NULL;
}
