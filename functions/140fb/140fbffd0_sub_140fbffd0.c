/* sub_140fbffd0 @ 0x140fbffd0
 * 241 bytes, 5 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fbffd0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbffd0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbffd0_2) == 12, "");

// 0x140fbffd0 sub_140fbffd0 (241 bytes)
// likely: that there is no result (heuristic)
void sub_140fbffd0(void *a1, uint32_t a2, struct s_140fbffd0_2 *a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v8, *v18, *v19;
    float v3, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v5, v7;
    uint64_t v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a3->f0x0_f32;
    v4 = a3->f0x8_f32;
    v5 = 0;
    do {
        v6 = v5;
        v7 = v5 + 1;
        v8 = a1 + (v6 << 4);
        v9 = v4 * *(float_u *)(v8 + 4);
        v10 = v3 * *(float_u *)v8;
        v11 = v3 * *(float_u *)(v8 + 8);
        v12 = v4 * *(float_u *)(v8 + 12);
        v5 = v7;
    } while ((!(v10 >= as_f32(as_u32(v9) ^ 0x80000000)) || !(v11 >= as_f32(as_u32(v12) ^ 0x80000000))) && v5 < a2);
    v13 = v11 + v12 + 1.1920929e-7f;
    v14 = v9 + v10 + 1.1920929e-7f;
    v15 = v13 * v13;
    v16 = v14 * v14;
    v17 = a4 / (v15 + v16);
    v18 = v2 + ((uint64_t)*(uint8_t *)(v1 + v6) << 2);
    *(float_u *)v18 = v17 * v16 + *(float_u *)v18;
    v19 = v2 + ((uint64_t)*(uint8_t *)(v1 + v7) << 2);
    *(float_u *)v19 = v17 * v15 + *(float_u *)v19;
    return;
}
