/* class_1420543e0::vf25_off72 @ 0x141649f10
 * name: class_1420543e0::vf25_off72 (vtable); C name class_1420543e0__vf25_off72
 * 737 bytes, 38 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141649f48 (indirect)
 *   0x141649f7d sub_141452de0
 *   0x141649fa1 sub_141375930
 *   0x141649ff0 sub_1413c4da0
 *   0x14164a01b sub_1415b48c0
 *   0x14164a02e sub_1415b48c0
 *   0x14164a0d1 sub_14165d0e0
 *   0x14164a0e1 sub_14157ac90
 *   0x14164a0f9 sub_1413c4da0
 *   0x14164a10f sub_1413c5580
 *   0x14164a121 sub_1413c5580
 *   0x14164a134 sub_1415b1750
 *   0x14164a16e (indirect)
 *   0x14164a188 sub_141650390
 *   0x14164a1ba sub_141543270
 *   0x14164a1c9 sub_1413c5580
 *   0x14164a1dd __security_check_cookie
 * structure: 20 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204e810 "linkMouseOver"
 *   0x14204e820 "linkMouseOut"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420543e0 (slot 25 of its table at +0x48, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 25 of 0x142054560 vtable_142054560 [code]
 * interface:
 *   signature: i64@rax class_1420543e0__vf25_off72(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141649f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141649f10_33 * */
    uint8_t _pad_0x28[184];
    uint64_t f0xe0_64; /* struct s_141649f10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649f10_32) == 232, "");

struct s_141649f10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_141649f10_34 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649f10_33) == 864, "");

struct s_141649f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* pointer */
    uint8_t _pad_0x360[72];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649f10_34) == 937, "");

struct s_141649f10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141452de0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649f10_35) == 24, "");

struct s_141452de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141649f10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649f10_36) == 68, "");

struct s_141649f10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649f10_37) == 32, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141649f10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649f10_38) == 28, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141649f10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649f10_39) == 28, "");

