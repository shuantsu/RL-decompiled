/* sub_140e95bf0 @ 0x140e95bf0
 * 615 bytes, 15 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e95c3c (indirect)
 *   0x140e95c67 (indirect)
 *   0x140e95c83 (indirect)
 *   0x140e95cc7 (indirect)
 *   0x140e95ce3 sub_140efb8b0
 *   0x140e95d98 sub_1403a9c70
 *   0x140e95dab (indirect)
 *   0x140e95e32 sub_1403963c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e80a30 u"AIController_TA::GetProxyData called without a type"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1425165a0 g_1425165a0 read 8
 * interface:
 *   signature: void sub_140e95bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e95bf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95bf0_1) == 48, "");

struct s_140e95bf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_140e95bf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95bf0_0) == 312, "");

struct s_140e95bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95bf0_32) == 97, "");

struct s_140e95bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95bf0_33) == 92, "");

struct s_140e95bf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95bf0_34) == 1364, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e95bf0 sub_140e95bf0 (615 bytes)
// likely: that there is no result (heuristic)
void sub_140e95bf0(struct s_140e95bf0_0 *a1, struct s_140e95bf0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v9, *v10, *v16, *v19, *v21, *v23, *v26;
    uint64_t v2, v3, v5, v7, v8, v11, v18, v25, v27, v31;
    struct s_140e95bf0_32 *v12;
    struct s_140e95bf0_33 *v13;
    float v14, v15;
    uint128_t v17, v20, v22, v24, v28, v29, v30, v32;
    uint64_t local_c8;
    uint32_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[80];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_68) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)local_68;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    v12 = (struct s_140e95bf0_32 *)shadow_1;
    if (v12 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AIController_TA::GetProxyData called without a type") /* likely */;
    } else {
        v13 = (struct s_140e95bf0_33 *)sub_140efb8b0(a1, v12, 0);
        v14 = v13->f0x58_f32;
        v15 = *(float_u *)(a1->f0x130_64 + 1360);
        if ((!f32_unordered(v14, v15) && !f32_lessgreater(v14, v15)) || ((v12->f0x60_8 & 1) != 0 && v14 >= 0.0f)) {
            *(uint128_u *)v8 = *(uint128_u *)((void *)v13 + 16);
            *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)v13 + 32);
            *(uint128_u *)(v8 + 32) = *(uint128_u *)((void *)v13 + 48);
            *(uint128_u *)(v8 + 48) = *(uint128_u *)((void *)v13 + 64);
            *(uint64_u *)(v8 + 64) = v13->f0x50_64;
            *(uint32_u *)a3 = 1;
            return;
        }
        v16 = (void *)v13 + 16;
        v17 = *(uint128_u *)v16;
        v18 = *(uint64_u *)&g_1425165a0;
        v19 = (void *)v13 + 32;
        v20 = *(uint128_u *)v19;
        local_c8 = (uint64_t)v12;
        local_b8 = v17;
        v21 = (void *)v13 + 48;
        v22 = *(uint128_u *)v21;
        local_70 = 0;
        local_a8 = v20;
        v23 = (void *)v13 + 64;
        v24 = *(uint128_u *)v23;
        local_c0 = 0;
        local_98 = v22;
        v25 = v13->f0x50_64;
        v26 = (void *)a1->f0x0_64;
        local_88 = v24;
        local_78 = v25;
        v27 = *(uint64_u *)(v26 + 536);
        ((fn_t)v27)(a1, sub_1403a9c70(a1, v18, 0), &local_c8, 0) /* likely */;
        v28 = local_a8;
        *(uint128_u *)v16 = local_b8;
        v29 = local_98;
        *(uint128_u *)v19 = v28;
        v30 = local_88;
        *(uint128_u *)v21 = v29;
        v31 = local_78;
        *(uint128_u *)v23 = v30;
        v13->f0x50_64 = v31;
        if (local_70 != 0) {
            v32 = *(uint128_u *)v16;
            v13->f0x58_32 = *(uint32_u *)(a1->f0x130_64 + 1360);
            *(uint128_u *)v8 = v32;
            *(uint128_u *)(v8 + 16) = *(uint128_u *)v19;
            *(uint128_u *)(v8 + 32) = *(uint128_u *)v21;
            *(uint128_u *)(v8 + 48) = *(uint128_u *)v23;
            *(uint64_u *)(v8 + 64) = v13->f0x50_64;
            *(uint32_u *)a3 = 1;
            return;
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}
