/* class_142054740::vf8 @ 0x1416292e0
 * name: class_142054740::vf8 (vtable); C name class_142054740__vf8
 * 396 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141629311 sub_1413c4da0
 *   0x14162938a sub_141655ae0
 *   0x1416293b6 (indirect)
 *   0x1416293bf sub_141650390
 *   0x1416293cd sub_1413c5580
 *   0x1416293e0 (indirect)
 *   0x14162940d (indirect)
 *   0x141629429 sub_141650390
 *   0x14162944c sub_141543270
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1416292e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416292e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416292e0_32) == 32, "");

struct s_1416292e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1416292e0_34 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416292e0_33) == 864, "");

struct s_1416292e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_1416292e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416292e0_34) == 440, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416292e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416292e0_35) == 28, "");

struct s_1416292e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416292e0_36) == 36, "");

struct s_1416292e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416292e0_37) == 36, "");

// 0x1416292e0 class_142054740__vf8 (396 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf8(struct class_142054740 *this, void *a2, void *a3)
{
    struct s_1416292e0_33 *v1;
    struct s_1416292e0_34 *v2;
    struct s_1416292e0_35 *v3;
    uint32_t v4, v7, v9, v11, v13, v16, v19;
    uint128_t v5;
    struct s_1416292e0_36 *v6;
    void *v8, *v10, *v15, *v17;
    uint64_t v12;
    uint8_t v14;
    struct s_1416292e0_37 *v18;
    uint8_t local_78[16];
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x8_64 + 24);
    v2 = (struct s_1416292e0_34 *)v1->f0x48_64;
    v3 = (struct s_1416292e0_35 *)sub_1413c4da0(v1->f0x358_64, a3);
    *(ptr_u *)local_58 = v3;
    local_68 = 10;
    local_60 = 0;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = v3->f0x18_32;
    if ((uint64_t)v3 != v3->f0x8_64 + 104) {
        v3->f0x18_32 = v4 + 1;
    } else {
        *(uint64_u *)local_78 = 0;
        v5 = *(uint128_u *)local_78;
        local_68 = 12;
        *(uint128_u *)local_58 = v5;
    }
    v6 = (struct s_1416292e0_36 *)v2->f0x1b0_64;
    local_48 = 0;
    local_40 = (uint64_t)v6;
    if (v6 != NULL) {
        v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_141655ae0(&local_48, &local_68);
    v7 = local_68;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            v8 = (void *)local_60;
            v9 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v9 - 1;
            if (v9 == 1) {
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v8) /* likely */;
            }
        }
    }
    v11 = v3->f0x18_32;
    v3->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v3);
    }
    v12 = VCALL(a2, 8)(a2, shadow_0, &local_48) /* likely */;
    v13 = local_38;
    v14 = *(uint8_t *)v12;
    if ((uint8_t)(v13 & 0x1f) >= 10) {
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            v15 = *(ptr_u *)local_30;
            v16 = *(uint32_u *)v15;
            *(uint32_u *)v15 = v16 - 1;
            if (v16 == 1) {
                v17 = *(ptr_u *)&g_14251f348;
                VCALL(v17, 12)(v17, v15) /* likely */;
            }
            local_38 = local_38 & 0xfffffde0;
            *(uint128_u *)local_30 = 0;
            local_20 = 0;
        }
    }
    v18 = (struct s_1416292e0_37 *)local_40;
    if (v18 != NULL && ((uint8_t)(uint64_t)v18 & 1) == 0) {
        v19 = v18->f0x20_32;
        if ((v19 & 0x3fffff) != 0) {
            v18->f0x20_32 = v19 - 1;
            sub_141543270(v18);
        }
    }
    return v14;
}
