/* sub_14138f060 @ 0x14138f060
 * 485 bytes, 38 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138f09d (indirect)
 *   0x14138f102 sub_14135f720
 *   0x14138f118 (indirect)
 *   0x14138f147 (indirect)
 *   0x14138f158 sub_14135f720
 *   0x14138f183 (indirect)
 *   0x14138f1c2 sub_14138eea0
 *   0x14138f1e6 (indirect)
 * tail calls:
 *   sub_14135f700
 * structure: 22 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14138f060(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138f060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[17164];
    uint8_t f0x4324_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f060_0) == 17189, "");

struct s_14138f060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_14138f060_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f060_1) == 64, "");

struct s_14138f060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f060_32) == 32, "");

struct s_14138f060_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14138f060_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f060_33) == 16, "");

struct s_14138f060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f060_34) == 12, "");

// 0x14138f060 sub_14138f060 (485 bytes)
// likely: that there is no result (heuristic)
void sub_14138f060(struct s_14138f060_0 *a1, struct s_14138f060_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4, v11;
    struct s_14138f060_32 *v2;
    bool v3, v12;
    struct s_14138f060_33 *v5;
    struct s_14138f060_34 *v6;
    uint32_t v7, v9;
    void *v8, *v10, *v13, *v14, *v15;

    v1 = a3;
    v2 = (struct s_14138f060_32 *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16, 24) /* likely */;
    v3 = v2 == NULL;
    if (!v3) {
        if (v2->f0x18_64 != 0) {
            v4 = (uint64_t)*(uint8_t *)((void *)a1 + v1 + 0x4314) * 96 + (uint64_t)a1 + 0x3d38;
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct s_14138f060_34 *)v5->f0x8_64;
                if (v6 == NULL) {
                    v7 = v5->f0x0_32;
                    v5->f0x0_32 = v7 - 1;
                    if (v7 == 1) {
                        v8 = *(ptr_u *)&g_14251f348;
                        VCALL(v8, 12)(v8, v5) /* likely */;
                    }
                    *(uint64_u *)v4 = 0;
                    v6 = NULL;
                } else {
                    v9 = v6->f0x8_32;
                    if (v9 != 0) {
                        v6->f0x8_32 = v9 + 1;
                        v6->f0x8_32 = v6->f0x8_32 + 1;
                        sub_14135f720(v6);
                    } else {
                        v6 = NULL;
                    }
                }
            }
            if ((void *)v6 != a2) {
                v10 = (void *)v2->f0x18_64;
                if (v10 != NULL) {
                    a2 = (struct s_14138f060_1 *)VCALL(v10, 16)(v10, a1, v6, a2, 0) /* likely */;
                }
            }
            if (v6 != NULL) {
                sub_14135f720(v6);
            }
        }
    }
    v11 = (uint64_t)a1 + 0x3d10 + (uint64_t)*(uint8_t *)((void *)a1 + v1 + 0x4314) * 96;
    v12 = a2 == NULL;
    if (!v12) {
        if ((uint32_t)VCALL(a2, 82)(a2) /* likely */ == 4) {
            v13 = (void *)(v11 + 80);
            if (*(uint8_t *)v13 != 0) {
                a1->f0x4324_8 = 1;
            }
            *(uint8_t *)v13 = 0;
            goto L_b23;
        }
    }
    v14 = (void *)(v11 + 80);
    if (*(uint8_t *)v14 == 0) {
        a1->f0x4324_8 = 1;
    }
    *(uint8_t *)v14 = 1;
L_b23:
    *(uint32_u *)(v11 + 56) = 0;
    if ((uint8_t)sub_14138eea0(a1, a2, v1, a4) == 0) {
        if (v3) {
            return;
        }
        sub_14135f700(v2); return;
    }
    v15 = (void *)(v11 + 80);
    if (*(uint8_t *)v15 == 0) {
        if (v3) {
            return;
        }
        sub_14135f700(v2); return;
    }
    if (!v12) {
        do {
            if ((uint8_t)VCALL(a2, 59)(a2) /* likely */ == 0) break;
            a2 = (struct s_14138f060_1 *)a2->f0x38_64;
        } while (a2 != NULL);
        v12 = a2 == NULL;
    }
    if (*(uint8_t *)v15 != (uint32_t)v12) {
        a1->f0x4324_8 = 1;
    }
    *(uint8_t *)v15 = a2 == NULL;
    if (v3) {
        return;
    }
    sub_14135f700(v2); return;
}
