/* sub_1414a2750 @ 0x1414a2750
 * registered (likely) as "clear" in the table at 0x142017540 (3 entries)
 * 396 bytes, 19 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a2769 (indirect)
 *   0x1414a27c7 sub_141513a60
 *   0x1414a27d9 sub_141522b20
 *   0x1414a27fe (indirect)
 *   0x1414a2837 (indirect)
 *   0x1414a284e (indirect)
 *   0x1414a285c sub_14135f700
 *   0x1414a286b sub_1414f13a0
 *   0x1414a287d sub_14135f720
 *   0x1414a2885 sub_14135f700
 *   0x1414a28ab sub_14151f780
 * tail calls:
 *   sub_14150d4a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018d48 "SharedObject"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414a2750(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a2750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a2750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2750_0) == 56, "");

struct s_1414a2750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414a2750_36 * */
    uint64_t f0xe8_64; /* struct s_1414a2750_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2750_32) == 240, "");

struct s_1414a2750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a2750_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2750_33) == 104, "");

struct s_1414a2750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2750_34) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a2750_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2750_35) == 28, "");

struct s_1414a2750_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414a2750_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2750_36) == 40, "");

struct s_1414a2750_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414a2750_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2750_37) == 24, "");

struct s_1414a2750_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2750_38) == 24, "");

struct s_1414a2750_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2750_39) == 8, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a2750 sub_1414a2750 (396 bytes)
// likely: that there is no result (heuristic)
void sub_1414a2750(struct s_1414a2750_0 *a1)
{
    void *v1, *v2, *v3, *v7, *v9;
    struct s_1414a2750_32 *v4;
    struct s_1414a2750_33 *v5;
    struct s_1414a2750_35 *v6;
    struct s_1414a2750_39 *v8;
    struct s_14135f700_0 *v10;
    struct s_14135f720_0 *v11;
    uint32_t v12;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "SharedObject") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 44) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "SharedObject") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1414a2750_32 *)a1->f0x30_64;
    v5 = (struct s_1414a2750_33 *)v4->f0xe8_64;
    v6 = (struct s_1414a2750_35 *)sub_141513a60(v4, v5->f0x60_64, *(uint64_u *)(v5->f0x28_64 + 24) + 320, 0, 0xffffffff) /* likely */;
    sub_141522b20(v3, a1->f0x30_64, v6);
    v7 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16) + 16);
    v8 = (struct s_1414a2750_39 *)VCALL(v7, 3)(v7, 32) /* likely */;
    if (v8 != NULL) {
        v9 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16) + 16);
        v10 = (struct s_14135f700_0 *)VCALL(v9, 3)(v9, 9) /* likely */;
        v11 = (struct s_14135f720_0 *)VCALL(v8, 2)(v8, v3 + 104, v3 + 112, v10) /* likely */;
        if (v10 != NULL) {
            sub_14135f700(v10);
        }
        sub_1414f13a0(v3, a1->f0x30_64, v11);
        if (v11 != NULL) {
            sub_14135f720(v11);
        }
        sub_14135f700(v8);
    }
    if (v6 != NULL) {
        v12 = v6->f0x18_32;
        if ((v12 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v12 - 1;
            sub_14151f780(v6);
        }
    }
    return;
}
