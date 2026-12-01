/* sub_140dc1340 @ 0x140dc1340
 * 433 bytes, 24 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc1378 sub_140dc1180
 *   0x140dc13d3 (indirect)
 *   0x140dc13f6 (indirect)
 *   0x140dc141c (indirect)
 *   0x140dc143f (indirect)
 *   0x140dc145f (indirect)
 *   0x140dc1481 (indirect)
 *   0x140dc14bd sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dc1340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc1340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140dc1340_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1340_0) == 88, "");

struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

struct s_140dc1340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1340_32) == 200, "");

// 0x140dc1340 sub_140dc1340 (433 bytes)
// likely: that there is no result (heuristic)
void sub_140dc1340(struct s_140dc1340_0 *a1, struct class_141e3f268 *a2)
{
    struct s_140dc1340_32 *v1;
    int64_t v2;
    void *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v14, *v15, *v17;
    uint64_t v4, v6, v18;
    int32_t v5, v13, v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140dc1340_32 *)a1->f0x40_64;
    if (v1 != NULL && v1->f0xc0_64 == a1->f0x50_64) {
        sub_140dc1180(v1);
    }
    shadow_0 = 0;
    v2 = 0;
    do {
        v3 = (void *)a1 + ((v2 + 6) << 4);
        if (*(int32_u *)v3 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(v4 + *(uint64_u *)((void *)a1 + (v2 << 4) + 88));
                if (v2 != 3) {
                    if (v2 != 5) {
                        if (v2 != 4) {
                            if (v2 != 2) {
                                if (v2 != 1) {
                                    if (v2 == 0) {
                                        v7 = (void *)a2->f0xa8_64;
                                        VCALL(v7, 25)(v7, v6, 1, &shadow_0) /* likely */;
                                    }
                                } else {
                                    v8 = (void *)a2->f0xa8_64;
                                    VCALL(v8, 59)(v8, v6, (uint32_t)v2, &shadow_0) /* likely */;
                                }
                            } else {
                                v9 = (void *)a2->f0xa8_64;
                                VCALL(v9, 63)(v9, v6, 1, &shadow_0) /* likely */;
                            }
                        } else {
                            v10 = (void *)a2->f0xa8_64;
                            VCALL(v10, 31)(v10, v6, 1, &shadow_0) /* likely */;
                        }
                    } else {
                        v11 = (void *)a2->f0xa8_64;
                        VCALL(v11, 67)(v11, v6, 1, &shadow_0) /* likely */;
                    }
                } else {
                    v12 = (void *)a2->f0xa8_64;
                    VCALL(v12, 8)(v12, v6, 1, &shadow_0) /* likely */;
                }
                v13 = v5 + 1;
                v4 = v4 + 4;
                v5 = v13;
            } while (v5 < *(int32_u *)v3);
        }
        v14 = (void *)a1 + (v2 << 4);
        v15 = v14 + 100;
        v16 = *(uint32_u *)v15;
        *(uint32_u *)(v14 + 96) = 0;
        if (v16 > -1) goto continue_b22;
        *(uint32_u *)v15 = 0;
        v17 = v14 + 88;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            *(uint64_u *)v17 = sub_140324c10(v18, 0, 8) /* likely */;
        }
    continue_b22:
        v2 = v2 + 1;
    } while (v2 < 6);
    return;
}
