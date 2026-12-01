/* sub_1410abb90 @ 0x1410abb90
 * 390 bytes, 35 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410abc55 sub_1410abb90
 *   0x1410abc84 sub_1410abb90
 *   0x1410abcda sub_1410abb90
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410abb90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410abb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint32_t f0x300_32;
    uint8_t _pad_0x304[16];
    uint32_t f0x314_32;
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410abb90_0) == 796, "");

// 0x1410abb90 sub_1410abb90 (390 bytes)
// likely: that there is no result (heuristic)
void sub_1410abb90(struct s_1410abb90_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v10, *v11, *v12, *v13, *v15;
    bool v4;
    uint32_t v8, v9;
    uint64_t v14;

    v1 = (void *)a1 + (uint64_t)a2 * 24;
    v2 = v1 + 16;
    v3 = *(ptr_u *)v2;
    v4 = v3 == NULL;
    if (v4) {
        v5 = NULL;
        v6 = v3;
    } else {
        v6 = v3;
        v5 = NULL;
        while ((uint64_t)v6 <= (uint64_t)a3) {
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) {
                v5 = v6;
                v6 = v7;
                break;
            }
            v5 = v6;
            v6 = v7;
        }
    }
    if (a2 < a1->f0x318_32 - 1) {
        v8 = a1->f0x314_32 + a2;
        v9 = (uint32_t)1 << ((uint8_t)(v8 + 1) & 0x1f);
        if (v5 != NULL) {
            if (((v9 - 1) & ((uint32_t)(uint64_t)v5 - a1->f0x300_32)) == 0) {
                if ((uint64_t)a3 - (uint64_t)v5 == (uint32_t)1 << ((uint8_t)v8 & 0x1f)) {
                    if (v4) {
                        sub_1410abb90(a1, a2 + 1, v5) /* likely */;
                        return;
                    }
                    v10 = v3;
                    v11 = NULL;
                    for (;;) {
                        v12 = *(ptr_u *)v10;
                        if (v10 == v5) break;
                        if (v12 == NULL) {
                            sub_1410abb90(a1, a2 + 1, v5) /* likely */;
                            return;
                        }
                        v11 = v10;
                        v10 = v12;
                    }
                    if (v10 != v3) {
                        *(ptr_u *)v11 = v12;
                    } else {
                        *(ptr_u *)v2 = v12;
                    }
                    v13 = v1 + 8;
                    if ((uint64_t)v10 == *(uint64_u *)v13) {
                        *(ptr_u *)v13 = v11;
                    }
                    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
                    sub_1410abb90(a1, a2 + 1, v5) /* likely */;
                    return;
                }
            }
        }
        if (v6 != NULL) {
            if (((v9 - 1) & ((uint32_t)(uint64_t)a3 - a1->f0x300_32)) == 0) {
                if ((uint64_t)v6 - (uint64_t)a3 == (uint32_t)1 << ((uint8_t)v8 & 0x1f)) {
                    v14 = *(uint64_u *)v6;
                    if (v6 != v3) {
                        *(uint64_u *)v5 = v14;
                    } else {
                        *(uint64_u *)v2 = v14;
                    }
                    v15 = v1 + 8;
                    if ((uint64_t)v6 == *(uint64_u *)v15) {
                        *(ptr_u *)v15 = v5;
                    }
                    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
                    sub_1410abb90(a1, a2 + 1, a3) /* likely */;
                    return;
                }
            }
        }
    }
    *(ptr_u *)a3 = v6;
    if (v5 != NULL) {
        *(ptr_u *)v5 = a3;
    } else {
        *(ptr_u *)v2 = a3;
    }
    if (v6 == NULL) {
        *(ptr_u *)(v1 + 8) = a3;
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return;
}
