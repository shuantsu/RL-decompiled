/* sub_1413a27f0 @ 0x1413a27f0
 * 667 bytes, 21 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a285e (indirect)
 *   0x1413a286c class_14200cc20::class_14200cc20 (2)
 *   0x1413a2877 sub_1413792e0
 *   0x1413a28a6 sub_1413c6600
 *   0x1413a28b4 sub_141384840
 *   0x1413a28e9 (indirect)
 *   0x1413a292b (indirect)
 *   0x1413a2976 sub_1413c8450
 *   0x1413a2983 sub_1413c7e10
 *   0x1413a2992 sub_1413c7e10
 *   0x1413a299c sub_1413c8540
 *   0x1413a29a9 sub_1413797e0
 *   0x1413a29c8 sub_1413c7a10
 *   0x1413a2a09 (indirect)
 *   0x1413a2a1b class_14200eb88::class_14200eb88 (2)
 *   0x1413a2a26 sub_14139f820
 *   0x1413a2a42 (indirect)
 *   0x1413a2a54 sub_1413793c0
 *   0x1413a2a63 sub_1413793c0
 *   0x1413a2a77 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 addr|stored
 *   0x1422b5a40 g_1422b5a40 arg
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1413a27f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a23a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413a27f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64; /* struct s_1413a27f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a27f0_0) == 184, "");

struct s_1413a27f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1413a27f0_34 * */
    uint8_t _pad_0x38[272];
    uint64_t f0x148_64; /* struct s_1413a27f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a27f0_32) == 336, "");

struct s_1413a27f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a27f0_33) == 16, "");

struct s_1413a27f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a27f0_34) == 8, "");

struct class_14200cc20; /* likely: a class, its layout is in types.h */

struct s_1413a27f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a27f0_35) == 16, "");

struct s_1413a27f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a27f0_36) == 16, "");

struct s_1413a27f0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a27f0_37) == 8, "");

struct s_1413a27f0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a27f0_38) == 8, "");

struct s_1413c7e10_1; /* likely: accessed elsewhere (types.h) */

struct s_1413a27f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[147];
    uint8_t f0x93_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a27f0_39) == 148, "");

struct s_1413a0650_3; /* likely: accessed elsewhere (types.h) */

struct class_14200eb88; /* likely: a class, its layout is in types.h */

// 0x1413a27f0 sub_1413a27f0 (667 bytes)
// likely: the result (heuristic)
uint64_t sub_1413a27f0(struct s_1413a27f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1413a27f0_35 *v1;
    struct s_1413a27f0_32 *v2;
    struct s_1413a27f0_33 *v3;
    struct s_1413a27f0_34 *v4;
    void *v5, *v15, *v20, *v23, *v24;
    struct class_14200cc20 *v6;
    struct s_1413a27f0_36 *v7;
    struct s_1413a27f0_37 *v8;
    uint32_t v9, v11, v12, v13, v14, v17, v18, v21;
    uint64_t v10, v19, v25, v26, v27;
    struct s_1413a27f0_38 *v16;
    struct s_1413a27f0_39 *v22;
    uint8_t local_138[32];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_1413a27f0_35 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138);
    v2 = (struct s_1413a27f0_32 *)a1->f0xb0_64;
    v3 = (struct s_1413a27f0_33 *)a6;
    local_e0 = a4;
    local_e8 = a3;
    local_d8 = (uint64_t)v3;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v4 = (struct s_1413a27f0_34 *)v2->f0x30_64;
    if (v4 == NULL) {
        return (uint64_t)v1;
    }
    v5 = (void *)v4->f0x0_64;
    v6 = (struct class_14200cc20 *)VCALL(v5, 10)(v5, 208, 0) /* likely */;
    if (v6 != NULL) {
        class_14200cc20__ctor_2(v6);
    }
    v1 = (struct s_1413a27f0_35 *)sub_1413792e0(v4, v6);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v7 = (struct s_1413a27f0_36 *)sub_1413c6600(a2, *(uint64_u *)(a1->f0xb0_64 + 48)) /* likely */;
    sub_141384840(v1, v7);
    if (v3 == NULL) {
        v8 = (struct s_1413a27f0_37 *)VCALL(a1, 5)(a1, local_a8) /* likely */;
        local_88 = 0;
        v9 = v8->f0x0_32;
        local_7c = v8->f0x4_32;
        local_80 = v9;
        v10 = (uint64_t)&local_88;
    } else {
        local_98 = v3->f0x0_32;
        local_94 = v3->f0x4_32;
        local_90 = v3->f0x8_32;
        local_8c = v3->f0xc_32;
        v10 = (uint64_t)&local_98;
    }
    v11 = *(uint32_u *)v10;
    v12 = *(uint32_u *)(v10 + 4);
    v13 = *(uint32_u *)(v10 + 8);
    v14 = *(uint32_u *)(v10 + 12);
    v15 = (void *)a1->f0x0_64;
    local_d0 = v11;
    local_cc = v12;
    local_c8 = v13;
    local_c4 = v14;
    v16 = (struct s_1413a27f0_38 *)VTCALL(v15, 5)(a1, local_a0) /* likely */;
    v17 = v16->f0x0_32;
    v18 = v16->f0x4_32;
    local_b8 = v17;
    local_b4 = v18;
    local_118 = v17;
    local_114 = v18;
    local_f8 = 0;
    local_100 = 0;
    local_110 = v11;
    local_10c = v12;
    local_108 = v13 - v11;
    local_104 = v14 - v12;
    local_f0 = 1;
    sub_1413c8450(v1, &local_118);
    sub_1413c7e10(v1, local_e8);
    sub_1413c7e10(v7, &g_1422b5a40);
    sub_1413c8540(v7, 1);
    v19 = sub_1413797e0(v7, 2);
    v20 = (void *)local_e0;
    v21 = a5;
    *(uint128_u *)(v19 + 80) = *(uint128_u *)v20;
    *(uint128_u *)(v19 + 96) = *(uint128_u *)(v20 + 16);
    sub_1413c7a10(v7, v21);
    v1->f0x8_64 = v1->f0x8_64 + 1;
    v22 = *(ptr_u *)(a1->f0xb0_64 + 328);
    if (v22 != NULL) {
        v22->f0x93_8 = 1;
    }
    v23 = (void *)(a1->f0xb0_64 + 16);
    VCALL(v23, 1)(v23) /* likely */;
    sub_14139f820(a1, class_14200eb88__ctor_2((struct class_14200eb88 *)&local_78, a1, v1, local_d8));
    v24 = (void *)local_70;
    local_78 = (uint64_t)&g_14200ea30;
    if (v24 == NULL) {
        v25 = (uint64_t)&g_14200ea30;
    } else {
        v25 = VCALL(v24, 2)(v24) /* likely */;
    }
    if (v7 != NULL) {
        v26 = v7->f0x8_64;
        v7->f0x8_64 = v26 - 1;
        if (v26 == 1) {
            v25 = sub_1413793c0(v7);
        }
    }
    v27 = v1->f0x8_64;
    v1->f0x8_64 = v27 - 1;
    if (v27 != 1) {
        v1 = (struct s_1413a27f0_35 *)v25;
    } else {
        v1 = (struct s_1413a27f0_35 *)sub_1413793c0(v1);
    }
    return (uint64_t)v1;
}
