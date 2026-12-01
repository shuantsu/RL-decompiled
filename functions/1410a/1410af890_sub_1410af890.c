/* sub_1410af890 @ 0x1410af890
 * 219 bytes, 4 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1410af890(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {xmm0}; preserves {rax, rdx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410aef90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410af890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[4];
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af890_0) == 176, "");

// 0x1410af890 sub_1410af890 (219 bytes)
// likely: the result (heuristic)
uint128_t sub_1410af890(struct s_1410af890_0 *a1, uint64_t a2, void *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t v12, v14, v15;
    void *v13;
    uint64_t v16;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a1->f0xa4_f32;
    v2 = v1 + a1->f0xac_f32;
    *(float_u *)local_28 = v2;
    v3 = v2 + v1;
    *(float_u *)&local_28[4] = v3;
    v4 = v3 + v1;
    v5 = v1 * 4.0f;
    *(float_u *)&local_28[8] = v4;
    v6 = a1->f0x98_f32;
    v7 = v6 + a1->f0xa0_f32;
    *(float_u *)&local_28[12] = v1 + v4;
    *(float_u *)local_18 = v7;
    v8 = v7 + v6;
    *(float_u *)&local_18[4] = v8;
    v9 = v8 + v6;
    v10 = v6 * 4.0f;
    *(float_u *)&local_18[8] = v9;
    v11 = v6 + v9;
    *(float_u *)&local_18[12] = v11;
    if ((uint32_t)a2 == 0) {
        v12 = (uint128_t)as_u32(v11);
    } else {
        v13 = a3;
        v14 = *(uint128_u *)local_18;
        v15 = *(uint128_u *)local_28;
        v16 = ((uint32_t)(a2 - 1) >> 2) + 1;
        do {
            v12 = v_fmul32x4(*(uint128_u *)(a4 - (uint64_t)a3 + (uint64_t)v13), v14);
            *(uint128_u *)v13 = v_fmul32x4(v_fadd32x4(*(uint128_u *)v13, v12), v15);
            v13 = v13 + 16;
            v14 = v_fadd32x4(v14, ((uint128_t)as_u32(v10) << 96) | (((uint128_t)as_u32(v10) << 64) | (((uint64_t)as_u32(v10) << 32) | as_u32(v10))));
            v15 = v_fadd32x4(v15, ((uint128_t)as_u32(v5) << 96) | (((uint128_t)as_u32(v5) << 64) | (((uint64_t)as_u32(v5) << 32) | as_u32(v5))));
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    return v12;
}
