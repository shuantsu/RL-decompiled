/* class_142022220::vf36 @ 0x1414e4a50
 * name: class_142022220::vf36 (vtable); C name class_142022220__vf36
 * 565 bytes, 25 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e4a85 sub_1413cda30
 *   0x1414e4ad3 (indirect)
 *   0x1414e4aed sub_14145eb30
 *   0x1414e4b77 sub_1413c4da0
 *   0x1414e4bb5 (indirect)
 *   0x1414e4bd1 sub_1413c5580
 *   0x1414e4be3 (indirect)
 *   0x1414e4bfa sub_1413caf30
 *   0x1414e4c19 sub_1414dc8a0
 *   0x1414e4c2a sub_1414e77a0
 *   0x1414e4c3a sub_14135f720
 *   0x1414e4c48 sub_14135f700
 *   0x1414e4c71 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a40 g_1422b5a40 read 16
 *   0x1422b5a50 g_1422b5a50 read 16
 *   0x1423a0ff0 g_1423a0ff0 read 16
 *   0x1423a1000 g_1423a1000 read 16
 * class: class_142022220 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf36(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1414dc8a0_3; /* likely: accessed elsewhere (types.h) */

struct s_1414e4a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e4a50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4a50_32) == 32, "");

struct s_1414e4a50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4a50_33) == 108, "");

struct s_1414e4a50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414e4a50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4a50_34) == 24, "");

struct s_1414e4a50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414e4a50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4a50_35) == 88, "");

struct s_1414e4a50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4a50_36) == 110, "");

struct s_1414e4a50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e4a50_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4a50_37) == 240, "");

struct s_1414e4a50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e4a50_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4a50_38) == 48, "");

struct s_1414e4a50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e4a50_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4a50_39) == 32, "");

struct s_1414e4a50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4a50_40) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e4a50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4a50_41) == 28, "");

struct s_1414e4a50_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4a50_42) == 120, "");

struct s_1414e4a50_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4a50_43) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e4a50 class_142022220__vf36 (565 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf36(struct class_142022220 *this, struct s_1413cda30_0 *a2, struct s_1414dc8a0_3 *a3, void *a4, uint32_t a5)
{
    struct s_1414e4a50_33 *v1;
    struct s_1414e4a50_34 *v2;
    struct s_1414e4a50_36 *v3;
    void *v4;
    struct s_1414e4a50_37 *v5;
    int32_t v6, v8;
    uint32_t v7, v9, v16;
    uint128_t v10;
    uint8_t v11;
    struct s_1414e4a50_41 *v12;
    struct s_1414e4a50_42 *v13;
    bool v14;
    struct s_1414e4a50_43 *v15;
    uint64_t v17;
    struct s_14135f700_0 *v18;
    uint64_t local_e8;
    uint8_t local_e0;
    uint64_t local_d8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint16_t local_54;

    v1 = (struct s_1414e4a50_33 *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t)(v1->f0x6a_16 >> 10) & 1) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(this->f0x8_64 + 24);
    v3 = *(ptr_u *)(v2->f0x10_64 + 80);
    v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    v5 = (struct s_1414e4a50_37 *)VCALL(v4, 30)(v4, v3) /* likely */;
    v6 = a5;
    if (v6 > -1) {
        v7 = v6;
    } else {
        v8 = (uint32_t)sub_14145eb30((void *)v1 + 216) - 0x3fff;
        v7 = v8 < 0 ? 0 : v8;
    }
    v9 = v7 + 0x4000;
    v10 = *(uint128_u *)&g_1423a1000;
    local_b8 = *(uint128_u *)&g_1423a0ff0;
    local_98 = *(uint128_u *)&g_1422b5a40;
    local_88 = *(uint128_u *)&g_1422b5a50;
    local_70 = 0;
    local_a8 = v10;
    local_78 = 0;
    local_58 = 0xc0000;
    local_6c = v9;
    local_68 = 0x10001;
    local_54 = 256;
    local_60 = 0;
    if (v9 > 0x7efffffd) {
        v11 = 0;
    } else {
        v12 = (struct s_1414e4a50_41 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0xe8_64 + 40) + 24) + 1560), a4);
        local_e8 = (uint64_t)v12;
        v12->f0x18_32 = v12->f0x18_32 + 1;
        v13 = (struct s_1414e4a50_42 *)VCALL(v1, 122)(v1, &local_b8, &local_e8, 0, 0, 0xffffffff, 1, 0, 0) /* likely */;
        v14 = v13 == NULL;
        if (!v14) {
            v13->f0x8_32 = v13->f0x8_32 + 1;
        }
        v15 = (struct s_1414e4a50_43 *)local_e8;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v15);
        }
        if (!v14) {
            VCALL(v13, 53)(v13, 0) /* likely */;
            v17 = v13->f0x70_64;
            local_e0 = 7;
            if (v17 == 0) {
                v17 = sub_1413caf30(v13);
            }
            local_d8 = v17;
            if (v17 != 0) {
                *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
            }
            sub_1414dc8a0(v2, v5, &local_e0, a3);
            if (local_e0 >= 5) {
                sub_1414e77a0(&local_e0);
            }
        }
        v11 = 1;
        if (!v14) {
            sub_14135f720(v13);
        }
        v18 = (struct s_14135f700_0 *)local_78;
        if (v18 != NULL) {
            sub_14135f700(v18);
        }
    }
    return v11;
}
