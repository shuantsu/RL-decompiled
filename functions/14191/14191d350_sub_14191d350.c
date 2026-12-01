/* sub_14191d350 @ 0x14191d350
 * 471 bytes, 29 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14191d350(i32 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {rdx, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14191d350_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191d350_1) == 12, "");

// 0x14191d350 sub_14191d350 (471 bytes)
// likely: the result (heuristic)
int32_t sub_14191d350(int32_t a1, struct s_14191d350_1 *a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v6, v9, v11, v14, v16, v20, v21, v22, v23, v24;
    int32_t v7, v10, v12, v15, v17, v19;
    bool v8, v13, v18;

    v1 = as_f32(a5);
    if (a1 == 0) {
        v2 = 0.0f;
        v3 = v2;
        v4 = v2;
    } else if (a1 == 1) {
        v2 = v1;
        v3 = v1;
        v4 = v1;
    } else if (a1 != 2) {
        v2 = as_f32(__undef32());
        v3 = as_f32(__undef32());
        v4 = as_f32(__undef32());
    } else {
        v2 = v1 * -2.0f;
        v3 = v2;
        v4 = v2;
    }
    v5 = a2->f0x0_f32;
    v6 = (v5 - v2) * a4;
    v7 = f32_to_i32_trunc(v6);
    if (v7 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)), v6)) {
            v8 = (int32_t)as_u32(v6) < 0;
            v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v7 - ((uint32_t)(((uint8_t)v8 << 1) | v8) & 1))));
        }
    }
    v9 = a2->f0x4_f32;
    v10 = f32_to_i32_trunc(v6);
    v11 = (v9 - v3) * a4;
    v12 = f32_to_i32_trunc(v11);
    if (v12 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12)), v11)) {
            v13 = (int32_t)as_u32(v11) < 0;
            v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v12 - ((uint32_t)(((uint8_t)v13 << 1) | v13) & 1))));
        }
    }
    v14 = a2->f0x8_f32;
    v15 = f32_to_i32_trunc(v11);
    v16 = (v14 - v4) * a4;
    v17 = f32_to_i32_trunc(v16);
    if (v17 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v17)), v16)) {
            v18 = (int32_t)as_u32(v16) < 0;
            v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v17 - ((uint32_t)(((uint8_t)v18 << 1) | v18) & 1))));
        }
    }
    v19 = f32_to_i32_trunc(v16);
    if (a1 < 1) {
        return (uint32_t)(uint8_t)((v15 * 75) ^ (v19 * 25) ^ (v10 * -9));
    }
    v20 = v5 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v10)) * a3;
    v21 = v9 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v15)) * a3;
    v22 = v14 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v19)) * a3;
    if (a1 != 1) {
        if (a1 != 2) {
            return (uint32_t)(uint8_t)((v15 * 75) ^ (v19 * 25) ^ (v10 * -9));
        }
        v23 = v1 * 4.0f;
        if (!(v20 > v23) && !(v21 > v23) && !(v22 > v23)) {
            return (uint32_t)(uint8_t)((v15 * 75) ^ (v19 * 25) ^ (v10 * -9));
        }
    } else {
        v24 = a3 - (v1 + v1);
        if (v20 >= v24 || v21 >= v24 || v22 >= v24) {
            return (uint32_t)(uint8_t)((v15 * 75) ^ (v19 * 25) ^ (v10 * -9));
        }
    }
    return 0xffffffff;
}
