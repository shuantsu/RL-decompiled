/* sub_14152c090 @ 0x14152c090
 * 538 bytes, 17 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152c0df sub_1413c4ca0
 *   0x14152c105 (indirect)
 *   0x14152c112 sub_1413c5580
 *   0x14152c121 sub_1414e77a0
 *   0x14152c158 sub_1413c4ca0
 *   0x14152c17e (indirect)
 *   0x14152c18b sub_1413c5580
 *   0x14152c19a sub_1414e77a0
 *   0x14152c1d5 sub_1413c4ca0
 *   0x14152c1fb (indirect)
 *   0x14152c208 sub_1413c5580
 *   0x14152c217 sub_1414e77a0
 *   0x14152c253 sub_1413c4ca0
 *   0x14152c279 (indirect)
 *   0x14152c286 sub_1413c5580
 *   0x14152c295 sub_1414e77a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 * globals:
 *   0x142018a2c g_142018a2c arg
 *   0x142018a48 g_142018a48 arg
 * interface:
 *   signature: void sub_14152c090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152c090_2 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_2) == 32, "");

struct s_14152c090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14152c090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_1) == 240, "");

struct s_14152c090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_0) == 40, "");

struct s_14152c090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152c090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_32) == 48, "");

struct s_14152c090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152c090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_33) == 32, "");

struct s_14152c090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152c090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_35) == 28, "");

struct s_14152c090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_36) == 28, "");

struct s_14152c090_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_37) == 28, "");

struct s_14152c090_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_38) == 28, "");

struct s_14152c090_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_39) == 28, "");

struct s_14152c090_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_40) == 28, "");

struct s_14152c090_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_41) == 28, "");

struct s_14152c090_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c090_42) == 28, "");

// 0x14152c090 sub_14152c090 (538 bytes)
// likely: that there is no result (heuristic)
void sub_14152c090(struct s_14152c090_0 *a1, struct s_14152c090_1 *a2, struct s_14152c090_2 *a3)
{
    struct s_14152c090_32 *v1, *v5, *v9, *v14;
    struct s_14152c090_35 *v2;
    struct s_14152c090_36 *v3;
    uint32_t v4, v8, v13, v18;
    struct s_14152c090_37 *v6;
    struct s_14152c090_38 *v7;
    double v10, v15;
    struct s_14152c090_39 *v11;
    struct s_14152c090_40 *v12;
    struct s_14152c090_41 *v16;
    struct s_14152c090_42 *v17;
    uint8_t local_38;
    uint64_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14152c090_32 *)a2->f0xe8_64;
    local_30 = a3->f0x0_64;
    local_38 = 3;
    shadow_0 = 0;
    v2 = (struct s_14152c090_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 24) + 1560), &g_142018a2c, 1, 0);
    shadow_1 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, (void *)a2 + 232, &shadow_1, &local_38, &shadow_0) /* likely */;
    v3 = (struct s_14152c090_36 *)shadow_1;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v5 = (struct s_14152c090_32 *)a2->f0xe8_64;
    local_30 = a3->f0x8_64;
    local_38 = 3;
    shadow_0 = 0;
    v6 = (struct s_14152c090_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 24) + 1560), &g_142018a48, 1, 0);
    shadow_1 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, (void *)a2 + 232, &shadow_1, &local_38, &shadow_0) /* likely */;
    v7 = (struct s_14152c090_38 *)shadow_1;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v9 = (struct s_14152c090_32 *)a2->f0xe8_64;
    v10 = a3->f0x10_f64 - a3->f0x0_f64;
    local_38 = 3;
    shadow_0 = 0;
    local_30 = as_u64(v10);
    v11 = (struct s_14152c090_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v9->f0x28_64 + 24) + 1560), "width", 5, 0);
    shadow_1 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, (void *)a2 + 232, &shadow_1, &local_38, &shadow_0) /* likely */;
    v12 = (struct s_14152c090_40 *)shadow_1;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v14 = (struct s_14152c090_32 *)a2->f0xe8_64;
    v15 = a3->f0x18_f64 - a3->f0x8_f64;
    local_38 = 3;
    shadow_0 = 0;
    local_30 = as_u64(v15);
    v16 = (struct s_14152c090_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v14->f0x28_64 + 24) + 1560), "height", 6, 0);
    shadow_1 = (uint64_t)v16;
    v16->f0x18_32 = v16->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, (void *)a2 + 232, &shadow_1, &local_38, &shadow_0) /* likely */;
    v17 = (struct s_14152c090_42 *)shadow_1;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v17);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return;
}
