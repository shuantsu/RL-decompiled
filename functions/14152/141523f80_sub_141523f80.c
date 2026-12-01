/* sub_141523f80 @ 0x141523f80
 * 727 bytes, 30 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141523fb9 sub_14135f680
 *   0x141523fc7 sub_14137b5a0
 *   0x141523fd8 sub_14135f680
 *   0x141523fe6 sub_14137b5a0
 *   0x141523ffa (indirect)
 *   0x141524031 sub_1414d8df0
 *   0x141524042 sub_1414e77a0
 *   0x141524059 sub_1414d8df0
 *   0x14152406a sub_1414e77a0
 *   0x141524094 sub_1414d8df0
 *   0x1415240a5 sub_1414e77a0
 *   0x1415240cf sub_1414d8df0
 *   0x1415240e0 sub_1414e77a0
 *   0x141524110 sub_141513a60
 *   0x14152412a sub_141522640
 *   0x141524141 sub_141522640
 *   0x141524158 sub_141522640
 *   0x14152416f sub_141522640
 *   0x141524199 sub_1413c4ca0
 *   0x1415241b5 sub_1414d6820
 *   0x1415241d2 (indirect)
 *   0x1415241e0 sub_1413c5580
 *   0x1415241f1 sub_1414e77a0
 *   0x14152420d sub_14151f780
 *   0x14152422f sub_1414e77a0
 *   0x141524240 __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 *   0x142021bd8 "rectangle"
 * globals:
 *   0x142018a2c g_142018a2c arg
 *   0x142018a48 g_142018a48 arg
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141523f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141523f80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523f80_2) == 32, "");

struct s_141523f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141523f80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523f80_1) == 240, "");

struct class_14201dac8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_64 */

struct s_141523f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141523f80_33 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523f80_32) == 64, "");

struct s_141523f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141523f80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523f80_33) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_141523f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523f80_34) == 28, "");

struct s_141523f80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523f80_35) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141523f80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523f80_36) == 28, "");

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_141523f80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523f80_37) == 28, "");

// 0x141523f80 sub_141523f80 (727 bytes)
// likely: that there is no result (heuristic)
void sub_141523f80(struct class_14201dac8 *a1, struct s_141523f80_1 *a2, struct s_141523f80_2 *a3, struct s_14135f680_0 *a4)
{
    struct s_141523f80_2 *v1;
    struct s_14135f680_0 *v2;
    void *v3, *v10, *v13;
    uint64_t v4, v5, v18, v19;
    int64_t v6, v7;
    struct s_141523f80_32 *v8, *v11;
    struct s_141523f80_34 *v9;
    struct s_141523f80_36 *v12;
    struct s_1414d6820_0 *v14;
    struct s_141523f80_37 *v15;
    uint32_t v16, v17;
    uint8_t local_138[48];
    uint8_t local_108;
    uint8_t local_100;
    uint8_t local_f8[8];
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    v1 = (struct s_141523f80_2 *)a1->f0x68_64;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    a1->f0x68_64 = (uint64_t)a3;
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    v2 = (struct s_14135f680_0 *)a1->f0x70_64;
    if (v2 != NULL) {
        sub_14137b5a0(v2);
    }
    a1->f0x70_64 = (uint64_t)a4;
    v3 = (void *)a3->f0x18_64;
    VCALL(v3, 6)(v3, &local_d8) /* likely */;
    v4 = (uint64_t)local_c8;
    v5 = 4;
    do {
        *(uint8_t *)v4 = 0;
        v4 = v4 + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    local_100 = 4;
    *(uint32_u *)local_f8 = 0;
    sub_1414d8df0(local_c8, &local_100);
    if (local_100 >= 5) {
        sub_1414e77a0(&local_100);
    }
    local_100 = 4;
    *(uint32_u *)local_f8 = 0;
    sub_1414d8df0(local_a8, &local_100);
    if (local_100 >= 5) {
        sub_1414e77a0(&local_100);
    }
    v6 = local_d0 - local_d8;
    local_100 = 3;
    *(uint64_u *)local_f8 = v_fconvert32to64x2((uint64_t)as_u32((float)v6));
    sub_1414d8df0(local_88, &local_100);
    if (local_100 >= 5) {
        sub_1414e77a0(&local_100);
    }
    v7 = local_cc - local_d4;
    local_100 = 3;
    *(uint64_u *)local_f8 = v_fconvert32to64x2((uint64_t)as_u32((float)v7));
    sub_1414d8df0(local_68, &local_100);
    if (local_100 >= 5) {
        sub_1414e77a0(&local_100);
    }
    v8 = (struct s_141523f80_32 *)a2->f0xe8_64;
    v9 = (struct s_141523f80_34 *)sub_141513a60(a2, v8->f0x38_64, *(uint64_u *)(v8->f0x28_64 + 24) + 432, 0, 0xffffffff) /* likely */;
    v10 = (void *)v9 + 32;
    sub_141522640(v10, (void *)a2 + 232, &g_142018a2c, local_c8) /* likely */;
    sub_141522640(v10, (void *)a2 + 232, &g_142018a48, local_a8) /* likely */;
    sub_141522640(v10, (void *)a2 + 232, "width", local_88) /* likely */;
    sub_141522640(v10, (void *)a2 + 232, "height", local_68) /* likely */;
    v11 = (struct s_141523f80_32 *)a2->f0xe8_64;
    local_108 = 4;
    v12 = (struct s_141523f80_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v11->f0x28_64 + 24) + 1560), "rectangle", 9, 0);
    local_e0 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    v13 = (void *)a1->f0x20_64;
    v14 = (struct s_1414d6820_0 *)sub_1414d6820(&local_100, v9);
    VTCALL(v13, 10)((void *)a1 + 32, (void *)a2 + 232, &local_e0, v14, &local_108) /* likely */;
    v15 = (struct s_141523f80_37 *)local_e0;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    if (local_100 >= 5) {
        sub_1414e77a0(&local_100);
    }
    if (v9 != NULL) {
        v17 = v9->f0x18_32;
        if ((v17 & 0x3ffffff) != 0) {
            v9->f0x18_32 = v17 - 1;
            sub_14151f780(v9);
        }
    }
    v18 = (uint64_t)&local_48;
    v19 = 4;
    do {
        v18 = v18 - 32;
        if (*(uint8_t *)v18 >= 5) {
            sub_1414e77a0(v18);
        }
        v19 = v19 - 1;
    } while (v19 != 0);
    __security_check_cookie(local_48 ^ (uint64_t)local_138) /* likely */;
    return;
}
