/* sub_140f79d50 @ 0x140f79d50
 * 419 bytes, 37 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f79e04 sub_140f7b860
 *   0x140f79e39 sub_140e9f280
 *   0x140f79e51 sub_140f78170
 *   0x140f79e6f sub_140f77fd0
 *   0x140f79e9a sub_140f78ea0
 *   0x140f79ea2 sub_140f7b240
 *   0x140f79ed4 sub_140f7a730
 *   0x140f79edf sub_140f7a730
 *   0x140f79eed sub_140f7a730
 * tail calls:
 *   sub_140f7b240
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f79d50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f79d50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* struct s_140e9f280_0 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79d50_0) == 132, "");

struct s_140e9f280_0; /* likely: accessed elsewhere (types.h) */

// 0x140f79d50 sub_140f79d50 (419 bytes)
// likely: that there is no result (heuristic)
void sub_140f79d50(struct s_140f79d50_0 *a1, uint32_t a2)
{
    bool v1;
    uint32_t v2, v4, v5, v7, v14;
    void *v3, *v8, *v9, *v10, *v15, *v16;
    uint64_t v6, v17;
    uint8_t v11, v12, v13;

    v1 = a2 != 58;
    if (v1) {
        if (a2 != 61) {
            v2 = a2 == 46 ? (uint32_t)0 : 14;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 1;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = a1->f0x7c_32;
    if (v4 == 58) {
        v5 = v4;
        v6 = 0;
    } else {
        v7 = v4;
        v6 = 0;
        for (;;) {
            v5 = v7;
            if (v7 == 61 || v7 == 46 || v7 == -1) break;
            v8 = (void *)a1->f0x10_64;
            v9 = (void *)a1->f0x0_64;
            if (v9 == v8) goto continue_b21;
            if (*(uint8_t *)v9 != 92) {
                a1->f0x0_64 = (uint64_t)v9 + 1;
            } else {
                v10 = v9 + 1;
                if (v10 == v8) {
                    a1->f0x0_64 = (uint64_t)v9 + 1;
                } else {
                    v11 = a1->f0x80_32;
                    if ((v11 & 8) == 0) {
                        v12 = *(uint8_t *)v10;
                        if (v12 == 40) {
                            a1->f0x0_64 = (uint64_t)v10 + 1;
                            goto continue_b21;
                        }
                        if (v12 == 41) {
                            a1->f0x0_64 = (uint64_t)v10 + 1;
                            goto continue_b21;
                        }
                    }
                    if ((v11 & 0x10) != 0) {
                        a1->f0x0_64 = (uint64_t)v9 + 1;
                    } else {
                        v13 = *(uint8_t *)v10;
                        if (v13 == 123) {
                            a1->f0x0_64 = (uint64_t)v10 + 1;
                        } else if (v13 != 125) {
                            a1->f0x0_64 = (uint64_t)v9 + 1;
                        } else {
                            a1->f0x0_64 = (uint64_t)v10 + 1;
                        }
                    }
                }
            }
        continue_b21:
            sub_140f7b860(a1);
            v14 = a1->f0x7c_32;
            v6 = v6 + 1;
            if (v14 == 58) {
                v5 = v14;
                break;
            }
            v7 = v14;
        }
    }
    if (v5 != a2) {
        sub_140f7a730(__noarg, v2) /* likely */;
        __trap("bp");
    }
    if (v1) {
        if (a2 != 61) {
            if (a2 == 46) {
                v15 = (void *)a1->f0x0_64;
                if (v3 == v15) {
                    sub_140f7a730(__noarg, 0) /* likely */;
                    __trap("bp");
                }
                sub_140f78ea0((void *)a1 + 64, v3, v15, v6, a1->f0x48_64 + 32);
            }
        } else {
            v16 = (void *)a1->f0x0_64;
            if (v3 == v16) {
                sub_140f7a730(__noarg, 0) /* likely */;
                __trap("bp");
            }
            sub_140f77fd0((void *)a1 + 64, v3, v16);
        }
    } else {
        v17 = sub_140e9f280(a1->f0x68_64, v3, a1->f0x0_64, (uint8_t)(a1->f0x70_32 >> 8) & 1);
        if ((uint16_t)v17 == 0) {
            sub_140f7a730(a1, 1) /* likely */;
            __trap("bp");
        }
        sub_140f78170((void *)a1 + 64, (uint16_t)v17, 0);
    }
    sub_140f7b240(a1);
    if (a1->f0x7c_32 == 93) {
        sub_140f7b240(a1); return;
    }
    sub_140f7a730(__noarg, v2) /* likely */;
    __trap("bp");
}
