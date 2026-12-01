/* class_14201c9c8::vf26_off48 @ 0x141511d90
 * name: class_14201c9c8::vf26_off48 (vtable); C name class_14201c9c8__vf26_off48
 * 720 bytes, 30 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141511ded sub_14146b8f0
 *   0x141511e0b sub_141491370
 *   0x141511e2f sub_141452de0
 *   0x141511e40 sub_1413f1d70
 *   0x141511e87 sub_1413751d0
 *   0x141511eb6 strchr (import)
 *   0x141511ec2 sub_1413741b0
 *   0x141511ee7 sub_141374c20
 *   0x141511f0f (indirect)
 *   0x141511f23 sub_141374610
 *   0x141511f83 (indirect)
 *   0x141511fab (indirect)
 *   0x141511fc1 sub_14135f720
 *   0x141511fdf (indirect)
 *   0x141512003 (indirect)
 *   0x141512035 (indirect)
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021748 "asfunction:"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c9c8 (slot 26 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 26 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: i8@rax class_14201c9c8__vf26_off48(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141511d90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[13];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511d90_1) == 18, "");

struct s_141511d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141511d90_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_141511d90_35 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_141511d90_37 * */
    uint8_t _pad_0x40[160];
    uint64_t f0xe0_64; /* struct s_141511d90_32 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511d90_32) == 256, "");

struct s_141511d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511d90_33) == 65, "");

struct s_1413f1d70_0; /* likely: accessed elsewhere (types.h) */

struct s_141511d90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511d90_34) == 32, "");

struct s_141511d90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141511d90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511d90_35) == 24, "");

struct s_141511d90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511d90_36) == 32, "");

struct s_141511d90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511d90_37) == 108, "");

// 0x141511d90 class_14201c9c8__vf26_off48 (720 bytes)
// likely: the result (heuristic)
int8_t class_14201c9c8__vf26_off48(void *a1, struct s_141511d90_1 *a2)
{
    void *v1, *v7, *v10, *v15, *v16, *v17, *v19, *v20, *v21, *v23;
    struct s_141511d90_32 *v2, *v3, *v6, *v11;
    uint64_t v4, v8;
    struct s_141511d90_36 *v5;
    uint32_t v9, v22;
    struct s_141511d90_37 *v12, *v14;
    bool v13;
    uint16_t v18;
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2->f0x0_32 != 2048) {
        return 0;
    }
    v1 = a1 - 16;
    v2 = *(ptr_u *)v1;
    if (((uint8_t)(v2->f0xfc_32 >> 1) & 1) == 0) {
        return 1;
    }
    if ((*(uint8_t *)(*(uint64_u *)(v2->f0xe0_64 + 16) + 64) & 1) == 0) {
        return 1;
    }
    if ((uint8_t)sub_14146b8f0(v2, (uint32_t)(int8_t)a2->f0x11_8, &shadow_2, 0) == 0) {
        return 1;
    }
    v3 = (struct s_141511d90_32 *)sub_141491370(v2->f0xe0_64, shadow_2, shadow_2_4);
    if ((uint64_t)v3 == 0xffffffffffffffff) {
        return 1;
    }
    if ((uint8_t)sub_141452de0(*(uint64_u *)(v2->f0xe0_64 + 16), &shadow_3, 0, v3) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1413f1d70(shadow_3) == 0) {
        return 1;
    }
    v4 = *(uint64_u *)(shadow_3 + 24) & 0xfffffffffffffffc;
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v1 + 32) + 16);
    if (v5 == NULL) {
        return 1;
    }
    v6 = (struct s_141511d90_32 *)sub_1413751d0(v4 + 12, "asfunction:", 11);
    if ((uint32_t)(uint64_t)v6 != 0) {
        return 1;
    }
    v7 = (void *)(v4 + 23);
    v8 = strchr(v7, (uint32_t)((uint64_t)v6 + 44)) /* likely */;
    sub_1413741b0(&shadow_1);
    local_88 = 0;
    local_80 = 0;
    if (v8 == 0) {
        sub_141374610(&shadow_1, v7);
        v9 = 0;
    } else {
        sub_141374c20(&shadow_1, v7, v8 - (uint64_t)v7);
        if (((uint8_t)(local_80 >> 6) & 1) != 0) {
            v10 = (void *)local_88;
            VCALL(v10, 2)(v10, local_98, local_78) /* likely */;
            local_88 = 0;
        }
        local_80 = 6;
        local_78 = v8 + 1;
        v9 = 1;
    }
    v11 = *(ptr_u *)v1;
    local_58 = 0;
    local_50 = 0;
    v12 = (struct s_141511d90_37 *)v11->f0x38_64;
    v13 = v12 == NULL;
    if (!v13) {
        v12->f0x8_32 = v12->f0x8_32 + 1;
        v14 = ((uint8_t)(v12->f0x6a_16 >> 10) & 1) != 0 ? v12 : NULL;
        if (v14 != NULL) {
            v15 = (void *)v5->f0x18_64;
            VCALL(v15, 57)(v15, v14, (shadow_1 & 0xfffffffffffffffc) + 12, local_68, local_98, v9) /* likely */;
            goto L_b18;
        }
    }
    v16 = (void *)v5->f0x18_64;
    VCALL(v16, 52)(v16, (shadow_1 & 0xfffffffffffffffc) + 12, local_68, local_98, v9) /* likely */;
L_b18:
    if (!v13) {
        sub_14135f720(v12);
    }
    if (((uint8_t)(local_50 >> 6) & 1) != 0) {
        v17 = (void *)local_58;
        VCALL(v17, 2)(v17, local_68, local_48) /* likely */;
        local_58 = 0;
    }
    v18 = local_80;
    local_50 = 0;
    if (((uint8_t)(v18 >> 6) & 1) != 0) {
        v19 = (void *)local_88;
        VCALL(v19, 2)(v19, local_98, local_78) /* likely */;
        local_88 = 0;
    }
    v20 = (void *)(shadow_1 & 0xfffffffffffffffc);
    local_80 = 0;
    v21 = v20 + 8;
    v22 = *(uint32_u *)v21;
    *(uint32_u *)v21 = v22 - 1;
    if (v22 == 1) {
        v23 = *(ptr_u *)&g_14251f348;
        VCALL(v23, 12)(v23, v20) /* likely */;
    }
    return 1;
}
