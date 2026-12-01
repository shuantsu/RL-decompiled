/* sub_14111eb10 @ 0x14111eb10
 * 180 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111eb76 expf (import)
 *   0x14111eb9f expf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14111eb10(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14111eb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111eb10_0) == 37, "");

// 0x14111eb10 sub_14111eb10 (180 bytes)
// likely: that there is no result (heuristic)
void sub_14111eb10(struct s_14111eb10_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v5;
    float v4;

    v1 = a5;
    v2 = a6;
    a1->f0xc_32 = a2;
    a1->f0x10_f32 = a3;
    a1->f0x24_8 = v2;
    a1->f0x8_32 = v1;
    if (v2 == 0) {
        v3 = 0xc58fe95d;
    } else {
        v3 = 0xc47a992f;
    }
    v4 = as_f32((uint32_t)a2) * a3;
    a1->f0x14_32 = (uint32_t)expf(insert128(v3, as_u32(as_f32((uint32_t)v3) / v4), 0, 32), insert128(a2, as_u32(v4), 0, 32)) /* likely */;
    a1->f0x18_f32 = a4;
    if (v2 != 0) {
        v5 = 0xc47a992f;
    } else {
        v5 = 0xc58fe95d;
    }
    a1->f0x1c_32 = (uint32_t)expf(insert128(v5, as_u32(as_f32((uint32_t)v5) / (as_f32((uint32_t)a2) * a4)), 0, 32)) /* likely */;
    return;
}
