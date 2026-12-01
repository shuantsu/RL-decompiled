/* sub_140dc1180 @ 0x140dc1180
 * 436 bytes, 21 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc11fa (indirect)
 *   0x140dc1224 (indirect)
 *   0x140dc1251 (indirect)
 *   0x140dc127b (indirect)
 *   0x140dc12a2 (indirect)
 *   0x140dc12cb (indirect)
 *   0x140dc1306 sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dc1180(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc1180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_140dc1180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1180_0) == 184, "");

struct s_140dc1180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1180_32) == 176, "");

// 0x140dc1180 sub_140dc1180 (436 bytes)
// likely: that there is no result (heuristic)
void sub_140dc1180(struct s_140dc1180_0 *a1)
{
    int64_t v1;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v13, *v14, *v16;
    uint64_t v3, v5, v17;
    int32_t v4, v12, v15;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = 0;
    do {
        v2 = (void *)a1 + ((v1 + 4) << 4);
        if (*(int32_u *)v2 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(uint32_u *)(v3 + *(uint64_u *)((void *)a1 + (v1 << 4) + 56));
                if (v1 != 3) {
                    if (v1 != 5) {
                        if (v1 != 4) {
                            if (v1 != 2) {
                                if (v1 != 1) {
                                    if (v1 == 0) {
                                        v6 = *(ptr_u *)(a1->f0xb0_64 + 168);
                                        VCALL(v6, 25)(v6, v5, 1, &shadow_1) /* likely */;
                                    }
                                } else {
                                    v7 = *(ptr_u *)(a1->f0xb0_64 + 168);
                                    VCALL(v7, 59)(v7, v5, (uint32_t)v1, &shadow_1) /* likely */;
                                }
                            } else {
                                v8 = *(ptr_u *)(a1->f0xb0_64 + 168);
                                VCALL(v8, 63)(v8, v5, 1, &shadow_1) /* likely */;
                            }
                        } else {
                            v9 = *(ptr_u *)(a1->f0xb0_64 + 168);
                            VCALL(v9, 31)(v9, v5, 1, &shadow_1) /* likely */;
                        }
                    } else {
                        v10 = *(ptr_u *)(a1->f0xb0_64 + 168);
                        VCALL(v10, 67)(v10, v5, 1, &shadow_1) /* likely */;
                    }
                } else {
                    v11 = *(ptr_u *)(a1->f0xb0_64 + 168);
                    VCALL(v11, 8)(v11, v5, 1, &shadow_1) /* likely */;
                }
                v12 = v4 + 1;
                v3 = v3 + 4;
                v4 = v12;
            } while (v4 < *(int32_u *)v2);
        }
        v13 = (void *)a1 + (v1 << 4);
        v14 = v13 + 68;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)(v13 + 64) = 0;
        if (v15 > -1) goto continue_b19;
        *(uint32_u *)v14 = 0;
        v16 = v13 + 56;
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            *(uint64_u *)v16 = sub_140324c10(v17, 0, 8) /* likely */;
        }
    continue_b19:
        v1 = v1 + 1;
    } while (v1 < 6);
    return;
}
