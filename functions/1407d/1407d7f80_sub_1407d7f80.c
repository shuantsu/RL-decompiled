/* sub_1407d7f80 @ 0x1407d7f80
 * 1054 bytes, 36 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d8012 sub_1403963c0
 *   0x1407d8099 sub_1407b4210
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141ca0bb0 u"WARNING! UNavigationMeshBase::IsConvex called on poly with l..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dbfb0 g_1422dbfb0 read 4
 * interface:
 *   signature: i32@rax sub_1407d7f80(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d7f80_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7f80_3) == 12, "");

struct s_1407d7f80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7f80_1) == 12, "");

struct s_1407d7f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7f80_0) == 104, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d7f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7f80_32) == 12, "");

// 0x1407d7f80 sub_1407d7f80 (1054 bytes)
// likely: the result (heuristic)
int32_t sub_1407d7f80(struct s_1407d7f80_0 *a1, struct s_1407d7f80_1 *a2, uint128_t a3, struct s_1407d7f80_3 *a4)
{
    float v1, v5, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36;
    int32_t v2;
    struct s_1407d7f80_32 *v3;
    uint32_t v4;
    void *v6, *v7, *v37;
    int64_t v8, v9, v12, v38;
    uint64_t v10, v15, v16, v39, v40;
    uint8_t local_e8[8];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (!(0.0f > as_f32((uint32_t)a3))) {
        if (!(1e-8f > as_f32((uint32_t)(insert128(a3, as_u32(as_f32((uint32_t)a3) - 0.0f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            v1 = as_f32((uint32_t)a3);
        } else {
            v1 = 0.1f;
        }
    } else {
        v1 = *(float_u *)&g_1422dbfb0;
    }
    v2 = a2->f0x8_32;
    if (v2 > 2) {
        if (0.0001f > as_f32(a4->f0x0_32 & 0x7fffffff) && 0.0001f > as_f32(a4->f0x4_32 & 0x7fffffff)) {
            if (0.0001f > as_f32(a4->f0x8_32 & 0x7fffffff)) {
                v3 = (struct s_1407d7f80_32 *)sub_1407b4210(local_e8, a2, a1, 0);
                v4 = v3->f0x8_32;
                a4->f0x0_64 = v3->f0x0_64;
                a4->f0x8_32 = v4;
            }
        }
        v5 = a4->f0x4_f32;
        v6 = (void *)a2->f0x0_64;
        v7 = (void *)a1->f0x60_64;
        shadow_2 = as_u32(v5);
        v8 = 0;
        v9 = 1;
        for (;;) {
            v10 = (uint64_t)*(uint16_u *)(v6 + (v8 << 1)) * 56 + (uint64_t)v7;
            v11 = *(float_u *)(v10 + 8);
            *(uint64_u *)local_e8 = *(uint64_u *)v10;
            if (v9 > -1) {
                v12 = v9 >= v2 ? 0 : v9;
            } else {
                v12 = (int64_t)v2 - 1;
            }
            v13 = *(float_u *)local_e8;
            v14 = *(float_u *)&local_e8[4];
            v15 = (uint64_t)*(uint16_u *)(v6 + (v12 << 1)) * 56 + (uint64_t)v7;
            v16 = *(uint64_u *)v15;
            v17 = v11 - *(float_u *)(v15 + 8);
            v18 = v13 - as_f32((uint32_t)v16);
            v19 = v14 - as_f32((uint32_t)(v16 >> 32));
            v20 = v19 * v19 + v18 * v18 + v17 * v17;
            if (f32_unordered(v20, 1.0f) || f32_lessgreater(v20, 1.0f)) {
                if (!(1e-8f > v20)) {
                    v21 = 1.0f / f32_sqrt(v20);
                    v19 = v21 * v19;
                    v17 = v21 * v17;
                    v18 = v21 * v18;
                    v22 = v17;
                    v23 = v19;
                } else {
                    v17 = 0.0f;
                    v19 = 0.0f;
                    v18 = 0.0f;
                    v22 = 0.0f;
                    v23 = 0.0f;
                }
            } else {
                v22 = v17;
                v23 = v19;
            }
            v24 = a4->f0x0_f32;
            v25 = a4->f0x8_f32 * v19 - v5 * v17;
            v26 = v24 * v22 - a4->f0x8_f32 * v18;
            v27 = v5 * v18 - v24 * v23;
            v28 = v26 * v26 + v25 * v25 + v27 * v27;
            if (f32_unordered(v28, 1.0f) || f32_lessgreater(v28, 1.0f)) {
                if (!(1e-8f > v28)) {
                    v29 = 1.0f / f32_sqrt(v28);
                    v25 = v29 * v25;
                    v26 = v29 * v26;
                    v27 = v29 * v27;
                    v30 = v14 * v26;
                    v31 = v13 * v25;
                    v32 = v11 * v27;
                    v33 = v30 + v31 + v32;
                } else {
                    v25 = 0.0f;
                    v26 = 0.0f;
                    v27 = 0.0f;
                    v33 = 0.0f * v13 + 0.0f * v14 + 0.0f * v11;
                }
            } else {
                v34 = v14 * v26;
                v35 = v13 * v25;
                v36 = v11 * v27;
                v33 = v34 + v35 + v36;
            }
            v37 = v6;
            v38 = 0;
            do {
                v39 = (uint64_t)*(uint16_u *)v37 * 56 + (uint64_t)v7;
                v40 = *(uint64_u *)v39;
                if (!(as_f32(as_u32(v1) ^ 0x80000000) > v26 * as_f32((uint32_t)(v40 >> 32)) + v25 * as_f32((uint32_t)v40) + v27 * *(float_u *)(v39 + 8) - v33)) goto continue_1407d830f;
                return 0;
            continue_1407d830f:
                v38 = v38 + 1;
                v37 = v37 + 2;
            } while (v38 < v2);
            v8 = v8 + 1;
            if (v8 >= v2) {
                return 1;
            }
            v9 = v9 + 1;
            v5 = as_f32(shadow_2);
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING! UNavigationMeshBase::IsConvex called on poly with less than 3 vertices.") /* likely */;
    return 0;
}
