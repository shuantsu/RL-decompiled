/* sub_1414a75e0 @ 0x1414a75e0
 * registered (likely) as "concat" in the table at 0x1420181e0 (13 entries)
 * 364 bytes, 17 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a75f9 (indirect)
 *   0x1414a7655 sub_141513a60
 *   0x1414a766e sub_1414d6820
 *   0x1414a767f sub_1414e41f0
 *   0x1414a7690 sub_1414e77a0
 *   0x1414a76e7 sub_1414e41f0
 *   0x1414a76fa sub_141522040
 *   0x1414a7720 sub_14151f780
 * tail calls:
 *   sub_14150d4a0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201903c "Array"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414a75e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a75e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a75e0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a75e0_0) == 64, "");

struct s_1414a75e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414a75e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a75e0_32) == 240, "");

struct s_1414a75e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a75e0_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a75e0_33) == 104, "");

struct s_1414a75e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a75e0_34) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a75e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a75e0_35) == 28, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a75e0 sub_1414a75e0 (364 bytes)
// likely: that there is no result (heuristic)
void sub_1414a75e0(struct s_1414a75e0_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_1414a75e0_32 *v4, *v9;
    struct s_1414a75e0_33 *v5;
    struct s_1414a75e0_35 *v6;
    bool v7;
    int32_t v8, v12;
    uint32_t v10, v13;
    struct s_1414d64f0_1 *v11;
    uint8_t local_28;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 7) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    *(uint8_t *)(v3 + 148) = 0;
    v4 = (struct s_1414a75e0_32 *)a1->f0x30_64;
    v5 = (struct s_1414a75e0_33 *)v4->f0xe8_64;
    v6 = (struct s_1414a75e0_35 *)sub_141513a60(v4, v5->f0x60_64, *(uint64_u *)(v5->f0x28_64 + 24) + 328, 0, 0xffffffff) /* likely */;
    v7 = v6 == NULL;
    if (!v7) {
        sub_1414d6820(&local_28, v3);
        sub_1414e41f0(v6, a1->f0x30_64, &local_28);
        if (local_28 >= 5) {
            sub_1414e77a0(&local_28);
        }
        if ((int32_t)a1->f0x38_32 >= 1) {
            v8 = 0;
            do {
                v9 = (struct s_1414a75e0_32 *)a1->f0x30_64;
                v10 = a1->f0x3c_32 - v8;
                if (v10 > (v9->f0x30_32 << 5) - 32 + (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5)) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_1414d64f0_1 *)(((uint64_t)(v10 & 0x1f) << 5) + *(uint64_u *)(v9->f0x28_64 + ((uint64_t)v10 >> 5 << 3)));
                }
                sub_1414e41f0(v6, v9, v11);
                v12 = v8 + 1;
                v8 = v12;
            } while (v8 < (int32_t)a1->f0x38_32);
        }
    }
    sub_141522040(a1->f0x8_64, v6);
    if (!v7) {
        v13 = v6->f0x18_32;
        if ((v13 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v13 - 1;
            sub_14151f780(v6);
        }
    }
    return;
}
