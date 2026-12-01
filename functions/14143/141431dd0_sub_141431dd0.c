/* sub_141431dd0 @ 0x141431dd0
 * 439 bytes, 8 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141431e26 atan2f (import)
 *   0x141431e41 atan2f (import)
 *   0x141431e64 acosf (import)
 *   0x141431e8c (indirect)
 *   0x141431ee7 sinf (import)
 *   0x141431efd cosf (import)
 *   0x141431f15 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_141431dd0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2 (likely), v128 a3@xmm3 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters likely, at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141431dd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141431dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[16];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431dd0_0) == 80, "");

// 0x141431dd0 sub_141431dd0 (439 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_141431dd0(struct s_141431dd0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v4, v7, v8, v9, v10, v12;
    uint128_t v5, v6, v13, v16, v17, v18, v19;
    int32_t v11;
    uint64_t v14;
    void *v15;

    v1 = as_f32(a8);
    v2 = as_f32(a7);
    v3 = as_f32(a5);
    v4 = as_f32(a6);
    v5 = atan2f(v4, v3) /* likely */;
    v6 = atan2f(v1, v2) /* likely */;
    v7 = a1->f0x38_f32;
    v8 = a1->f0x4c_f32 * 0.25f + v7;
    v9 = as_f32((uint32_t)acosf(v7 / v8, v8) /* likely */) * 2.0f;
    VCALL(a2, 4)(a2, insert128(a3, as_u32(as_f32((uint32_t)a3) + v3), 0, 32), insert128(a4, as_u32(as_f32((uint32_t)a4) + v4), 0, 32)) /* likely */;
    if (as_f32((uint32_t)v5) > as_f32((uint32_t)v6)) {
        v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32);
    }
    v10 = as_f32((uint32_t)v6) - as_f32((uint32_t)v5);
    v11 = f32_to_i32_trunc(v10 / v9);
    v12 = v10 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v11 + 1)));
    if (v11 >= 1) {
        v13 = insert128(v5, as_u32(as_f32((uint32_t)v5) + v12), 0, 32);
        v14 = (uint32_t)v11;
        do {
            v15 = *(ptr_u *)a2;
            v16 = sinf(v13) /* likely */;
            v17 = insert128(v16, as_u32(as_f32((uint32_t)v16) * a1->f0x38_f32 + as_f32((uint32_t)a4)), 0, 32);
            v18 = cosf(v13) /* likely */;
            v19 = insert128(v18, as_u32(as_f32((uint32_t)v18) * a1->f0x38_f32 + as_f32((uint32_t)a3)), 0, 32);
            VTCALL(v15, 4)(a2, v19, v17) /* likely */;
            v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) + v12), 0, 32);
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    VCALL(a2, 4)(a2, insert128(a3, as_u32(as_f32((uint32_t)a3) + v2), 0, 32), insert128(a4, as_u32(as_f32((uint32_t)a4) + v1), 0, 32)) /* likely */; return;
}
