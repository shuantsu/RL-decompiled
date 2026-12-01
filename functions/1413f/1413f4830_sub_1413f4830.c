/* sub_1413f4830 @ 0x1413f4830
 * 158 bytes, 15 blocks, 45 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413f4830(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f4830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4830_0) == 77, "");

struct s_1413f4830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4830_1) == 16, "");

// 0x1413f4830 sub_1413f4830 (158 bytes)
// likely: that there is no result (heuristic)
void sub_1413f4830(struct s_1413f4830_0 *a1, struct s_1413f4830_1 *a2)
{
    uint8_t v1, v7;
    uint32_t v2, v6, v8;
    uint16_t v3;
    bool v4;
    int8_t v5;

    a1->f0x4c_8 = a1->f0x4c_8 | 0x10;
    v1 = a1->f0x4c_8;
    v2 = a1->f0x30_32;
    a1->f0x34_32 = v2;
    v3 = a2->f0xc_16;
    v4 = v3 == 0;
    if (!v4) {
        v5 = a2->f0xf_8;
        if ((v5 & 0x40) != 0 || v5 > -1 || v4) {
            v6 = v3 | v2;
        } else {
            v6 = ~(uint32_t)v3 & v2;
        }
        a1->f0x30_32 = v6;
    }
    if ((a2->f0xf_8 & 0x20) == 0) {
        a1->f0x48_32 = 0;
    } else {
        a1->f0x48_32 = (int8_t)a2->f0xe_8;
    }
    if (f32_to_i32_trunc(a2->f0x4_f32) != f32_to_i32_trunc(a1->f0x38_f32)) {
        v7 = v1 | 8;
    } else if (f32_to_i32_trunc(a2->f0x8_f32) != f32_to_i32_trunc(a1->f0x3c_f32)) {
        v7 = v1 | 8;
    } else {
        v7 = v1 & 0xf7;
    }
    a1->f0x4c_8 = v7;
    v8 = a2->f0x8_32;
    a1->f0x38_32 = a2->f0x4_32;
    a1->f0x3c_32 = v8;
    return;
}
