/* sub_140e95ec0 @ 0x140e95ec0
 * 667 bytes, 15 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e95f0c (indirect)
 *   0x140e95f38 (indirect)
 *   0x140e95f63 (indirect)
 *   0x140e95f7f (indirect)
 *   0x140e95fc3 (indirect)
 *   0x140e95fe6 sub_140efb8b0
 *   0x140e9609c sub_1403a9c70
 *   0x140e960af (indirect)
 *   0x140e96137 sub_1403963c0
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
 *   signature: void sub_140e95ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e95ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95ec0_1) == 48, "");

struct s_140e95ec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_140e95ec0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95ec0_0) == 312, "");

struct s_140e95ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95ec0_32) == 97, "");

struct s_140e95ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95ec0_33) == 92, "");

struct s_140e95ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95ec0_34) == 1364, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e95ec0 sub_140e95ec0 (667 bytes)
// likely: that there is no result (heuristic)
void sub_140e95ec0(struct s_140e95ec0_0 *a1, struct s_140e95ec0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v11, *v12, *v19, *v22, *v24, *v26, *v29;
    uint64_t v2, v3, v5, v7, v9, v10, v13, v21, v28, v30, v34;
    struct s_140e95ec0_32 *v14;
    uint32_t v15;
    struct s_140e95ec0_33 *v16;
    float v17, v18;
    uint128_t v20, v23, v25, v27, v31, v32, v33, v35;
    uint64_t local_d8;
    uint32_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[80];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_2) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = v9 != 0 ? v9 : (uint64_t)local_78;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0) /* likely */;
    }
    v14 = (struct s_140e95ec0_32 *)shadow_2;
    v15 = shadow_1;
    if (v14 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AIController_TA::GetProxyData called without a type") /* likely */;
    } else {
        v16 = (struct s_140e95ec0_33 *)sub_140efb8b0(a1, v14, v15);
        v17 = v16->f0x58_f32;
        v18 = *(float_u *)(a1->f0x130_64 + 1360);
        if ((!f32_unordered(v17, v18) && !f32_lessgreater(v17, v18)) || ((v14->f0x60_8 & 1) != 0 && v17 >= 0.0f)) {
            *(uint128_u *)v10 = *(uint128_u *)((void *)v16 + 16);
            *(uint128_u *)(v10 + 16) = *(uint128_u *)((void *)v16 + 32);
            *(uint128_u *)(v10 + 32) = *(uint128_u *)((void *)v16 + 48);
            *(uint128_u *)(v10 + 48) = *(uint128_u *)((void *)v16 + 64);
            *(uint64_u *)(v10 + 64) = v16->f0x50_64;
            *(uint32_u *)a3 = 1;
            return;
        }
        v19 = (void *)v16 + 16;
        v20 = *(uint128_u *)v19;
        v21 = *(uint64_u *)&g_1425165a0;
        v22 = (void *)v16 + 32;
        v23 = *(uint128_u *)v22;
        local_d8 = (uint64_t)v14;
        local_c8 = v20;
        v24 = (void *)v16 + 48;
        v25 = *(uint128_u *)v24;
        local_80 = 0;
        local_b8 = v23;
        v26 = (void *)v16 + 64;
        v27 = *(uint128_u *)v26;
        local_d0 = v15;
        local_a8 = v25;
        v28 = v16->f0x50_64;
        v29 = (void *)a1->f0x0_64;
        local_98 = v27;
        local_88 = v28;
        v30 = *(uint64_u *)(v29 + 536);
        ((fn_t)v30)(a1, sub_1403a9c70(a1, v21, 0), &local_d8, 0) /* likely */;
        v31 = local_b8;
        *(uint128_u *)v19 = local_c8;
        v32 = local_a8;
        *(uint128_u *)v22 = v31;
        v33 = local_98;
        *(uint128_u *)v24 = v32;
        v34 = local_88;
        *(uint128_u *)v26 = v33;
        v16->f0x50_64 = v34;
        if (local_80 != 0) {
            v35 = *(uint128_u *)v19;
            v16->f0x58_32 = *(uint32_u *)(a1->f0x130_64 + 1360);
            *(uint128_u *)v10 = v35;
            *(uint128_u *)(v10 + 16) = *(uint128_u *)v22;
            *(uint128_u *)(v10 + 32) = *(uint128_u *)v24;
            *(uint128_u *)(v10 + 48) = *(uint128_u *)v26;
            *(uint64_u *)(v10 + 64) = v16->f0x50_64;
            *(uint32_u *)a3 = 1;
            return;
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}
