/* sub_1414403a0 @ 0x1414403a0
 * 172 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414403bb floor (import)
 *   0x141440406 floor (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423a1b34 g_1423a1b34 read|addr|indexed 4
 * interface:
 *   signature: void sub_1414403a0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i8 a3@r9)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414403a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[68];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414403a0_0) == 140, "");

struct s_1414403a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414403a0_1) == 13, "");

// 0x1414403a0 sub_1414403a0 (172 bytes)
// likely: that there is no result (heuristic)
void sub_1414403a0(struct s_1414403a0_0 *a1, struct s_1414403a0_1 *a2, uint128_t a3, uint8_t a4)
{
    float v1;
    int64_t v2, v4;
    uint32_t v3;

    if (a4 != 0) {
        return;
    }
    if ((a2->f0xc_8 & 1) != 0) {
        v1 = as_f32((uint32_t)a3) * 4.0f + 0.5f;
        a3 = (uint128_t)as_u32((float)(as_f64((uint64_t)floor((double)v1, a2, insert128(a3, as_u32(v1), 0, 32)) /* likely */) * 0.25));
    } else {
        v2 = f64_to_i64_trunc(as_f64((uint64_t)floor((double)as_f32((uint32_t)a3)) /* likely */));
        v3 = (uint32_t)v2 + ((uint32_t)(v2 + 3) >> 2);
        if (v3 > 255) {
            v4 = 255;
        } else {
            v4 = *(uint32_u *)(g_1423a1b34 + ((uint64_t)*(uint8_t *)((void *)a1 + v3 + 4784) << 2));
        }
        a3 = (uint128_t)as_u32((float)v4);
    }
    return;
}
