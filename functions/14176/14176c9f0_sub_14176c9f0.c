/* sub_14176c9f0 @ 0x14176c9f0
 * 167 bytes, 17 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14176c9f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176c9f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176c9f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176c9f0_1) == 12, "");

struct s_14176c9f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176c9f0_0) == 12, "");

// 0x14176c9f0 sub_14176c9f0 (167 bytes)
// likely: that there is no result (heuristic)
void sub_14176c9f0(struct s_14176c9f0_0 *a1, struct s_14176c9f0_1 *a2, uint64_t a3, void *a4)
{
    void *v1, *v2, *v5;
    float v3, v4, v6, v7, v8, v9;

    if ((uint32_t)a3 == 0 || a4 == NULL) {
        return;
    }
    a2->f0x0_32 = 0xff7fffff;
    a2->f0x4_32 = 0xff7fffff;
    a2->f0x8_32 = 0xff7fffff;
    a1->f0x0_32 = 0x7f7fffff;
    a1->f0x4_32 = 0x7f7fffff;
    a1->f0x8_32 = 0x7f7fffff;
    v1 = a4 + 8;
    for (;;) {
        v2 = v1 - 8;
        v3 = *(float_u *)v2;
        if (v3 > a2->f0x0_f32) {
            a2->f0x0_f32 = v3;
        }
        v4 = *(float_u *)v2;
        if (!(v4 >= a1->f0x0_f32)) {
            a1->f0x0_f32 = v4;
        }
        v5 = v1 - 4;
        v6 = *(float_u *)v5;
        if (v6 > a2->f0x4_f32) {
            a2->f0x4_f32 = v6;
        }
        v7 = *(float_u *)v5;
        if (!(v7 >= a1->f0x4_f32)) {
            a1->f0x4_f32 = v7;
        }
        v8 = *(float_u *)v1;
        if (v8 > a2->f0x8_f32) {
            a2->f0x8_f32 = v8;
        }
        v9 = *(float_u *)v1;
        if (!(v9 >= a1->f0x8_f32)) {
            a1->f0x8_f32 = v9;
        }
        if ((uint32_t)a3 != 1) {
            v1 = v1 + 12;
            a3 = (uint32_t)a3 - 1;
        } else {
            break;
        }
    }
    return;
}
