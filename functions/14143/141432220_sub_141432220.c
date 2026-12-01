/* sub_141432220 @ 0x141432220
 * 1049 bytes, 20 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141432266 (indirect)
 *   0x1414323bd sub_141432640
 *   0x1414323f3 sqrtf (import)
 *   0x14143253f sub_141431dd0
 *   0x141432590 sub_141432640
 *   0x1414325af (indirect)
 *   0x1414325c7 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_141432220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141431dd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141432220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432220_0) == 84, "");

struct s_141432220_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432220_3) == 8, "");

struct s_141432220_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432220_2) == 8, "");

struct s_141432220_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432220_32) == 8, "");

// 0x141432220 sub_141432220 (1049 bytes)
// likely: that there is no result (heuristic)
void sub_141432220(struct s_141432220_0 *a1, void *a2, struct s_141432220_2 *a3, struct s_141432220_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_141432220_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint128_t v21, v24, v25;
    int32_t v22;
    void *v23;
    uint32_t local_c8;

    v1 = (struct s_141432220_32 *)a5;
    v2 = as_f32(a7);
    v3 = as_f32(a6);
    v4 = a1->f0x38_f32;
    if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
        v5 = a4->f0x0_f32;
        v6 = v1->f0x0_f32;
        v7 = a4->f0x4_f32;
        v8 = v1->f0x4_f32 - v7;
        v9 = a3->f0x0_f32;
        v10 = a3->f0x4_f32;
        v11 = v7 - v10;
        v12 = (v3 + v2) * a1->f0x50_f32;
        v13 = v11 * v4 / v3;
        v14 = (v9 - v5) * v4 / v3;
        v15 = (v6 - v5) * v11 - (v5 - v9) * v8;
        v16 = v8 * v4 / v2;
        v17 = (v5 - v6) * v4 / v2;
        if (!(v15 > 0.0f)) {
            v18 = (v17 + v14) * 0.5f;
            v19 = (v16 + v13) * 0.5f;
            v20 = v19 * v19;
            v21 = sqrtf(v18 * v18 + v20, v15, v20, v3) /* likely */;
            v22 = a1->f0x3c_32;
            if ((uint32_t)(v22 - 2) > 1 || !(a1->f0x4c_f32 * 0.125f > v4 - as_f32((uint32_t)v21))) {
                if (v22 >= 0) {
                    if (v22 < 2) {
                        sub_141432640(a1, a2, a3, a4, v1, v13, v14, v16, v17, v22, a1->f0x48_32, v12, (uint32_t)v21);
                        return;
                    }
                    if (v22 == 2) {
                        sub_141431dd0(a1, a2, v5, v7, v13, v14, v16, v17) /* likely */;
                        return;
                    }
                }
                VCALL(a2, 4)(a2, v5 + v13, v7 + v14) /* likely */;
                v23 = *(ptr_u *)a2;
                v24 = (uint128_t)as_u32(v16 + a4->f0x0_f32);
                v25 = (uint128_t)as_u32(v17 + a4->f0x4_f32);
            } else {
                v26 = v10 + v14;
                v23 = *(ptr_u *)a2;
                v27 = v9 + v13;
                v28 = v7 + v17;
                v29 = v5 + v16;
                v30 = v5 + v13;
                v31 = v7 + v14;
                v32 = v1->f0x4_f32 + v17 - v28;
                v33 = v1->f0x0_f32 + v16 - v29;
                local_c8 = as_u32(v29);
                v34 = v30 - v27;
                v35 = v31 - v26;
                v36 = v32 * v34 - v33 * v35;
                if (v12 > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v36)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))) {
                    v24 = (uint128_t)as_u32(v30);
                    v25 = (uint128_t)as_u32(v31);
                } else {
                    v37 = ((v26 - v28) * v33 - (v27 - v29) * v32) / v36;
                    v24 = (uint128_t)as_u32(v34 * v37 + v27);
                    v25 = (uint128_t)as_u32(v35 * v37 + v26);
                }
            }
            ((fn_t)*(uint64_u *)(v23 + 32))(a2, v24, v25) /* likely */;
        } else {
            sub_141432640(a1, a2, a3, a4, v1, v13, v14, v16, v17, 1, f32_min_x86(v3, v2) / v4, v12, 0);
        }
    } else {
        VCALL(a2, 4)(a2, a4->f0x0_32, a4->f0x4_32) /* likely */;
    }
    return;
}
