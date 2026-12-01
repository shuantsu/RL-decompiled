/* class_1420543e0::vf29_off72 @ 0x141648810
 * name: class_1420543e0::vf29_off72 (vtable); C name class_1420543e0__vf29_off72
 * 591 bytes, 27 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141648860 sub_1415b48c0
 *   0x141648876 sub_1415b48c0
 *   0x141648958 sub_14165d0e0
 *   0x141648969 sub_14157ac90
 *   0x141648974 sub_1415b4860
 *   0x141648996 sub_1415b1750
 *   0x1416489df (indirect)
 *   0x1416489f9 sub_141650390
 *   0x141648a30 sub_141543270
 *   0x141648a4c __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420543e0 (slot 29 of its table at +0x48, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 29 of 0x142054560 vtable_142054560 [code]
 * interface:
 *   signature: i8@rax class_1420543e0__vf29_off72(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141648810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141648810_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648810_32) == 40, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141648810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141648810_35 * */
    uint8_t _pad_0x50[752];
    uint64_t f0x340_64; /* struct s_141648810_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648810_33) == 840, "");

struct s_141648810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648810_34) == 28, "");

struct s_141648810_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648810_35) == 937, "");

struct s_141648810_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648810_36) == 108, "");

// 0x141648810 class_1420543e0__vf29_off72 (591 bytes)
// likely: the result (heuristic)
int8_t class_1420543e0__vf29_off72(void *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    void *v1, *v18, *v20;
    struct s_14157ac90_1 *v2;
    struct s_141648810_33 *v3;
    uint64_t v4, v7, v12, v13, v14, v15, v17;
    uint8_t v5;
    struct s_141648810_34 *v6;
    uint128_t v8;
    struct s_141648810_32 *v9;
    struct s_141648810_35 *v10;
    struct s_141648810_36 *v11;
    uint32_t v16, v19, v21;
    uint8_t local_e8[48];
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48;
    uint64_t local_38;

    local_38 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_e8;
    v1 = a1 - 48;
    v2 = *(ptr_u *)(a1 - 56);
    v3 = *(ptr_u *)(*(uint64_u *)v1 + 32);
    if (v2 == NULL) {
        v2 = *(ptr_u *)(a1 - 64);
    }
    if (((uint8_t)(uint64_t)v2 & 1) != 0) {
        v2 = (void *)v2 - 1;
    }
    if ((uint8_t)sub_1415b48c0(v2, (void *)v3 + 832, 0) == 0) {
        v4 = sub_1415b48c0(v2, (void *)v3 + 832, 1);
        if ((uint8_t)v4 == 0) {
            v5 = 1;
            __security_check_cookie(local_38 ^ (uint64_t)local_e8) /* likely */;
            return v5;
        }
    }
    v6 = (struct s_141648810_34 *)v3->f0x340_64;
    local_90 = 0;
    local_98 = 10;
    *(ptr_u *)local_88 = v6;
    v7 = v6->f0x8_64 + 104;
    local_b8 = 0;
    if ((uint64_t)v6 != v7) {
        v6->f0x18_32 = v6->f0x18_32 + 1;
    } else {
        *(uint64_u *)local_b0 = 0;
        v8 = *(uint128_u *)local_b0;
        local_98 = 12;
        *(uint128_u *)local_88 = v8;
    }
    v9 = *(ptr_u *)v1;
    local_78 = 1;
    local_70 = 0;
    local_68 = 1;
    local_58 = 1;
    local_50 = 0;
    local_48 = 1;
    v10 = *(ptr_u *)(v9->f0x20_64 + 72);
    sub_14165d0e0(v10, &local_b8, *(uint64_u *)((void *)v10 + (v10->f0x3a8_8 != 0 ? (uint32_t)856 : 848)), 3, &local_98) /* likely */;
    v11 = (struct s_141648810_36 *)local_b8;
    sub_14157ac90((void *)v11 + 80, v2);
    sub_1415b4860(v11, a4);
    if (v10->f0x3a8_8 != 0) {
        v11->f0x68_32 = a5;
    }
    v12 = sub_1415b1750(v2, v11, *(uint64_u *)v1);
    v13 = (uint64_t)&local_38;
    v14 = 3;
    do {
        v15 = v13 - 32;
        v16 = *(uint32_u *)v15;
        if ((uint8_t)(v16 & 0x1f) < 10) goto continue_b19;
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390(v15);
        } else {
            v17 = v13 - 24;
            v18 = *(ptr_u *)v17;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 - 1;
            if (v19 == 1) {
                v20 = *(ptr_u *)&g_14251f348;
                VCALL(v20, 12)(v20, v18) /* likely */;
            }
            *(uint32_u *)v15 = *(uint32_u *)v15 & 0xfffffde0;
            *(uint64_u *)v17 = 0;
            *(uint64_u *)(v13 - 16) = 0;
            *(uint64_u *)(v13 - 8) = 0;
        }
    continue_b19:
        v13 = v15;
        v14 = v14 - 1;
    } while (v14 != 0);
    if (v11 != NULL && ((uint8_t)(uint64_t)v11 & 1) == 0) {
        v21 = v11->f0x20_32;
        if ((v21 & 0x3fffff) != 0) {
            v11->f0x20_32 = v21 - 1;
            sub_141543270(v11);
        }
    }
    v5 = v12;
    __security_check_cookie(local_38 ^ (uint64_t)local_e8) /* likely */;
    return v5;
}
