/* sub_1415ccb70 @ 0x1415ccb70
 * 348 bytes, 1 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ccbdf sub_1415c8b10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415ccb70(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2, f64 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ccb70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccb70_0) == 112, "");

// 0x1415ccb70 sub_1415ccb70 (348 bytes)
// likely: that there is no result (heuristic)
void sub_1415ccb70(struct s_1415ccb70_0 *a1, uint64_t a2, double a3, double a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    float v2, v3, v11;
    double v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(uint64_u *)local_98 = 0x3ff0000000000000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint128_u *)local_88 = 0;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0x3ff0000000000000;
    v1 = v_fconvert64to32x2((uint128_t)a5);
    *(uint128_u *)local_68 = 0;
    v2 = (float)a3;
    v3 = (float)a4;
    sub_1415c8b10(local_98, v_fconvert32to64x2(v1)) /* likely */;
    v4 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v3 * 0.00061035156f)));
    v5 = *(double_u *)&local_68[8] * v4;
    v6 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v2 * 0.00061035156f)));
    v7 = *(double_u *)&local_98[8] * v6;
    v8 = *(double_u *)&local_88[8] * v6 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v2 * 0.5f + as_f32((uint32_t)v_fconvert64to32x2((uint128_t)a6)))));
    v9 = *(double_u *)local_78 * v4;
    v10 = *(double_u *)&local_78[8] * v4;
    v11 = v3 * 0.5f + as_f32((uint32_t)v_fconvert64to32x2((uint128_t)a7));
    a1->f0x40_f64 = *(double_u *)local_98 * v6;
    a1->f0x50_f64 = v7;
    a1->f0x60_f64 = v8;
    a1->f0x48_f64 = v9;
    a1->f0x58_f64 = v10;
    a1->f0x68_f64 = v5 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v11)));
    return;
}
