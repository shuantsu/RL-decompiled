/* sub_1410aef90 @ 0x1410aef90
 * 379 bytes, 9 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410af0f4 sub_1410af110
 *   0x1410af104 sub_1410af890
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410aef90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410aef90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410aef90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[4];
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aef90_0) == 176, "");

// 0x1410aef90 sub_1410aef90 (379 bytes)
// likely: that there is no result (heuristic)
void sub_1410aef90(struct s_1410aef90_0 *a1, uint32_t a2, void *a3, void *a4)
{
    float v1, v2, v3, v5, v6;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v15, v16, v20, v22, v23;
    uint64_t v14;
    void *v17, *v18, *v19, *v21;

    if (!(1.6e-5f >= a1->f0xa0_f32) || !(1.6e-5f >= a1->f0x98_f32)) {
        sub_1410af110(a1, a2, a4);
        sub_1410af890(a1, a2, a3, a4);
    } else {
        v1 = a1->f0xa4_f32;
        v2 = v1 + a1->f0xac_f32;
        v3 = v2 + v1;
        v4 = insert128((uint128_t)(((uint64_t)as_u32(v2) << 32) | 0), as_u32(v3), 0, 32);
        v5 = v3 + v1;
        v6 = v1 * 4.0f;
        v7 = insert128(v_shuffle32x4(v4, v4, 2, 1, 4, 7), as_u32(v5), 0, 32);
        v8 = ((uint128_t)as_u32(v6) << 96) | (((uint128_t)as_u32(v6) << 64) | (((uint64_t)as_u32(v6) << 32) | as_u32(v6)));
        v9 = v_fadd32x4(v8, v8);
        v10 = insert128(v_shuffle32x4(v7, v7, 3, 1, 6, 4), as_u32(v1 + v5), 0, 32);
        v11 = v_shuffle32x4(v10, v10, 1, 2, 7, 4);
        v12 = v_fadd32x4(v8, v11);
        v13 = v_fadd32x4(v9, v9);
        if (a2 != 0) {
            v14 = 8;
            v15 = v_fadd32x4(v9, v12);
            v16 = v_fadd32x4(v9, v11);
            for (;;) {
                v17 = a3 + ((uint64_t)(uint32_t)(v14 - 8) << 2);
                v18 = a3 + ((uint64_t)(uint32_t)(v14 - 4) << 2);
                v19 = a3 + ((uint64_t)(uint32_t)v14 << 2);
                v20 = *(uint128_u *)v19;
                v21 = a3 + ((uint64_t)(uint32_t)(v14 + 4) << 2);
                v22 = *(uint128_u *)v21;
                v23 = v_fmul32x4(*(uint128_u *)v18, v12);
                *(uint128_u *)v17 = v_fmul32x4(v11, *(uint128_u *)v17);
                *(uint128_u *)v18 = v23;
                *(uint128_u *)v19 = v_fmul32x4(v20, v16);
                *(uint128_u *)v21 = v_fmul32x4(v15, v22);
                if ((uint32_t)v14 + 8 < a2) {
                    v14 = (uint32_t)v14 + 16;
                    v11 = v_fadd32x4(v11, v13);
                    v12 = v_fadd32x4(v12, v13);
                    v15 = v_fadd32x4(v15, v13);
                    v16 = v_fadd32x4(v16, v13);
                } else {
                    break;
                }
            }
        }
    }
    return;
}
