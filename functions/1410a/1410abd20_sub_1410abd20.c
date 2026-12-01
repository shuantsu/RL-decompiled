/* sub_1410abd20 @ 0x1410abd20
 * 521 bytes, 35 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410abe10 sub_1410ac760
 *   0x1410abe1f sub_1410abb90
 *   0x1410abeaa sub_1410ac760
 *   0x1410abebf sub_1410abb90
 *   0x1410abee2 sub_1410ac760
 *   0x1410abf09 sub_1410abb90
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410abd20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410abd20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410abd20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64; /* pointer */
    uint8_t _pad_0x308[4];
    uint32_t f0x30c_32;
    uint8_t _pad_0x310[4];
    uint32_t f0x314_32;
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410abd20_0) == 796, "");

// 0x1410abd20 sub_1410abd20 (521 bytes)
// likely: that there is no result (heuristic)
void sub_1410abd20(struct s_1410abd20_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11, v12, v13, v15, v16, v18, v19;
    uint64_t v4, v9, v14;
    void *v10, *v17;

    v1 = a1->f0x314_32;
    v2 = v1 + 1;
    v3 = v2;
    v4 = 0;
    while ((a3 & (((uint32_t)1 << ((uint8_t)v3 & 0x1f)) - 1)) == 0) {
        v5 = v3 + 1;
        v4 = (uint32_t)v4 + 1;
        v3 = v5;
    }
    v6 = v1 + v4;
    v7 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
    if ((a3 & v7) == 0 || (a3 & (v7 - 1)) == 0) {
        v8 = v1;
        v9 = 0;
    } else {
        v9 = (((uint32_t)0xffffffff << ((uint8_t)(v6 + 1) & 0x1f)) & a3) + v7 + a2 + a1->f0x300_64;
        if (v9 == 0) {
            v8 = v1;
            v9 = 0;
        } else {
            *(uint64_u *)v9 = 0;
            v8 = a1->f0x314_32;
        }
    }
    v10 = (void *)((((uint32_t)0xffffffff << ((uint8_t)(v8 + 1 + (uint32_t)v4) & 0x1f)) & a3) + a2 + a1->f0x300_64);
    if (v10 != NULL) {
        *(uint64_u *)v10 = 0;
    }
    if (v9 == 0) {
        if ((uint32_t)v4 >= a1->f0x318_32 - 1 || (uint32_t)1 << ((uint8_t)(a1->f0x314_32 + 1 + (uint32_t)v4) & 0x1f) >= a3) {
            sub_1410abb90(a1, (uint32_t)v4, v10);
            v10 = NULL;
        } else {
            v10 = (void *)sub_1410ac760(a1, (uint32_t)v4, v10);
        }
    }
    v11 = a1->f0x318_32;
    v12 = (uint32_t)v4 + 1;
    if (v12 >= v11 - 1) {
        v13 = v12;
    } else {
        v13 = v12;
        v14 = v11;
        for (;;) {
            v15 = a1->f0x314_32 + v13;
            v16 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
            if (v16 >= a3) break;
            if ((a3 & v16) == 0) {
                if (v10 != NULL && (v16 & (a1->f0x30c_32 - a3)) != 0) {
                    v10 = (void *)sub_1410ac760(a1, v13, v10);
                }
            } else {
                v17 = (void *)((((uint32_t)0xffffffff << ((uint8_t)(v15 + 1) & 0x1f)) & a3) + a2 + a1->f0x300_64);
                if (v17 != NULL) {
                    *(uint64_u *)v17 = 0;
                    v14 = a1->f0x318_32;
                }
                if (v10 == NULL) {
                    if (v13 < (uint32_t)(v14 - 1) && (uint32_t)1 << ((uint8_t)(a1->f0x314_32 + 1 + v13) & 0x1f) < a3) {
                        v10 = (void *)sub_1410ac760(a1, v13, v17);
                        goto continue_b31;
                    }
                    sub_1410abb90(a1, v13, v17);
                    v17 = NULL;
                }
                v10 = v17;
            }
        continue_b31:
            v18 = a1->f0x318_32;
            v19 = v13 + 1;
            if (v19 >= v18 - 1) {
                v13 = v19;
                break;
            }
            v13 = v19;
            v14 = v18;
        }
    }
    if (v10 != NULL) {
        sub_1410abb90(a1, v13, v10);
    }
    return;
}
