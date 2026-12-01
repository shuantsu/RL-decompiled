/* sub_1417b10d0 @ 0x1417b10d0
 * 251 bytes, 13 blocks, 68 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417b10d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b10d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b10d0_1) == 12, "");

struct s_1417b10d0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b10d0_0) == 12, "");

// 0x1417b10d0 sub_1417b10d0 (251 bytes)
// likely: that there is no result (heuristic)
void sub_1417b10d0(struct s_1417b10d0_0 *a1, struct s_1417b10d0_1 *a2, void *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a2->f0x0_f32;
    v2 = a1->f0x0_f32;
    if (v2 >= as_f32(as_u32(v1) ^ 0x80000000)) {
        if (v2 > v1) {
            v3 = v2 - v1;
            *(float_u *)a3 = v3 * v3 + *(float_u *)a3;
            a1->f0x0_32 = a2->f0x0_32;
        }
    } else {
        v4 = v2 + v1;
        *(float_u *)a3 = v4 * v4 + *(float_u *)a3;
        a1->f0x0_32 = a2->f0x0_32 ^ 0x80000000;
    }
    v5 = a2->f0x4_f32;
    v6 = a1->f0x4_f32;
    if (v6 >= as_f32(as_u32(v5) ^ 0x80000000)) {
        if (v6 > v5) {
            v7 = v6 - v5;
            *(float_u *)a3 = v7 * v7 + *(float_u *)a3;
            a1->f0x4_32 = a2->f0x4_32;
        }
    } else {
        v8 = v6 + v5;
        *(float_u *)a3 = v8 * v8 + *(float_u *)a3;
        a1->f0x4_32 = a2->f0x4_32 ^ 0x80000000;
    }
    v9 = a2->f0x8_f32;
    v10 = a1->f0x8_f32;
    if (!(v10 >= as_f32((uint32_t)((uint128_t)as_u32(v9) ^ 0x80000000)))) {
        v11 = v10 + v9;
        *(float_u *)a3 = v11 * v11 + *(float_u *)a3;
        a1->f0x8_32 = (uint128_t)a2->f0x8_32 ^ 0x80000000;
        return;
    }
    if (v10 > v9) {
        v12 = v10 - v9;
        *(float_u *)a3 = v12 * v12 + *(float_u *)a3;
        a1->f0x8_32 = a2->f0x8_32;
    }
    return;
}
