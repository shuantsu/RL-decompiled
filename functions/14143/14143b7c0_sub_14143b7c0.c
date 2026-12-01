/* sub_14143b7c0 @ 0x14143b7c0
 * 568 bytes, 38 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143b95b sub_141438fa0
 *   0x14143b991 sub_141438fa0
 *   0x14143b9ab sub_14143a5b0
 * structure: 17 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14143b7c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read r9, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438fa0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14143b7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[240];
    uint64_t f0x188_64; /* pointer */
    uint32_t f0x190_32;
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143b7c0_0) == 408, "");

struct s_14143b7c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143b7c0_32) == 12, "");

// 0x14143b7c0 sub_14143b7c0 (568 bytes)
// likely: the result (heuristic)
int32_t sub_14143b7c0(struct s_14143b7c0_0 *a1, void *a2, uint32_t a3, float a4)
{
    uint32_t v1, v2, v5, v10, v18, v19, v25, v29, v32, v33;
    uint8_t v3;
    float v4, v11, v12, v13, v14, v21, v24, v28;
    uint64_t v6, v15, v20, v26, v30;
    void *v7, *v8, *v9, *v17, *v22, *v23, *v27, *v31;
    struct s_14143b7c0_32 *v16;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = a3;
    if (a1->f0x194_32 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0.0f;
    do {
        v5 = a1->f0x190_32 + v2;
        v6 = v5 & 3;
        v7 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)v5 >> 2 << 3));
        if (v1 != -1) {
            v8 = v7 + v6 * 20;
            v9 = v8 + 16;
            v10 = *(uint32_u *)v9;
            if (v10 == -1) {
                v11 = *(float_u *)v8;
                v12 = *(float_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)v1 >> 4 << 3)) + (uint64_t)(v1 & 0xf) * 12);
                if (!f32_unordered(v11, v12) && !f32_lessgreater(v11, v12)) {
                    *(uint32_u *)v9 = v1;
                    *(uint32_u *)(v7 + v6 * 20 + 12) = v1;
                    goto continue_b35;
                }
            }
            v13 = *(float_u *)(v8 + 4);
            v14 = *(float_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)v1 >> 4 << 3)) + (uint64_t)(v1 & 0xf) * 12);
            if (!f32_unordered(v13, v14) && !f32_lessgreater(v13, v14)) {
                if (v10 == -1 || v10 == v1) goto L_b33;
                v15 = v10;
                sub_14143a5b0(a1, v15, v1);
                goto L_b33;
            }
        }
        if (v3 == 0) {
            v16 = *(ptr_u *)a2;
            v17 = (void *)a1->f0x68_64;
            v18 = v16->f0x0_32;
            v19 = v16->f0x4_32;
            v20 = *(uint64_u *)(v17 + ((uint64_t)v18 >> 4 << 3)) + ((uint64_t)(v18 & 0xf) << 3);
            v21 = *(float_u *)(v20 + 4);
            v22 = *(ptr_u *)(v17 + ((uint64_t)v19 >> 4 << 3));
            if (f32_unordered(a4, v21) || f32_lessgreater(a4, v21)) {
                v23 = v22 + ((uint64_t)(v19 & 0xf) << 3);
                v24 = *(float_u *)(v23 + 4);
                if (f32_unordered(a4, v24) || f32_lessgreater(a4, v24)) {
                    v25 = v16->f0x0_32;
                    v26 = *(uint64_u *)(v17 + ((uint64_t)v25 >> 4 << 3)) + ((uint64_t)(v25 & 0xf) << 3);
                    v4 = (a4 - *(float_u *)(v26 + 4)) * v16->f0x8_f32 + *(float_u *)v26;
                } else {
                    v4 = *(float_u *)v23;
                }
            } else {
                v4 = *(float_u *)v20;
            }
            v3 = 1;
        }
        v27 = v7 + v6 * 20;
        v28 = *(float_u *)v27;
        if (!f32_unordered(v4, v28) && !f32_lessgreater(v4, v28)) {
            shadow_0 = as_u32(v4);
            shadow_0_4 = as_u32(a4);
            if (v1 == -1) {
                v1 = (uint32_t)sub_141438fa0(a1, &shadow_0);
            }
            *(uint32_u *)(v27 + 16) = v1;
            goto continue_b35;
        }
        if (!(v4 >= v28)) goto continue_b35;
        if (!(*(float_u *)(v27 + 4) >= v4)) goto continue_b35;
        local_58 = as_u32(v4);
        local_54 = as_u32(a4);
        if (v1 == -1) {
            v1 = (uint32_t)sub_141438fa0(a1, &local_58);
        }
        v29 = *(uint32_u *)(v27 + 16);
        if (v29 != -1 && v29 != v1) {
            v30 = v29;
            sub_14143a5b0(a1, v30, v1);
        }
    L_b33:
        v31 = v7 + v6 * 20;
        v32 = *(uint32_u *)(v31 + 12);
        *(uint32_u *)(v31 + 16) = v1;
        if (v32 == -1) {
            *(uint32_u *)(v7 + v6 * 20 + 12) = v1;
        }
    continue_b35:
        v33 = v2 + 1;
        v2 = v33;
    } while (v2 < a1->f0x194_32);
    return v1;
}
