/* sub_14175fc10 @ 0x14175fc10
 * 847 bytes, 17 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175fc9b sub_14175f910
 *   0x14175fcb8 sub_14175ca30
 *   0x14175fd3f sinf (import)
 *   0x14175fd4a cosf (import)
 *   0x14175fdcf sub_14175f910
 *   0x14175fe1f sinf (import)
 *   0x14175fe2a cosf (import)
 *   0x14175feb1 sub_14175f910
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14175fc10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175de70_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14175fc10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175fc10_2) == 12, "");

// 0x14175fc10 sub_14175fc10 (847 bytes)
// likely: the result (heuristic)
int32_t sub_14175fc10(void *a1, uint32_t a2, struct s_14175fc10_2 *a3, void *a4)
{
    uint64_t v1, v2, v18, v26;
    float v3, v4, v5, v6, v7, v8, v9, v10, v15, v16, v17, v19, v23, v24, v25, v27, v28;
    uint128_t v11, v13, v14, v20, v21, v22;
    uint32_t v12;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;

    for (;;) {
        v1 = sub_14175f910(a1, a2, a3, a4);
        v2 = (int64_t)(int32_t)v1 << 2;
        if (*(uint32_u *)(*(uint64_u *)a4 + v2) == 3) {
            return v1;
        }
        sub_14175ca30(&local_f8, a3);
        v3 = a3->f0x8_f32;
        v4 = a3->f0x4_f32;
        v5 = as_f32(local_f4);
        v6 = as_f32(local_f0);
        v7 = v3 * v5 - v4 * v6;
        v8 = a3->f0x0_f32;
        v9 = v4 * as_f32(local_f8) - v8 * v5;
        v10 = v8 * v6 - v3 * as_f32(local_f8);
        v11 = 0;
        v12 = 0xffffffff;
        do {
            v13 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.017453292f), 0, 32);
            v14 = sinf(v13) /* likely */;
            v15 = as_f32((uint32_t)cosf(v13) /* likely */);
            v16 = (v10 * v15 + v5 * as_f32((uint32_t)v14)) * 0.025f + a3->f0x4_f32;
            local_e8 = as_u32((v7 * v15 + as_f32(local_f8) * as_f32((uint32_t)v14)) * 0.025f + a3->f0x0_f32);
            v17 = (v9 * v15 + v6 * as_f32((uint32_t)v14)) * 0.025f + a3->f0x8_f32;
            local_e4 = as_u32(v16);
            local_e0 = as_u32(v17);
            v18 = sub_14175f910(a1, a2, &local_e8, a4);
            if (v12 == (uint32_t)v1 && (uint32_t)v18 == (uint32_t)v1) {
                *(uint32_u *)(*(uint64_u *)a4 + v2) = 3;
                return v1;
            }
            if (v12 == -1 || v12 == (uint32_t)v18) goto continue_b13;
            v19 = as_f32((uint32_t)v11) - 40.0f;
            if (!(v19 > as_f32((uint32_t)v11))) {
                v20 = insert128(v11, as_u32(v19), 0, 32);
                do {
                    v21 = insert128(v20, as_u32(as_f32((uint32_t)v20) * 0.017453292f), 0, 32);
                    v22 = sinf(v21) /* likely */;
                    v23 = as_f32((uint32_t)cosf(v21) /* likely */);
                    v24 = (v7 * v23 + as_f32(local_f8) * as_f32((uint32_t)v22)) * 0.025f + a3->f0x0_f32;
                    v25 = (v9 * v23 + as_f32(local_f0) * as_f32((uint32_t)v22)) * 0.025f + a3->f0x8_f32;
                    local_d8 = as_u32((v10 * v23 + v5 * as_f32((uint32_t)v22)) * 0.025f + a3->f0x4_f32);
                    local_dc = as_u32(v24);
                    local_d4 = as_u32(v25);
                    v26 = sub_14175f910(a1, a2, &local_dc, a4);
                    if (v12 == (uint32_t)v1 && (uint32_t)v26 == (uint32_t)v1) {
                        *(uint32_u *)(*(uint64_u *)a4 + v2) = 3;
                        return v1;
                    }
                    v27 = as_f32((uint32_t)v20) + 5.0f;
                    v20 = insert128(v20, as_u32(v27), 0, 32);
                    v12 = v26;
                } while (!(v27 > as_f32((uint32_t)v11)));
            }
            v6 = as_f32(local_f0);
        continue_b13:
            v28 = as_f32((uint32_t)v11) + 45.0f;
            v11 = insert128(v11, as_u32(v28), 0, 32);
            v12 = v18;
        } while (!(v28 > 360.0f));
        *(uint32_u *)(*(uint64_u *)a4 + v2) = 0;
    }
}
