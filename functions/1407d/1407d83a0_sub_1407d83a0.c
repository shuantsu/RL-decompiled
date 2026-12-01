/* sub_1407d83a0 @ 0x1407d83a0
 * 917 bytes, 35 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d8429 sub_1403963c0
 *   0x1407d84a3 sub_1407b4730
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141ca0c60 u"WARNING! UNavigationMeshBase::IsConvex called on poly with l..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dbfb0 g_1422dbfb0 read 4
 * interface:
 *   signature: i32@rax sub_1407d83a0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d83a0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407d83a0_2) == 12, "");

struct s_1407d83a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d83a0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d83a0_0) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d83a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d83a0_32) == 12, "");

struct s_1407d83a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d83a0_33) == 12, "");

// 0x1407d83a0 sub_1407d83a0 (917 bytes)
// likely: the result (heuristic)
int32_t sub_1407d83a0(struct s_1407d83a0_0 *a1, uint128_t a2, struct s_1407d83a0_2 *a3)
{
    float v1, v6, v7, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    int32_t v2;
    struct s_1407d83a0_32 *v3;
    uint32_t v4;
    struct s_1407d83a0_33 *v5, *v8, *v30;
    int64_t v9, v10, v11, v31;
    void *v13;
    uint64_t v14, v32;
    uint8_t local_d8[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (!(0.0f > as_f32((uint32_t)a2))) {
        if (!(1e-8f > as_f32((uint32_t)(insert128(a2, as_u32(as_f32((uint32_t)a2) - 0.0f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            v1 = as_f32((uint32_t)a2);
        } else {
            v1 = 0.1f;
        }
    } else {
        v1 = *(float_u *)&g_1422dbfb0;
    }
    v2 = a1->f0x8_32;
    if (v2 > 2) {
        if (0.0001f > as_f32(a3->f0x0_32 & 0x7fffffff) && 0.0001f > as_f32(a3->f0x4_32 & 0x7fffffff)) {
            if (0.0001f > as_f32(a3->f0x8_32 & 0x7fffffff)) {
                v3 = (struct s_1407d83a0_32 *)sub_1407b4730(local_d8, a1);
                v4 = v3->f0x8_32;
                a3->f0x0_64 = v3->f0x0_64;
                a3->f0x8_32 = v4;
            }
        }
        v5 = (struct s_1407d83a0_33 *)a1->f0x0_64;
        v6 = a3->f0x8_f32;
        v7 = a3->f0x4_f32;
        shadow_1 = as_u32(v6);
        v8 = v5;
        v9 = 1;
        v10 = 0;
        for (;;) {
            *(uint64_u *)local_d8 = v8->f0x0_64;
            if (v9 > -1) {
                v11 = v9 >= v2 ? 0 : v9;
            } else {
                v11 = (int64_t)v2 - 1;
            }
            v12 = *(float_u *)local_d8;
            v13 = (void *)v5 + v11 * 12;
            v14 = *(uint64_u *)v13;
            v15 = *(float_u *)&local_d8[4];
            v16 = v12 - as_f32((uint32_t)v14);
            v17 = v8->f0x8_f32;
            v18 = v15 - as_f32((uint32_t)(v14 >> 32));
            v19 = v17 - *(float_u *)(v13 + 8);
            v20 = v18 * v18 + v16 * v16 + v19 * v19;
            if (f32_unordered(v20, 1.0f) || f32_lessgreater(v20, 1.0f)) {
                if (!(1e-8f > v20)) {
                    v21 = 1.0f / f32_sqrt(v20);
                    v19 = v21 * v19;
                    v18 = v21 * v18;
                    v16 = v21 * v16;
                    v22 = v19;
                    v23 = v18;
                } else {
                    v18 = 0.0f;
                    v19 = 0.0f;
                    v16 = 0.0f;
                    v22 = 0.0f;
                    v23 = 0.0f;
                }
            } else {
                v22 = v19;
                v23 = v18;
            }
            v24 = a3->f0x0_f32;
            v25 = v24 * v19 - v6 * v16;
            v26 = v6 * v18 - v22 * v7;
            v27 = v7 * v16 - v24 * v23;
            v28 = v25 * v25 + v26 * v26 + v27 * v27;
            if (f32_unordered(v28, 1.0f) || f32_lessgreater(v28, 1.0f)) {
                if (!(1e-8f > v28)) {
                    v29 = 1.0f / f32_sqrt(v28);
                    v25 = v25 * v29;
                    v26 = v26 * v29;
                    v27 = v27 * v29;
                } else {
                    v25 = 0.0f;
                    v26 = 0.0f;
                    v27 = 0.0f;
                }
            }
            v30 = v5;
            v31 = 0;
            do {
                v32 = v30->f0x0_64;
                if (!(as_f32(as_u32(v1) ^ 0x80000000) > as_f32((uint32_t)(v32 >> 32)) * v25 + as_f32((uint32_t)v32) * v26 + v27 * v30->f0x8_f32 - (v25 * v15 + v12 * v26 + v27 * v17))) goto continue_1407d86ad;
                return 0;
            continue_1407d86ad:
                v31 = v31 + 1;
                v30 = (void *)v30 + 12;
            } while (v31 < v2);
            v10 = v10 + 1;
            if (v10 >= v2) {
                return 1;
            }
            v8 = (void *)v8 + 12;
            v9 = v9 + 1;
            v6 = as_f32(shadow_1);
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING! UNavigationMeshBase::IsConvex called on poly with less than 3 vertices.") /* likely */;
    return 0;
}
