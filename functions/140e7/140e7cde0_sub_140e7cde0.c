/* sub_140e7cde0 @ 0x140e7cde0
 * 658 bytes, 19 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7ce1b (indirect)
 *   0x140e7ce40 (indirect)
 *   0x140e7ce72 (indirect)
 *   0x140e7ce8e (indirect)
 *   0x140e7ced9 (indirect)
 *   0x140e7cef5 (indirect)
 *   0x140e7cf3a (indirect)
 *   0x140e7cf56 (indirect)
 *   0x140e7cf97 (indirect)
 *   0x140e7cfa3 sub_140f4c950
 *   0x140e7cfad sub_1403378d0
 *   0x140e7cfcf sub_140f4c950
 *   0x140e7cfd9 sub_1403378d0
 *   0x140e7d01c sub_1402da1a0
 *   0x140e7d02e sub_1402da1a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7cde0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7cde0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7cde0_1) == 48, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e7cde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_140e7cde0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7cde0_32) == 672, "");

struct s_140e7cde0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7cde0_33) == 108, "");

struct s_140e7cde0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_140e7cde0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7cde0_34) == 672, "");

struct s_140e7cde0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7cde0_35) == 108, "");

struct s_140e7cde0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7cde0_36) == 12, "");

struct s_140e7cde0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7cde0_37) == 12, "");

// 0x140e7cde0 sub_140e7cde0 (658 bytes)
// likely: that there is no result (heuristic)
void sub_140e7cde0(uint64_t a1, struct s_140e7cde0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v18, *v23, *v25;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v19;
    int32_t v20, v21;
    struct s_140e7cde0_33 *v22;
    struct s_140e7cde0_35 *v24;
    struct s_140e7cde0_36 *v26;
    struct s_140e7cde0_37 *v27;
    float v28, v29;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_70 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_70) /* likely */;
    v3 = (void *)a2->f0x28_64;
    local_74 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_74) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = *(ptr_u *)&g_1423b0dd8;
    if (v7 != NULL) {
        VCALL(v7, 52)(v7, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v8 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    shadow_3 = 0;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v11 = *(ptr_u *)&g_1423b0dd8;
    if (v11 != NULL) {
        VCALL(v11, 52)(v11, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v12 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_78 = 0;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v15 = *(ptr_u *)&g_1423b0dd8;
    if (v15 != NULL) {
        VCALL(v15, 52)(v15, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v16 = *(uint64_u *)&g_1423b0dd0;
    v17 = (void *)a2->f0x28_64;
    v18 = v17 + 1;
    a2->f0x28_64 = (uint64_t)v18;
    if (*(uint8_t *)v18 == 65) {
        v19 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v17 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v19, a2, 0) /* likely */;
    }
    v20 = local_74;
    v21 = local_70;
    v22 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 664);
    if (v21 < 0 || v21 >= (int32_t)v22->f0x68_32) {
        v23 = NULL;
    } else {
        v23 = *(ptr_u *)(v22->f0x60_64 + ((int64_t)v21 << 3));
    }
    v24 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 664);
    if (v20 < 0 || v20 >= (int32_t)v24->f0x68_32) {
        v25 = NULL;
    } else {
        v25 = *(ptr_u *)(v24->f0x60_64 + ((int64_t)v20 << 3));
    }
    if (v23 != NULL && v25 != NULL) {
        local_68 = *(uint128_u *)(v23 + 112);
        local_58 = *(uint128_u *)(v25 + 112);
        v26 = (struct s_140e7cde0_36 *)sub_1402da1a0(&local_68, local_48);
        v27 = (struct s_140e7cde0_37 *)sub_1402da1a0(&local_58, local_38);
        v28 = v26->f0x4_f32 - v27->f0x4_f32;
        v29 = v26->f0x8_f32 - v27->f0x8_f32;
        *(float_u *)(v8 != 0 ? v8 : (uint64_t)&shadow_1) = v26->f0x0_f32 - v27->f0x0_f32;
        *(float_u *)(v12 != 0 ? v12 : (uint64_t)&shadow_3) = v28;
        *(float_u *)(v16 != 0 ? v16 : (uint64_t)&local_78) = v29;
    }
    return;
}
