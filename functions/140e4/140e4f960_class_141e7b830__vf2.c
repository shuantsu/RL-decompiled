/* class_141e7b830::vf2 @ 0x140e4f960
 * name: class_141e7b830::vf2 (vtable); C name class_141e7b830__vf2
 * 891 bytes, 37 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4f9ae sub_14038eaa0
 *   0x140e4f9cc wcslen (import)
 *   0x140e4f9f6 sub_140324c10
 *   0x140e4fa12 memcpy (import)
 *   0x140e4fa38 sub_14038f780
 *   0x140e4fa58 sub_14038eaa0
 *   0x140e4fa73 sub_1403a6150
 *   0x140e4fa9c sub_14038f780
 *   0x140e4fab1 sub_140370630
 *   0x140e4fb05 sub_141389a70
 *   0x140e4fb2b sub_140e623f0
 *   0x140e4fb33 sub_1403ada40
 *   0x140e4fb5f sub_1403b9410
 *   0x140e4fb7f (indirect)
 *   0x140e4fbd8 (indirect)
 *   0x140e4fbff sub_1402d7bd0
 *   0x140e4fc27 sub_140324c10
 *   0x140e4fc5d sub_1402e4f10
 *   0x140e4fc7d (indirect)
 *   0x140e4fc9f (indirect)
 *   0x140e4fcab sub_140324820
 *   0x140e4fcbb __security_check_cookie
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e7b848 "flash.utils.getDefinitionByName"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141e7b830 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e7b830 vtable_141e7b830 [code]
 * interface:
 *   signature: void class_141e7b830__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4f960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140e4f960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f960_1) == 40, "");

struct class_141e7b830; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140e4f960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[32];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f960_32) == 88, "");

struct s_140e4f960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f960_33) == 264, "");

struct s_140e4f960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f960_34) == 264, "");

struct s_140e4f960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e4f960_36 * */
    uint8_t _pad_0x68[472];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f960_35) == 592, "");

struct s_140e4f960_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141389a70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f960_36) == 72, "");

struct s_141389a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e4f960_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64; /* pointer */
            uint8_t f0x78_8;
            uint8_t _pad_0x79[7];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f960_37) == 144, "");

