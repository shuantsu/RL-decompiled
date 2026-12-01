/* sub_1414a3790 @ 0x1414a3790
 * registered (likely) as "clone" in the table at 0x1420182c0 (13 entries)
 * 263 bytes, 12 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a37a9 (indirect)
 *   0x1414a37dc sub_1414e77a0
 *   0x1414a380d (indirect)
 *   0x1414a381c class_14201a758::class_14201a758 (3)
 *   0x1414a3830 sub_1414f5ee0
 *   0x1414a383f sub_1415247d0
 *   0x1414a384b sub_141522040
 * tail calls:
 *   sub_14151f780
 *   sub_14150d4a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201902c "Matrix"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414a3790(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a3790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a3790_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a3790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3790_0) == 56, "");

struct s_1414a3790_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3790_32) == 1, "");

struct s_1414a3790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414a3790_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3790_33) == 240, "");

struct s_1414a3790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3790_34) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414a3790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3790_35) == 28, "");

struct s_1414f5ee0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414a3790 sub_1414a3790 (263 bytes)
// likely: that there is no result (heuristic)
void sub_1414a3790(struct s_1414a3790_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    struct class_14201a758 *v5;
    struct s_1414a3790_35 *v6;
    struct s_1414f5ee0_1 *v7;
    uint32_t v8;
    struct s_1414a3790_32 *v9;
    uint8_t local_28[32];

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 15) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if (v3 != NULL) {
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
        v5 = (struct class_14201a758 *)VCALL(v4, 10)(v4, 104, 0) /* likely */;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_1414a3790_35 *)class_14201a758__ctor_3(v5, a1->f0x30_64);
        }
        v7 = (struct s_1414f5ee0_1 *)sub_1414f5ee0(v3, local_28, a1->f0x30_64);
        sub_1415247d0(v6, a1->f0x30_64, v7);
        sub_141522040(a1->f0x8_64, v6);
        if (v6 != NULL) {
            v8 = v6->f0x18_32;
            if ((v8 & 0x3ffffff) != 0) {
                v6->f0x18_32 = v8 - 1;
                sub_14151f780(v6); return;
            }
        }
    } else {
        v9 = (struct s_1414a3790_32 *)a1->f0x8_64;
        sub_1414e77a0(v9);
        v9->f0x0_8 = 0;
    }
    return;
}
