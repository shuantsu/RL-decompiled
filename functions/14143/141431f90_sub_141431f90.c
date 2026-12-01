/* sub_141431f90 @ 0x141431f90
 * 646 bytes, 16 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141431fd8 (indirect)
 *   0x14143207b (indirect)
 *   0x1414320a1 (indirect)
 *   0x1414320cd atan2f (import)
 *   0x141432104 acosf (import)
 *   0x141432148 (indirect)
 *   0x141432167 sinf (import)
 *   0x14143217e cosf (import)
 *   0x141432196 (indirect)
 *   0x1414321c5 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_141431f90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141431f90_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431f90_2) == 8, "");

struct s_141431f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[16];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431f90_0) == 80, "");

struct s_141431f90_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431f90_3) == 8, "");

// 0x141431f90 sub_141431f90 (646 bytes)
// likely: that there is no result (heuristic)
void sub_141431f90(struct s_141431f90_0 *a1, void *a2, struct s_141431f90_2 *a3, struct s_141431f90_3 *a4, uint32_t a5, uint32_t a6)
{
    float v1, v3, v4, v5, v6, v7, v9, v10, v11, v13, v21, v22;
    uint32_t v2;
    uint128_t v8, v14, v17, v18, v19, v20;
    int32_t v12;
    uint64_t v15;
    void *v16;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = a1->f0x38_f32;
    if (f32_unordered(v3, 0.0f) || f32_lessgreater(v3, 0.0f)) {
        v4 = a3->f0x4_f32;
        v5 = a3->f0x0_f32;
        v6 = (a4->f0x4_f32 - v4) / v1 * v3;
        v7 = (v5 - a4->f0x0_f32) / v1 * v3;
        if (v2 == 2) {
            v8 = atan2f((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000)) /* likely */;
            v9 = a1->f0x4c_f32 * 0.25f + v3;
            v10 = as_f32((uint32_t)v8) + 3.1415927f - as_f32((uint32_t)v8);
            v11 = v10 / (as_f32((uint32_t)acosf(v3 / v9, v9) /* likely */) * 2.0f);
            v12 = f32_to_i32_trunc(v11);
            v13 = v10 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v12 + 1)));
            VCALL(a2, 4)(a2, v5 - v6, v4 - v7, insert128(v8, as_u32(v11), 0, 32)) /* likely */;
            if (v12 >= 1) {
                v14 = insert128(v8, as_u32(as_f32((uint32_t)v8) + v13), 0, 32);
                v15 = (uint32_t)v12;
                do {
                    v16 = *(ptr_u *)a2;
                    v17 = sinf(v14) /* likely */;
                    v18 = insert128(v17, as_u32(as_f32((uint32_t)v17) * a1->f0x38_f32 + a3->f0x4_f32), 0, 32);
                    v19 = cosf(v14) /* likely */;
                    v20 = insert128(v19, as_u32(as_f32((uint32_t)v19) * a1->f0x38_f32 + a3->f0x0_f32), 0, 32);
                    VTCALL(v16, 4)(a2, v20, v18) /* likely */;
                    v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) + v13), 0, 32);
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            VCALL(a2, 4)(a2, v6 + a3->f0x0_f32, v7 + a3->f0x4_f32) /* likely */;
        } else {
            if (v2 != 1) {
                v21 = 0.0f;
                v22 = 0.0f;
            } else {
                v21 = v6;
                v22 = v7;
            }
            VCALL(a2, 4)(a2, v5 - v6 + v22, v4 - v7 - v21) /* likely */;
            VCALL(a2, 4)(a2, v6 + a3->f0x0_f32 + v22, v7 + a3->f0x4_f32 - v21) /* likely */;
        }
    } else {
        VCALL(a2, 4)(a2, a3->f0x0_32, a3->f0x4_32) /* likely */;
    }
    return;
}
