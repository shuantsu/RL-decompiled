/* sub_140585ca0 @ 0x140585ca0
 * 842 bytes, 19 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140585cdd sub_140324c10
 *   0x140585dbb sub_14036fe80
 *   0x140585dca sub_140565840
 *   0x140585e18 sub_14036fe80
 *   0x140585e74 sqrt (import)
 *   0x140585ec7 sub_1402d7bd0
 *   0x140585ee4 sub_140324c10
 *   0x140585f0d memmove (import)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140585ca0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140585ca0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140585ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
    uint32_t f0x260_32;
    uint8_t _pad_0x264[36];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585ca0_0) == 664, "");

// 0x140585ca0 sub_140585ca0 (842 bytes)
// likely: that there is no result (heuristic)
void sub_140585ca0(struct s_140585ca0_0 *a1)
{
    uint64_t v1, v11, v23, v29, v35;
    int32_t v2, v21, v26, v27, v28;
    void *v3, *v25, *v30;
    float v4, v5, v6, v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v22;
    uint128_t v9, v19, v20, v32, v33, v34;
    int64_t v24;
    uint32_t v31;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d0[4];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x290_32 = 0;
    if (a1->f0x294_32 != 0) {
        a1->f0x294_32 = 0;
        v1 = a1->f0x288_64;
        if (v1 != 0) {
            a1->f0x288_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = a1->f0x260_32;
    if (v2 < 2) {
        return;
    }
    v3 = (void *)a1->f0x258_64;
    v4 = *(float_u *)v3;
    shadow_0 = as_u32(v4);
    local_108 = 0;
    local_100 = 0;
    v5 = (*(float_u *)(v3 + (int64_t)v2 * 68 - 68) - v4) / 9.0f;
    sub_14036fe80((void *)a1 + 600, &local_f8, v4, &local_108, 0);
    sub_140565840((void *)a1 + 648, 0.0, &shadow_0);
    v6 = as_f32(local_f0);
    v7 = as_f32(local_f4);
    v8 = as_f32(local_f8);
    local_108 = 0;
    local_100 = 0;
    v9 = (uint128_t)as_u32(v4 + v5);
    v10 = 0.0f;
    v11 = 9;
    do {
        sub_14036fe80((void *)a1 + 600, &local_f8, v9, &local_108, 0);
        v12 = as_f32(local_f8);
        v13 = as_f32(local_f4);
        v14 = as_f32(local_f0);
        v15 = v12 - v8;
        v16 = v13 - v7;
        v17 = v14 - v6;
        v18 = v16 * v16 + v15 * v15 + v17 * v17;
        v19 = v_fconvert32to64x2((uint64_t)as_u32(v18));
        if (0.0 > as_f64((uint64_t)v19)) {
            v20 = sqrt(v19, &local_f8, v18) /* likely */;
        } else {
            v20 = v_fsqrt64x2(v19);
        }
        v21 = a1->f0x290_32;
        v22 = v10 + (float)as_f64((uint64_t)v20);
        if (v21 < 1) {
            v23 = 0;
            v24 = 0;
        } else {
            v25 = (void *)a1->f0x288_64;
            v23 = 0;
            v24 = 0;
            while (v22 > *(float_u *)v25) {
                v23 = (uint32_t)v23 + 1;
                v24 = v24 + 1;
                if (v24 >= v21) break;
                v25 = v25 + 28;
            }
        }
        v26 = v21 + 1;
        a1->f0x290_32 = v26;
        v27 = a1->f0x294_32;
        if (v26 <= v27) goto continue_b16;
        v28 = (uint32_t)sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 28);
        a1->f0x294_32 = v28;
        v29 = a1->f0x288_64;
        if (v29 != 0 || v28 >= 1) {
            a1->f0x288_64 = sub_140324c10(v29, (uint32_t)(v28 * 28), 8) /* likely */;
        }
    continue_b16:
        memmove((int64_t)(int32_t)(v23 + 1) * 28 + a1->f0x288_64, (int64_t)(int32_t)v23 * 28 + a1->f0x288_64, (int64_t)(int32_t)(v21 - (uint32_t)v23) * 28) /* likely */;
        v30 = (void *)a1->f0x288_64;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint8_t *)local_d0 = 0;
        v31 = *(uint32_u *)local_d0;
        v32 = insert128(*(uint128_u *)local_e8, as_u32(v22), 0, 32);
        v33 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), (uint32_t)v9, 0, 32);
        v34 = v_shuffle32x4(v33, v33, 1, 0, 6, 7);
        v35 = v24 * 28 + (uint64_t)v30;
        *(uint128_u *)v35 = v34;
        *(uint128_u *)local_e8 = v34;
        *(uint64_u *)(v35 + 16) = 0x3f8000003f800000;
        *(uint32_u *)(v35 + 24) = v31;
        v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + v5), 0, 32);
        v8 = v12;
        v7 = v13;
        v6 = v14;
        v10 = v22;
        v11 = v11 - 1;
    } while (v11 != 0);
    return;
}
