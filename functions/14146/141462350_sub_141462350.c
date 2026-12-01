/* sub_141462350 @ 0x141462350
 * 600 bytes, 12 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146249d sqrtf (import)
 *   0x1414624cc sqrtf (import)
 *   0x14146253f (indirect)
 *   0x14146256e (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141462350(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters likely, at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141462350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141462350_1) == 12, "");

// 0x141462350 sub_141462350 (600 bytes)
// likely: the result (heuristic)
int8_t sub_141462350(void *a1, struct s_141462350_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t r8; // = r8 at entry
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21;
    uint128_t v14;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    shadow_2 = as_u32(a3);
    v1 = as_f32(a7);
    v2 = as_f32(a8);
    v3 = v1 - a3;
    v4 = as_f32(a5);
    v5 = v2 - a4;
    v6 = as_f32(a6);
    v7 = v5 * v5 + v3 * v3;
    v8 = a2->f0x8_f32 * 0.25f;
    v9 = as_f32(as_u32((v4 - v1) * v5 - (v6 - v2) * v3) & 0x7fffffff);
    if (v8 * v8 * v7 >= v9 * v9) {
        if (f32_unordered(v7, 0.0f) || f32_lessgreater(v7, 0.0f)) {
            v10 = ((v6 - a4) * v5 + (v4 - a3) * v3) / v7;
            if (!(0.0f > v10) && !(v10 > 1.0f)) {
                VCALL(a1, 4)(a1, v1, v2) /* likely */;
                return 1;
            }
        }
        v11 = v4 - a3;
        v12 = v6 - a4;
        v13 = v11 * v11;
        v14 = sqrtf(v12 * v12 + v13, v13, r8, v7) /* likely */;
        v15 = v1 - v4;
        v16 = v2 - v6;
        v17 = v15 * v15;
        v18 = as_f32((uint32_t)sqrtf(v16 * v16 + v17, v17) /* likely */) + as_f32((uint32_t)v14);
        if (f32_unordered(v18, 0.0f) || f32_lessgreater(v18, 0.0f)) {
            v19 = as_f32((uint32_t)v14) / v18;
            v20 = v11 * v19 + as_f32(shadow_2);
            v21 = v12 * v19 + as_f32(shadow_3);
            VCALL(a1, 4)(a1, (v15 * v19 + v4 - v20) * v19 + v20, (v16 * v19 + v6 - v21) * v19 + v21) /* likely */;
        }
        VCALL(a1, 4)(a1, v1, v2) /* likely */;
        return 1;
    }
    return 0;
}
