/* sub_14138c840 @ 0x14138c840
 * 456 bytes, 29 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138c8b4 sub_14135f720
 *   0x14138c8ca (indirect)
 *   0x14138c8f5 (indirect)
 *   0x14138c91a (indirect)
 *   0x14138c94e (indirect)
 *   0x14138c966 (indirect)
 *   0x14138c98c (indirect)
 *   0x14138c9a7 (indirect)
 *   0x14138c9bd (indirect)
 *   0x14138c9d3 sub_14135f700
 *   0x14138c9e0 sub_14135f720
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14138c840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138c840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[17156];
    uint8_t f0x4324_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c840_0) == 17189, "");

struct s_14138c840_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14138c840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c840_32) == 16, "");

struct s_14138c840_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c840_33) == 64, "");

struct s_14138c840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c840_34) == 32, "");

// 0x14138c840 sub_14138c840 (456 bytes)
// likely: the result (heuristic)
int8_t sub_14138c840(struct s_14138c840_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v7, v9;
    uint64_t v2, v3, v4;
    struct s_14138c840_32 *v5;
    struct s_14138c840_33 *v6;
    void *v8, *v12, *v14, *v15;
    struct s_14138c840_34 *v10;
    bool v11;
    uint8_t v13;

    v1 = a5;
    v2 = a6;
    v3 = a4;
    v4 = (uint64_t)*(uint8_t *)((void *)a1 + v3 + 0x4314) * 96 + (uint64_t)a1 + 0x3d38;
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_14138c840_33 *)v5->f0x8_64;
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
    if (v6 != a2) {
        a1->f0x4324_8 = 1;
        v10 = (struct s_14138c840_34 *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16, 24) /* likely */;
        v11 = v10 == NULL;
        if (!v11) {
            v12 = (void *)v10->f0x18_64;
            if (v12 != NULL) {
                a2 = (void *)VCALL(v12, 16)(v12, a1, v6, a2, a3) /* likely */;
            }
            if (v6 == a2) {
                v13 = 0;
                goto L_b24;
            }
        }
        v14 = (void *)a1->f0x18_64;
        if ((uint8_t)VCALL(v14, 22)(v14, v6, a2, v3, v1, v2) /* likely */ == 0) {
            v13 = 0;
        } else {
            if (a2 != NULL) {
                a2 = (uint8_t)VCALL(a2, 90)(a2, v1) /* likely */ == 0 ? NULL : a2;
            }
            if (v6 != NULL && v6->f0x38_64 != 0) {
                if ((uint8_t)VCALL(v6, 93)(v6, a2, v3, v1) /* likely */ == 0) {
                    v13 = 0;
                    goto L_b24;
                }
            }
            if (a2 != NULL) {
                VCALL(a2, 92)(a2, v3, v1) /* likely */;
            }
            v15 = (void *)a1->f0x18_64;
            VCALL(v15, 20)(v15, a2, v3, v1) /* likely */;
            v13 = 1;
        }
    L_b24:
        if (!v11) {
            sub_14135f700(v10);
        }
    } else {
        v13 = 0;
    }
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    return v13;
}
