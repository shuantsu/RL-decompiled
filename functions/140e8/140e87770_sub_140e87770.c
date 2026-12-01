/* sub_140e87770 @ 0x140e87770
 * 868 bytes, 26 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e877be (indirect)
 *   0x140e877da (indirect)
 *   0x140e8781d (indirect)
 *   0x140e87848 (indirect)
 *   0x140e878d5 sinf (import)
 *   0x140e8791c sub_140828040
 *   0x140e8792f sub_14096daa0
 *   0x140e87a40 sub_140f2e430
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142517704 g_142517704 read|write 4
 *   0x142517708 g_142517708 read|write 4
 * interface:
 *   signature: void sub_140e87770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e87770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87770_1) == 48, "");

struct s_140e87770_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[268];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            uint8_t _pad_0x1b4[84];
            uint64_t f0x208_64; /* struct s_140e87770_32 * */
            uint8_t _pad_0x210[1688];
            union { uint32_t f0x8a8_32; float f0x8a8_f32; };
            uint8_t _pad_0x8ac[228];
            union { uint32_t f0x990_32; float f0x990_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint64_t f0x1a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87770_0) == 2452, "");

struct s_140e87770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14096daa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87770_32) == 480, "");

struct s_14096daa0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e87770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87770_33) == 108, "");

// 0x140e87770 sub_140e87770 (868 bytes)
// likely: that there is no result (heuristic)
void sub_140e87770(struct s_140e87770_0 *a1, struct s_140e87770_1 *a2)
{
    void *v1, *v4, *v7, *v9, *v10;
    uint64_t v2, v3, v5, v6, v8, v11, v20, v21, v30, v40;
    int32_t v12, v35;
    float v13, v14, v15, v18, v33, v37;
    uint32_t v16, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v34, v36, v39;
    uint128_t v17, v38;
    struct s_140e87770_33 *v19;
    uint8_t local_108[8];
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_a8) /* likely */;
    v4 = *(ptr_u *)&g_1423b0dd8;
    if (v4 != NULL) {
        VCALL(v4, 52)(v4, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v5 = *(uint64_u *)&g_1423b0dd0;
    shadow_0 = 40;
    v6 = v5 != 0 ? v5 : (uint64_t)local_a8;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    v12 = shadow_0;
    *(uint32_u *)v6 = 0;
    v13 = a1->f0x1a8_f32;
    if (!f32_unordered(v13, 0.0f) && !f32_lessgreater(v13, 0.0f)) {
        v14 = a1->f0x1ac_f32;
        if (!f32_unordered(v14, 0.0f) && !f32_lessgreater(v14, 0.0f)) {
            v15 = a1->f0x1b0_f32;
            if (!f32_unordered(v15, 0.0f) && !f32_lessgreater(v15, 0.0f)) {
                *(uint64_u *)(v6 + 8) = a1->f0x90_64;
                *(uint32_u *)(v6 + 16) = a1->f0x98_32;
                *(uint64_u *)(v6 + 20) = a1->f0x1a8_64;
                *(uint32_u *)(v6 + 28) = a1->f0x1b0_32;
                return;
            }
        }
    }
    v16 = *(uint32_u *)&g_142517708;
    if (((uint8_t)v16 & 1) != 0) {
        v17 = *(uint32_u *)&g_142517704;
    } else {
        *(uint32_u *)&g_142517708 = v16 | 1;
        v17 = sinf(0.7853982f) /* likely */;
        *(uint32_u *)&g_142517704 = v17;
    }
    v18 = (a1->f0x8a8_f32 - 1.0f) * as_f32((uint32_t)v17);
    *(float_u *)local_108 = v18;
    *(float_u *)&local_108[4] = v18;
    local_100 = as_u32(v18);
    sub_140828040(a1, &local_d0);
    v19 = (struct s_140e87770_33 *)sub_14096daa0(*(uint64_u *)(a1->f0x208_64 + 472));
    v20 = a1->f0x90_64;
    v21 = a1->f0x1a8_64;
    v22 = a1->f0x98_32;
    v23 = v19->f0x68_32;
    v24 = a1->f0x1b0_32;
    shadow_1 = 0;
    local_f8 = v20;
    local_f0 = v22;
    local_e8 = v21;
    local_e0 = v24;
    shadow_3 = 0;
    local_d8 = 0;
    if (v12 < 1) {
        v25 = 0;
        v26 = 0;
        v27 = v22;
        v28 = v24;
    } else {
        v29 = local_100;
        v30 = *(uint64_u *)local_108;
        v31 = 0;
        v32 = 0;
        v33 = as_f32(v24);
        v34 = v22;
        for (;;) {
            v35 = v31 + 1;
            if (v32 == 0) {
                if (0.0f > v33) {
                    v36 = *(uint32_u *)v6;
                    *(uint64_u *)(v6 + 32) = v20;
                    *(uint64_u *)(v6 + 44) = v21;
                    *(uint32_u *)(v6 + 40) = v34;
                    *(uint32_u *)(v6 + 4) = v36;
                    *(float_u *)(v6 + 52) = v33;
                    v32 = 1;
                }
            }
            v37 = *(float_u *)v6 + a1->f0x990_f32;
            local_100 = local_c8;
            local_b8 = v30;
            *(float_u *)v6 = v37;
            v38 = a1->f0x990_32;
            *(uint64_u *)local_108 = local_d0;
            local_b0 = v29;
            sub_140f2e430(a1, v38, &local_b8, local_108, v23, &local_f8, &local_e8, &local_d8, &shadow_1, &shadow_3);
            v39 = shadow_1;
            if (v39 == 1 || v35 >= v12) break;
            v31 = v35;
            v33 = as_f32(local_e0);
            v20 = local_f8;
            v21 = local_e8;
            v34 = local_f0;
        }
        v25 = v39;
        v26 = shadow_3;
        v20 = local_f8;
        v21 = local_e8;
        v27 = local_f0;
        v28 = local_e0;
    }
    v40 = v6 + 56;
    *(uint32_u *)v40 = *(uint32_u *)v40 & 0xfffffffc;
    *(uint64_u *)(v6 + 8) = v20;
    *(uint64_u *)(v6 + 20) = v21;
    *(uint32_u *)v40 = *(uint32_u *)v40 | (((v25 & 1) << 1) | (v26 & 1));
    *(uint32_u *)(v6 + 16) = v27;
    *(uint32_u *)(v6 + 28) = v28;
    return;
}
