/* sub_14042abb0 @ 0x14042abb0
 * 709 bytes, 6 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042ad1c (indirect)
 *   0x14042ad7a (indirect)
 *   0x14042add7 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 13, class_141b86258 slot 15
 * vtable slots:
 *   slot 13 of 0x141b86118 vtable_141b86118 [code]
 *   slot 15 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: v128@xmm0 sub_14042abb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042abb0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042abb0_2) == 12, "");

struct s_14042abb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042abb0_1) == 12, "");

// 0x14042abb0 sub_14042abb0 (709 bytes)
// likely: the result; parameter a4 (heuristic)
uint128_t sub_14042abb0(void *a1, struct s_14042abb0_1 *a2, struct s_14042abb0_2 *a3, uint64_t a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v22, v23, v25,
        v28;
    uint64_t v16, v27;
    void *v17, *v21, *v24;
    uint128_t v26;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_5f[7];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3->f0x4_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x8_f32;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x4_f32;
    v6 = a2->f0x8_f32;
    v7 = (v1 - v5) * 0.5f;
    v8 = (v3 - v6) * 0.5f;
    shadow_1 = as_u32(v7);
    v9 = (v2 - v4) * 0.5f;
    shadow_2 = as_u32(v8);
    v10 = (v4 + v2) * 0.5f;
    v11 = (v5 + v1) * 0.5f;
    v12 = (v6 + v3) * 0.5f;
    v13 = 1.0f;
    v14 = 1.0f;
    v15 = 1.0f;
    v16 = 0;
    for (;;) {
        v17 = *(ptr_u *)a1;
        local_cc = 0;
        local_dc = 0;
        v18 = v14 * v7 + v11;
        v19 = v10 - v13 * 1.0f * v9;
        v20 = v15 * v8 + v12;
        local_d8 = as_u32(v13 * v9 + v10);
        local_d4 = as_u32(v18);
        local_e8 = as_u32(v19);
        local_d0 = as_u32(v20);
        local_e4 = as_u32(v18);
        local_e0 = as_u32(v20);
        VTCALL(v17, 2)(a1, &local_d8, &local_e8) /* likely */;
        v21 = *(ptr_u *)a1;
        local_d4 = as_u32(v18);
        local_d8 = as_u32(v19);
        v22 = v14 * 1.0f * as_f32(shadow_1);
        local_cc = 0;
        local_d0 = as_u32(v20);
        local_e8 = as_u32(v19);
        v23 = v11 - v22;
        local_e0 = as_u32(v20);
        local_dc = 0;
        local_e4 = as_u32(v23);
        VTCALL(v21, 2)(a1, &local_d8, &local_e8, a4) /* likely */;
        v24 = *(ptr_u *)a1;
        local_d8 = as_u32(v19);
        local_d4 = as_u32(v23);
        v25 = v15 * 1.0f * as_f32(shadow_2);
        local_cc = 0;
        local_d0 = as_u32(v20);
        local_e8 = as_u32(v19);
        local_e4 = as_u32(v23);
        local_dc = 0;
        local_e0 = as_u32(v12 - v25);
        VTCALL(v24, 2)(a1, &local_d8, &local_e8, a4) /* likely */;
        *(uint64_u *)local_c8 = 0xbf800000bf800000;
        *(uint64_u *)&local_c8[8] = 0xbf800000;
        if (v16 > 2) {
            v26 = u128(0xbf800000, 0xbf800000bf800000);
        } else {
            v27 = (uint64_t)local_5f + (v16 << 2) - 105;
            v28 = *(float_u *)v27 * -1.0f;
            *(float_u *)v27 = v28;
            v26 = (uint128_t)as_u32(v28);
        }
        v16 = v16 + 1;
        if ((int64_t)v16 > 3) {
            return v26;
        }
        v13 = *(float_u *)local_c8;
        v14 = *(float_u *)&local_c8[4];
        v15 = *(float_u *)&local_c8[8];
        v7 = as_f32(shadow_1);
        v8 = as_f32(shadow_2);
    }
}
