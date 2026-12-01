/* sub_1413ce6e0 @ 0x1413ce6e0
 * 514 bytes, 45 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ce6fa sub_1413cc2a0
 *   0x1413ce70e sub_1413cd970
 *   0x1413ce727 sub_1413cf620
 *   0x1413ce72f sub_1413cd970
 *   0x1413ce745 (indirect)
 *   0x1413ce765 (indirect)
 *   0x1413ce77b sub_1413ce6e0
 *   0x1413ce799 sub_1413c7bc0
 *   0x1413ce7a1 sub_1413cd840
 *   0x1413ce7b3 (indirect)
 *   0x1413ce7c8 sub_1413ce6e0
 *   0x1413ce7df (indirect)
 *   0x1413ce7f8 (indirect)
 *   0x1413ce80c sub_1413ce6e0
 *   0x1413ce81e (indirect)
 *   0x1413ce82c sub_14135f720
 *   0x1413ce843 sub_1413ce4f0
 *   0x1413ce868 sub_1413793c0
 *   0x1413ce873 sub_1413c7bc0
 *   0x1413ce89b sub_1413ce8f0
 *   0x1413ce8aa sub_1413793c0
 *   0x1413ce8c8 sub_1413793c0
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ce6e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413ce6e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[108];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce6e0_1) == 138, "");

struct s_1413ce6e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_1413ce6e0_1 * */
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce6e0_0) == 138, "");

struct s_1413ce6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce6e0_32) == 16, "");

struct s_1413ce6e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce6e0_33) == 16, "");

struct s_1413ce6e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce6e0_34) == 16, "");

// 0x1413ce6e0 sub_1413ce6e0 (514 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ce6e0(struct s_1413ce6e0_0 *a1, struct s_1413ce6e0_1 *a2)
{
    struct s_1413ce6e0_32 *v1;
    bool v2, v3;
    struct s_1413ce6e0_1 *v4;
    uint64_t v5, v6, v8, v11, v12, v13, v14;
    struct s_1413ce6e0_33 *v7, *v9;
    struct s_1413ce6e0_34 *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413ce6e0_32 *)sub_1413cc2a0(a1);
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x8_64 = v1->f0x8_64 + 1;
    }
    sub_1413cd970(a1);
    v3 = a2 == NULL;
    if (!v3) {
        if (a1->f0x80_64 != 0) {
            sub_1413cf620(a1, 0) /* likely */;
        }
        sub_1413cd970(a2);
    }
    if (a1->f0x78_64 != 0) {
        if ((uint8_t)VCALL(a1, 79)(a1) /* likely */ == 0) {
            v4 = (struct s_1413ce6e0_1 *)a1->f0x78_64;
            if (v4 != NULL) {
                if (v4->f0x78_64 != 0) {
                    if ((uint8_t)VCALL(v4, 79)(v4) /* likely */ == 0 && v4->f0x78_64 != 0) {
                        sub_1413ce6e0(v4, 0) /* likely */;
                    }
                }
                v4->f0x78_64 = 0;
                v4->f0x88_16 = v4->f0x88_16 & 0xfffb;
                sub_1413c7bc0(v1, 0);
                sub_1413cd840(v4);
            }
        }
        if (a1->f0x78_64 != 0) {
            if ((uint8_t)VCALL(a1, 79)(a1) /* likely */ != 0) {
                v5 = a1->f0x78_64;
                if (v5 != 0) {
                    sub_1413ce6e0(v5, 0) /* likely */;
                }
            }
        }
    }
    if (!v3) {
        if (a2->f0x78_64 != 0) {
            if ((uint8_t)VCALL(a2, 79)(a2) /* likely */ != 0 && a2->f0x78_64 != 0) {
                if ((uint8_t)VCALL(a2, 79)(a2) /* likely */ == 0) {
                    v6 = 0;
                } else {
                    v6 = a2->f0x78_64;
                }
                sub_1413ce6e0(v6, 0) /* likely */;
            }
        }
    }
    if (a1->f0x78_64 != 0) {
        if ((uint8_t)VCALL(a1, 79)(a1) /* likely */ == 0) {
            sub_14135f720(a1->f0x78_64);
        }
    }
    if (v3) {
        v7 = NULL;
    } else {
        v8 = sub_1413ce4f0(a2, &shadow_0, v1);
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            v9->f0x8_64 = v9->f0x8_64 + 1;
        }
        v10 = (struct s_1413ce6e0_34 *)shadow_0;
        v7 = *(ptr_u *)v8;
        if (v10 != NULL) {
            v11 = v10->f0x8_64;
            v10->f0x8_64 = v11 - 1;
            if (v11 == 1) {
                sub_1413793c0(v10);
            }
        }
    }
    sub_1413c7bc0(v1, v7);
    a1->f0x88_16 = a1->f0x88_16 & 0xfffb;
    if (v7 == NULL) {
        a1->f0x78_64 = 0;
        v12 = 0xfffb;
    } else {
        a1->f0x78_64 = (uint64_t)a2;
        if (v3) {
            v12 = 0xfffb;
        } else {
            a2->f0x8_32 = a2->f0x8_32 + 1;
            v12 = sub_1413ce8f0(a2, a1) /* likely */;
        }
        v13 = v7->f0x8_64;
        v7->f0x8_64 = v13 - 1;
        if (v13 == 1) {
            v12 = sub_1413793c0(v7);
        }
    }
    if (!v2) {
        v14 = v1->f0x8_64;
        v1->f0x8_64 = v14 - 1;
        if (v14 == 1) {
            v12 = sub_1413793c0(v1);
        }
    }
    return v12;
}
