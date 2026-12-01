/* sub_141341340 @ 0x141341340
 * 555 bytes, 40 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141341358 __chkstk
 *   0x141341395 sub_14028edf0
 *   0x1413413f1 sub_141341670
 *   0x141341410 (indirect)
 *   0x141341447 (indirect)
 *   0x14134146c (indirect)
 *   0x1413414a8 sub_141341670
 *   0x1413414cd (indirect)
 *   0x1413414df sub_141341670
 *   0x141341504 (indirect)
 *   0x141341534 (indirect)
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141341340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141341340_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141341340_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[12];
            uint64_t f0x34_64;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[72];
            uint64_t f0x90_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341340_0) == 152, "");

// 0x141341340 sub_141341340 (555 bytes)
// likely: the result (heuristic)
int32_t sub_141341340(struct s_141341340_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v7, v9;
    void *v2, *v8, *v10, *v11;
    uint8_t v3, v6;
    bool v4;
    uint32_t v5;

    v1 = a5;
    __chkstk();
    v2 = (void *)a1->f0x90_64;
    v3 = a1->f0x0_32;
    if ((v3 & 2) != 0) {
        if (a1->f0x20_64 == -1) {
            v4 = a4 != NULL;
            if (!v4 && a2 != NULL) {
                v1 = 0;
                v5 = 1;
                *(uint64_u *)a3 = v1;
                return v5;
            }
            if ((v3 & 4) == 0) {
                v5 = 0;
                v1 = 0;
                *(uint64_u *)a3 = v1;
                return v5;
            }
            if (a2 != NULL) {
                if ((v3 & 0x10) == 0) {
                    if ((uint32_t)sub_141341670(a1, v1) /* likely */ == 0) {
                        v5 = 0;
                        v1 = 0;
                        *(uint64_u *)a3 = v1;
                        return v5;
                    }
                }
                v6 = a1->f0x0_32;
                if ((v6 & 1) == 0) {
                    if ((v6 & 8) == 0) {
                        v5 = 0;
                        v1 = 0;
                        *(uint64_u *)a3 = v1;
                        return v5;
                    }
                    if ((uint32_t)VTCALL(v2, 4)(a1, a4, a2, v1, (void *)a1 + 64, a1->f0x10_64) /* likely */ == 0) {
                        v5 = 0;
                        v1 = 0;
                        *(uint64_u *)a3 = v1;
                        return v5;
                    }
                    a1->f0x0_32 = a1->f0x0_32 & 0xffffffe3;
                } else {
                    if ((uint32_t)VTCALL(v2, 3)(a1, a4, a2, v1, 0, 0) /* likely */ == 0) {
                        v5 = 0;
                        v1 = 0;
                        *(uint64_u *)a3 = v1;
                        return v5;
                    }
                    a1->f0x0_32 = a1->f0x0_32 | 8;
                }
            } else if (v4) {
                if ((v3 & 0x10) == 0 && v1 != 0) {
                    v5 = 0;
                    v1 = 0;
                    *(uint64_u *)a3 = v1;
                    return v5;
                }
                if ((uint32_t)VTCALL(v2, 2)(a1, a4, v1) /* likely */ == 0) {
                    v5 = 0;
                    v1 = 0;
                    *(uint64_u *)a3 = v1;
                    return v5;
                }
            } else if ((uint32_t)sub_141341670(a1, v1) /* likely */ == 0) {
                v5 = 0;
                v1 = 0;
                *(uint64_u *)a3 = v1;
                return v5;
            }
        } else {
            if ((uint32_t)sub_14028edf0() == 0 || a4 == NULL || a2 != a4) {
                v5 = 0;
                v1 = 0;
                *(uint64_u *)a3 = v1;
                return v5;
            }
            v7 = a1->f0x10_64;
            if (v1 < v7 + 8) {
                v5 = 0;
                v1 = 0;
                *(uint64_u *)a3 = v1;
                return v5;
            }
            if ((a1->f0x0_8 & 1) != 0) {
                *(uint64_u *)a2 = a1->f0x40_64;
                v7 = a1->f0x10_64;
            }
            v1 = v1 - v7 - 8;
            a1->f0x34_64 = *(uint64_u *)a4;
            if ((uint32_t)sub_141341670(a1, v1) /* likely */ == 0) {
                v5 = 0;
                v1 = 0;
                *(uint64_u *)a3 = v1;
                return v5;
            }
            if ((uint32_t)VCALL(&a1->f0x90_64, 2)(a1, (void *)a1 + 64, a1->f0x20_64) /* likely */ == 0) {
                v5 = 0;
                v1 = 0;
                *(uint64_u *)a3 = v1;
                return v5;
            }
            v8 = a4 + 8;
            v9 = a1->f0x10_64;
            v10 = a2 + 8;
            v11 = (void *)a1->f0x90_64;
            if ((a1->f0x0_8 & 1) != 0) {
                if ((uint32_t)VTCALL(v11, 3)(a1, v8, v10, v1, v10 + v1, v9) /* likely */ == 0) {
                    v5 = 0;
                    v1 = 0;
                    *(uint64_u *)a3 = v1;
                    return v5;
                }
                v1 = a1->f0x10_64 + 8 + v1;
                v5 = 1;
                *(uint64_u *)a3 = v1;
                return v5;
            }
            if ((uint32_t)VTCALL(v11, 4)(a1, v8, v10, v1, v8 + v1, v9) /* likely */ == 0) {
                v5 = 0;
                v1 = 0;
                *(uint64_u *)a3 = v1;
                return v5;
            }
        }
        v5 = 1;
        *(uint64_u *)a3 = v1;
        return v5;
    }
    return 0;
}