struct s_141649f10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint64_t f0x60_64; /* struct s_141649f10_41 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649f10_40) == 108, "");

struct s_141649f10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649f10_41) == 28, "");

struct s_141649f10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649f10_42) == 28, "");

// 0x141649f10 class_1420543e0__vf25_off72 (737 bytes)
// likely: the result (heuristic)
uint64_t class_1420543e0__vf25_off72(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v6, *v25, *v27;
    struct s_141649f10_33 *v2;
    struct s_141649f10_34 *v3, *v13;
    struct s_141649f10_36 *v4;
    uint64_t v5, v10, v19, v20, v21, v24;
    struct s_141649f10_38 *v7;
    struct s_14157ac90_1 *v8;
    struct s_141649f10_39 *v9;
    uint128_t v11;
    struct s_141649f10_32 *v12;
    struct s_141649f10_40 *v14;
    struct s_141649f10_41 *v15, *v16;
    uint32_t v17, v18, v22, v23, v26, v28, v30;
    struct s_141649f10_42 *v29;
    uint8_t local_108[48];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_108;
    v1 = a1 - 48;
    v2 = *(ptr_u *)(*(uint64_u *)v1 + 32);
    VCALL(v2, 4)(v2) /* likely */;
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v1 + 32) + 72);
    if (v3->f0x3a8_8 == 0) {
        __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
        return (uint64_t)v3;
    }
    v3 = (struct s_141649f10_34 *)sub_141452de0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v1 + 224) + 16), &local_d0, 0, a3);
    if ((uint8_t)(uint64_t)v3 == 0) {
        __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
        return (uint64_t)v3;
    }
    v4 = (struct s_141649f10_36 *)local_d0;
    if ((v4->f0x42_16 & 0x100) == 0) {
        v3 = (struct s_141649f10_34 *)256;
        __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
        return (uint64_t)v3;
    }
    v3 = (struct s_141649f10_34 *)sub_141375930((void *)v4 + 24);
    if (v3 == NULL) {
        __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
        return (uint64_t)v3;
    }
    v3 = (struct s_141649f10_34 *)local_d0;
    v5 = *(uint64_u *)((void *)v3 + 24) & 0xfffffffffffffffc;
    if (a2 == 2) {
        v6 = (void *)"linkMouseOver";
    } else {
        if (a2 != 3) {
            __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
            return (uint64_t)v3;
        }
        v6 = (void *)"linkMouseOut";
    }
    v7 = (struct s_141649f10_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v1 + 32) + 856), v6);
    local_d8 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    v8 = *(ptr_u *)(a1 - 56);
    if (v8 == NULL) {
        v8 = *(ptr_u *)(a1 - 64);
    }
    if (((uint8_t)(uint64_t)v8 & 1) != 0) {
        v8 = (void *)v8 - 1;
    }
    if ((uint8_t)sub_1415b48c0(v8, &local_d8, 0) == 0) {
        v3 = (struct s_141649f10_34 *)sub_1415b48c0(v8, &local_d8, 1);
        if ((uint8_t)(uint64_t)v3 == 0) goto L_b32;
    }
    v9 = (struct s_141649f10_39 *)local_d8;
    local_a8 = 10;
    local_a0 = 0;
    *(ptr_u *)local_98 = v9;
    v10 = v9->f0x8_64 + 104;
    local_c8 = 0;
    if ((uint64_t)v9 != v10) {
        v9->f0x18_32 = v9->f0x18_32 + 1;
    } else {
        *(uint64_u *)local_c0 = 0;
        v11 = *(uint128_u *)local_c0;
        local_a8 = 12;
        *(uint128_u *)local_98 = v11;
    }
    v12 = *(ptr_u *)v1;
    local_88 = 1;
    local_80 = 0;
    local_78 = 1;
    local_68 = 1;
    local_60 = 0;
    local_58 = 1;
    v13 = *(ptr_u *)(v12->f0x20_64 + 72);
    sub_14165d0e0(v13, &local_c8, v13->f0x358_64, 3, &local_a8) /* likely */;
    v14 = (struct s_141649f10_40 *)local_c8;
    sub_14157ac90((void *)v14 + 80, v8);
    v15 = (struct s_141649f10_41 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v1 + 32) + 856), v5 + 12);
    v15->f0x18_32 = v15->f0x18_32 + 2;
    v16 = (struct s_141649f10_41 *)v14->f0x60_64;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v16);
    }
    v14->f0x60_64 = (uint64_t)v15;
    v18 = v15->f0x18_32;
    v15->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v15);
    }
    v14->f0x68_32 = a4;
    sub_1415b1750(v8, v14, *(uint64_u *)v1);
    v19 = (uint64_t)&local_48;
    v20 = 3;
    do {
        v21 = v19 - 32;
        v22 = *(uint32_u *)v21;
        v23 = v22 & 0x1f;
        if ((uint8_t)v23 < 10) {
            v3 = (struct s_141649f10_34 *)(uint64_t)v23;
            goto continue_b28;
        }
        if (((uint8_t)(v22 >> 9) & 1) == 0) {
            v3 = (struct s_141649f10_34 *)sub_141650390(v21);
        } else {
            v24 = v19 - 24;
            v25 = *(ptr_u *)v24;
            v26 = *(uint32_u *)v25;
            *(uint32_u *)v25 = v26 - 1;
            if (v26 != 1) {
                v3 = (struct s_141649f10_34 *)(uint64_t)v23;
            } else {
                v27 = *(ptr_u *)&g_14251f348;
                v3 = (struct s_141649f10_34 *)VCALL(v27, 12)(v27, v25) /* likely */;
            }
            *(uint32_u *)v21 = *(uint32_u *)v21 & 0xfffffde0;
            *(uint64_u *)v24 = 0;
            *(uint64_u *)(v19 - 16) = 0;
            *(uint64_u *)(v19 - 8) = 0;
        }
    continue_b28:
        v19 = v21;
        v20 = v20 - 1;
    } while (v20 != 0);
    if (((uint8_t)(uint64_t)v14 & 1) == 0) {
        v28 = v14->f0x20_32;
        if ((v28 & 0x3fffff) == 0) {
            v3 = (struct s_141649f10_34 *)(uint64_t)v28;
        } else {
            v14->f0x20_32 = v28 - 1;
            v3 = (struct s_141649f10_34 *)sub_141543270(v14);
        }
    }
L_b32:
    v29 = (struct s_141649f10_42 *)local_d8;
    v30 = v29->f0x18_32;
    v29->f0x18_32 = v30 - 1;
    if (v30 == 1) {
        v3 = (struct s_141649f10_34 *)sub_1413c5580(v29);
    }
    __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
    return (uint64_t)v3;
}