// 0x140e4f960 class_141e7b830__vf2 (891 bytes)
// likely: that there is no result (heuristic)
void class_141e7b830__vf2(struct class_141e7b830 *this, struct s_140e4f960_1 *a2)
{
    struct s_140e4f960_32 *v1, *v8;
    void *v2, *v3, *v7, *v9, *v10, *v19, *v20, *v22, *v29, *v30;
    uint64_t v4, v5, v6, v21, v27, v28;
    struct s_140e4f960_35 *v11, *v23;
    struct s_140e4f960_36 *v12;
    uint32_t v13, v14;
    uint8_t v15;
    struct s_1403b9410_0 *v16;
    struct s_1403b9410_1 *v17;
    struct s_140e4f960_37 *v18;
    int32_t v24, v25, v26;
    uint32_t local_318;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint8_t local_2e8[16];
    uint64_t local_2d8;
    uint8_t local_2d0[4];
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint8_t local_298[16];
    uint64_t local_288;
    uint8_t local_280[4];
    uint64_t local_278;
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    v1 = (struct s_140e4f960_32 *)a2->f0x20_64;
    if ((v1->f0x18_8 & 0x40) == 0) {
        v2 = (void *)v1 + 32;
    } else {
        v2 = (void *)v1->f0x20_64;
    }
    v3 = *(ptr_u *)(sub_14038eaa0(local_268, *(uint64_u *)v2) + 256);
    if (v3 == NULL || *(uint16_u *)v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
    }
    local_2a8 = 0;
    local_2a0 = v4;
    local_29c = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
        v6 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_2a8 = v5;
        v6 = v5;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    v7 = (void *)local_168;
    if (v7 != NULL) {
        *(uint16_u *)v7 = 0;
        if (local_168 != (uint64_t)local_268) {
            sub_14038f780();
        }
    }
    v8 = (struct s_140e4f960_32 *)a2->f0x20_64;
    if ((v8->f0x48_8 & 0x40) == 0) {
        v9 = (void *)v8 + 80;
    } else {
        v9 = (void *)v8->f0x50_64;
    }
    sub_1403a6150(&local_2f0, *(uint64_u *)(sub_14038eaa0(local_158, *(uint64_u *)v9) + 256), 1);
    v10 = (void *)local_58;
    if (v10 != NULL) {
        *(uint16_u *)v10 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    v11 = (struct s_140e4f960_35 *)this->f0x10_64;
    if (sub_140370630((void *)v11 + 592, local_2f0) == 0) {
        local_288 = 0;
        *(uint32_u *)local_280 = 7;
        local_278 = (uint32_t)v4 != 0 ? v6 : (uint64_t)&g_141a682c0;
        local_2d8 = 0;
        *(uint32_u *)local_2d0 = 0;
        v12 = (struct s_140e4f960_36 *)v11->f0x60_64;
        local_318 = 1;
        sub_141389a70(v12->f0x40_64, "flash.utils.getDefinitionByName", local_2e8, local_298) /* likely */;
        v13 = *(uint32_u *)local_2d0;
        v14 = v13 & 0x8f;
        if (v14 != 8) {
            if (v14 - 9 > 1) {
                v15 = v13;
                goto L_b30;
            }
        }
        local_2f8 = 0;
        v16 = (struct s_1403b9410_0 *)sub_140e623f0();
        v17 = (struct s_1403b9410_1 *)sub_1403ada40();
        v18 = (struct s_140e4f960_37 *)sub_1403b9410(v16, v17, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        if ((v18->f0x78_8 & 0x40) != 0) {
            v19 = (void *)v18->f0x70_64;
            VCALL(v19, 2)(v19, (void *)v18 + 96, v18->f0x80_64) /* likely */;
        }
        v20 = (void *)v18 + 96;
        *(uint128_u *)v20 = 0;
        *(uint128_u *)&v18->f0x70_64 = 0;
        *(uint128_u *)&v18->f0x80_64 = 0;
        v18->f0x70_64 = 0;
        v18->f0x78_32 = *(uint32_u *)local_2d0;
        v18->f0x80_64 = local_2c8;
        v21 = local_2c8;
        v18->f0x88_64 = local_2c0;
        if ((*(uint8_t *)local_2d0 & 0x40) != 0) {
            v22 = (void *)local_2d8;
            v18->f0x70_64 = (uint64_t)v22;
            VCALL(v22, 1)(v22, v20, v21) /* likely */;
        }
        v23 = (struct s_140e4f960_35 *)this->f0x10_64;
        v24 = v23->f0x248_32;
        v25 = v24 + 1;
        v23->f0x248_32 = v25;
        v26 = v23->f0x24c_32;
        if (v25 > v26) {
            v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 8);
            v23->f0x24c_32 = v27;
            v28 = v23->f0x240_64;
            if (v28 != 0 || (int32_t)v27 >= 1) {
                v23->f0x240_64 = sub_140324c10(v28, (uint32_t)(v27 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v23->f0x240_64 + ((int64_t)v24 << 3)) = v18;
        local_2b8 = local_2f0;
        local_2b0 = v24;
        sub_1402e4f10((void *)v23 + 592, &local_2f8, &local_2b8, 0);
        v15 = *(uint32_u *)local_2d0;
    L_b30:
        if ((v15 & 0x40) != 0) {
            v29 = (void *)local_2d8;
            VCALL(v29, 2)(v29, local_2e8, local_2c8) /* likely */;
            local_2d8 = 0;
        }
        *(uint32_u *)local_2d0 = 0;
        if ((*(uint8_t *)local_280 & 0x40) != 0) {
            v30 = (void *)local_288;
            VCALL(v30, 2)(v30, local_298, local_278) /* likely */;
        }
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
