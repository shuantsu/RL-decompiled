/* sub_1413cd180 @ 0x1413cd180
 * 229 bytes, 26 blocks, 66 instructions; found by CallTarget (High confidence); state ok
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1413cd180(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413cd180_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413cd180_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd180_0) == 48, "");

// 0x1413cd180 sub_1413cd180 (229 bytes)
// likely: the result (heuristic)
int8_t sub_1413cd180(struct s_1413cd180_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a1->f0x0_f32;
    if (!(v1 >= -3.4028235e38f)) {
        return 0;
    }
    if (!(3.4028235e38f >= v1)) {
        return 0;
    }
    v2 = a1->f0x4_f32;
    if (!(v2 >= -3.4028235e38f) || !(3.4028235e38f >= v2)) {
        return 0;
    }
    v3 = a1->f0x8_f32;
    if (!(v3 >= -3.4028235e38f) || !(3.4028235e38f >= v3)) {
        return 0;
    }
    v4 = a1->f0xc_f32;
    if (!(v4 >= -3.4028235e38f) || !(3.4028235e38f >= v4)) {
        return 0;
    }
    v5 = a1->f0x10_f32;
    if (!(v5 >= -3.4028235e38f) || !(3.4028235e38f >= v5)) {
        return 0;
    }
    v6 = a1->f0x14_f32;
    if (!(v6 >= -3.4028235e38f) || !(3.4028235e38f >= v6)) {
        return 0;
    }
    v7 = a1->f0x18_f32;
    if (!(v7 >= -3.4028235e38f) || !(3.4028235e38f >= v7)) {
        return 0;
    }
    v8 = a1->f0x1c_f32;
    if (!(v8 >= -3.4028235e38f) || !(3.4028235e38f >= v8)) {
        return 0;
    }
    v9 = a1->f0x20_f32;
    if (!(v9 >= -3.4028235e38f) || !(3.4028235e38f >= v9)) {
        return 0;
    }
    v10 = a1->f0x24_f32;
    if (!(v10 >= -3.4028235e38f) || !(3.4028235e38f >= v10)) {
        return 0;
    }
    v11 = a1->f0x28_f32;
    if (v11 >= -3.4028235e38f && 3.4028235e38f >= v11) {
        v12 = a1->f0x2c_f32;
        if (v12 >= -3.4028235e38f && 3.4028235e38f >= v12) {
            return 1;
        }
    }
    return 0;
}
