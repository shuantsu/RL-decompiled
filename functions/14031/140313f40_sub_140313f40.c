/* sub_140313f40 @ 0x140313f40
 * 491 bytes, 28 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140313f6c (indirect)
 *   0x140313f9f (indirect)
 *   0x140313fbd (indirect)
 *   0x140313fc7 sub_140318610
 *   0x140314008 sub_1402d7bd0
 *   0x14031402b sub_140ddc960
 *   0x14031404b (indirect)
 *   0x140314068 sub_140377830
 *   0x140314078 sub_140378870
 *   0x1403140cf (indirect)
 *   0x1403140ec (indirect)
 *   0x140314111 sub_140378870
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: i64@rax sub_140313f40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140313f40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313f40_1) == 16, "");

struct s_140313f40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313f40_0) == 84, "");

struct s_140377830_0; /* likely: accessed elsewhere (types.h) */

// 0x140313f40 sub_140313f40 (491 bytes)
// likely: the result (heuristic)
struct s_140313f40_0 *sub_140313f40(struct s_140313f40_0 *a1, struct s_140313f40_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v10;
    int32_t v3, v4, v5, v6, v7, v8, v9, v14, v16, v17, v18, v19;
    void *v11, *v12, *v15;
    struct s_140377830_0 *v13;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 40, (int64_t)(int32_t)a2->f0xc_32 * 40) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 != 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_0[3];
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        sub_140318610(a2, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = a2->f0x8_32;
            v7 = a2->f0xc_32;
            v8 = v6 + 1;
            a2->f0x8_32 = v8;
            if (v8 > v7) {
                v9 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 40);
                a2->f0xc_32 = v9;
                v10 = a2->f0x0_64;
                if (v10 != 0 || v9 >= 1) {
                    v11 = *(ptr_u *)&g_1423b8e90;
                    if (v11 == NULL) {
                        sub_140ddc960();
                        v11 = *(ptr_u *)&g_1423b8e90;
                    }
                    a2->f0x0_64 = VCALL(v11, 3)(v11, v10, (uint32_t)(v9 * 40), 8) /* likely */;
                }
            }
            v12 = (void *)(a2->f0x0_64 + (int64_t)v6 * 40);
            if (v12 == NULL) {
                v13 = NULL;
            } else {
                v13 = (struct s_140377830_0 *)sub_140377830(v12);
            }
            sub_140378870(a1, v13);
            v14 = v5 + 1;
            v5 = v14;
        } while (v5 < *(int32_u *)shadow_0);
        return a1;
    }
    if (v1 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v15 = (void *)a2 + 11;
        v16 = 3;
        do {
            VCALL(a1, 1)(a1, v15, 1) /* likely */;
            v17 = v16 - 1;
            v15 = v15 - 1;
            v16 = v17;
        } while (v16 > -1);
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v18 = 0;
        do {
            sub_140378870(a1, a2->f0x0_64 + (int64_t)v18 * 40);
            v19 = v18 + 1;
            v18 = v19;
        } while (v18 < (int32_t)a2->f0x8_32);
    }
    return a1;
}
