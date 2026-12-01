/* sub_1414fd480 @ 0x1414fd480
 * 618 bytes, 15 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fd501 sub_1413c4ca0
 *   0x1414fd521 (indirect)
 *   0x1414fd52f sub_1413c5580
 *   0x1414fd554 sub_1413c4ca0
 *   0x1414fd574 (indirect)
 *   0x1414fd582 sub_1413c5580
 *   0x1414fd5a7 sub_1413c4ca0
 *   0x1414fd5c7 (indirect)
 *   0x1414fd5d5 sub_1413c5580
 *   0x1414fd5fa sub_1413c4ca0
 *   0x1414fd61d (indirect)
 *   0x1414fd62b sub_1413c5580
 *   0x1414fd63b sub_141532de0
 *   0x1414fd64c sub_141532de0
 *   0x1414fd65c sub_141532de0
 *   0x1414fd66c sub_141532de0
 *   0x1414fd6af sub_1414e77a0
 *   0x1414fd6c4 __security_check_cookie
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 * globals:
 *   0x142018a2c g_142018a2c arg
 *   0x142018a48 g_142018a48 arg
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1414fd480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414fd480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fd480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_1) == 240, "");

struct s_1414fd480_2 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_2) == 32, "");

struct s_1414fd480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_0) == 40, "");

struct s_1414fd480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414fd480_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_32) == 48, "");

struct s_1414fd480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fd480_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_33) == 32, "");

struct s_1414fd480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fd480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_35) == 28, "");

struct s_1414fd480_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_36) == 28, "");

struct s_1414fd480_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_37) == 28, "");

struct s_1414fd480_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_38) == 28, "");

struct s_1414fd480_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_39) == 28, "");

struct s_1414fd480_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_40) == 28, "");

struct s_1414fd480_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_41) == 28, "");

struct s_1414fd480_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd480_42) == 28, "");

// 0x1414fd480 sub_1414fd480 (618 bytes)
// likely: that there is no result (heuristic)
void sub_1414fd480(struct s_1414fd480_0 *a1, struct s_1414fd480_1 *a2, struct s_1414fd480_2 *a3)
{
    uint64_t v1, v2, v19, v20;
    struct s_1414fd480_35 *v3;
    struct s_1414fd480_36 *v4;
    uint32_t v5, v8, v11, v14;
    struct s_1414fd480_37 *v6;
    struct s_1414fd480_38 *v7;
    struct s_1414fd480_39 *v9;
    struct s_1414fd480_40 *v10;
    struct s_1414fd480_41 *v12;
    struct s_1414fd480_42 *v13;
    uint128_t v15, v16, v17, v18;
    uint8_t local_118[32];
    uint64_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint64_t local_68;

    local_68 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_118;
    v1 = (uint64_t)local_e8;
    v2 = 4;
    do {
        *(uint8_t *)v1 = 0;
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = (struct s_1414fd480_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), &g_142018a2c, 1, 0);
    local_f8 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, (void *)a2 + 232, &local_f8, local_e8) /* likely */;
    v4 = (struct s_1414fd480_36 *)local_f8;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    v6 = (struct s_1414fd480_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), &g_142018a48, 1, 0);
    local_f8 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, (void *)a2 + 232, &local_f8, local_c8) /* likely */;
    v7 = (struct s_1414fd480_38 *)local_f8;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    v9 = (struct s_1414fd480_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "width", 5, 0);
    local_f8 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, (void *)a2 + 232, &local_f8, local_a8) /* likely */;
    v10 = (struct s_1414fd480_40 *)local_f8;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    v12 = (struct s_1414fd480_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "height", 6, 0);
    local_f8 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, (void *)a2 + 232, &local_f8, local_88) /* likely */;
    v13 = (struct s_1414fd480_42 *)local_f8;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    sub_141532de0(local_88, a2, /*out xmm0*/ &v15);
    sub_141532de0(local_a8, a2, /*out xmm0*/ &v16);
    sub_141532de0(local_c8, a2, /*out xmm0*/ &v17);
    sub_141532de0(local_e8, a2, /*out xmm0*/ &v18);
    a3->f0x8_64 = v17;
    a3->f0x0_64 = v18;
    a3->f0x10_f64 = as_f64((uint64_t)v16) + as_f64((uint64_t)v18);
    a3->f0x18_f64 = as_f64((uint64_t)v17) + as_f64((uint64_t)v15);
    v19 = (uint64_t)&local_68;
    v20 = 4;
    do {
        v19 = v19 - 32;
        if (*(uint8_t *)v19 >= 5) {
            sub_1414e77a0(v19);
        }
        v20 = v20 - 1;
    } while (v20 != 0);
    __security_check_cookie(local_68 ^ (uint64_t)local_118) /* likely */;
    return;
}
