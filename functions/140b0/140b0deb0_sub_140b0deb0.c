/* sub_140b0deb0 @ 0x140b0deb0
 * 362 bytes, 27 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0deb9 sub_1406f8fb0
 *   0x140b0df47 sub_1406f90e0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b0deb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b0deb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0deb0_0) == 108, "");

// 0x140b0deb0 sub_140b0deb0 (362 bytes)
// likely: the result (heuristic)
int32_t sub_140b0deb0(struct s_140b0deb0_0 *a1)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_1406f8fb0(a1) == 0) {
        return 1;
    }
    if (0.0f > a1->f0x44_f32) {
        return 2;
    }
    if (0.0f > a1->f0x48_f32) {
        return 3;
    }
    if (0.0f > a1->f0x4c_f32) {
        return 4;
    }
    if (0.0f > a1->f0x50_f32) {
        return 5;
    }
    if (0.0f > a1->f0x54_f32) {
        return 6;
    }
    if ((uint8_t)sub_1406f90e0((void *)a1 + 76) == 0) {
        return 7;
    }
    if (0.0f > a1->f0x58_f32) {
        return 8;
    }
    v1 = a1->f0x40_32;
    if ((v1 & 1) == (((uint8_t)v1 & 2) != 0)) {
        return 9;
    }
    v2 = a1->f0x38_32;
    if ((v2 & 1) == (((uint8_t)v2 & 2) != 0)) {
        return 10;
    }
    if (0.0f > a1->f0x60_f32) {
        return 11;
    }
    if (0.0f > a1->f0x5c_f32) {
        return 12;
    }
    if (!(0.0f > a1->f0x64_f32)) {
        return 0.0f > a1->f0x68_f32 ? (uint32_t)14 : 0;
    }
    return 13;
}
