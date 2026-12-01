/* sub_140583e80 @ 0x140583e80
 * 241 bytes, 7 blocks, 54 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * globals:
 *   0x1422c423c g_1422c423c read 4
 * interface:
 *   signature: void sub_140583e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140583e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1084];
    union { uint32_t f0x43c_32; float f0x43c_f32; };
    uint32_t f0x440_32;
    uint8_t _pad_0x444[132];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140583e80_0) == 1228, "");

// 0x140583e80 sub_140583e80 (241 bytes)
// likely: that there is no result (heuristic)
void sub_140583e80(struct s_140583e80_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v2, v4, v5, v6, v7;
    void *v3;

    v1 = as_f32(a7);
    v2 = as_f32(a6);
    v3 = (void *)a5;
    v4 = as_f32(a9);
    v5 = as_f32(a8);
    if (a1->f0x440_32 != 0 && a1->f0x4c8_32 == 0) {
        if (100.0f > a1->f0x43c_f32) {
            v6 = *(float_u *)&g_1422c423c / 100.0f;
            if (0.0f > v6) {
                v7 = 0.0f;
            } else {
                v7 = f32_min_x86(v6, 1.0f);
            }
            *(uint32_u *)a4 = f32_to_i32_trunc(v5 / v7);
            *(uint32_u *)v3 = f32_to_i32_trunc(v4 / v7);
            *(uint32_u *)a2 = f32_to_i32_trunc(v2 - ((float)(int64_t)(uint64_t)*(uint32_u *)a4 - v5) * 0.5f);
            *(uint32_u *)a3 = f32_to_i32_trunc(v1 - ((float)(int64_t)(uint64_t)*(uint32_u *)v3 - v4) * 0.5f);
            return;
        }
    }
    *(uint32_u *)a4 = f32_to_i32_trunc(v5);
    *(uint32_u *)v3 = f32_to_i32_trunc(v4);
    *(uint32_u *)a2 = f32_to_i32_trunc(v2);
    *(uint32_u *)a3 = f32_to_i32_trunc(v1);
    return;
}
