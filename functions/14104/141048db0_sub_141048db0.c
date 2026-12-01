/* sub_141048db0 @ 0x141048db0
 * 144 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141048de1 powf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_141048db0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141048620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141048db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[36];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[2];
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048db0_0) == 111, "");

// 0x141048db0 sub_141048db0 (144 bytes)
// likely: that there is no result (heuristic)
void sub_141048db0(struct s_141048db0_0 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2;
    uint32_t v3, v4;

    if (a1->f0x6e_8 == 0 && !f32_lessgreater(as_f32((uint32_t)a2), a1->f0x68_f32)) {
        return;
    }
    v1 = powf(2.0f, insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.00083333335f), 0, 32)) /* likely */;
    v2 = as_f32((uint32_t)v1) * a1->f0x64_f32 * 65536.0f + 0.5f;
    if (!(v2 >= 2147483600.0f)) {
        v3 = f32_to_i64_trunc(v2);
        v4 = v3 == 0 ? 1 : v3;
    } else {
        v4 = 0x7fffffff;
    }
    a1->f0x68_32 = a2;
    a1->f0x34_32 = v4;
    a1->f0x38_32 = v4;
    a1->f0x3c_32 = 1024;
    a1->f0x6e_8 = 0;
    return;
}
