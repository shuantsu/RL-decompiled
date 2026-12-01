/* sub_140382070 @ 0x140382070
 * 223 bytes, 5 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140382070(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140382070_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140382070_0) == 16, "");

// 0x140382070 sub_140382070 (223 bytes)
// likely: the result (heuristic)
float sub_140382070(struct s_140382070_0 *a1, void *a2)
{
    float v1, v4, v5, v10, v13;
    uint64_t v2, v3, v6, v7, v9;
    bool v8, v11, v12;

    v1 = a1->f0x4_f32;
    v2 = (uint64_t)a2 + 12;
    v3 = (uint64_t)a2 + 16;
    v4 = a1->f0x8_f32;
    v5 = a1->f0x0_f32;
    v6 = (uint64_t)a2 + 8;
    v7 = (uint64_t)a2 + 20;
    v8 = !(v5 >= 0.0f);
    v9 = (uint64_t)a2 + 4;
    v10 = *(float_u *)(v8 ? v2 : (uint64_t)a2);
    v11 = !(v1 >= 0.0f);
    v12 = !(v4 >= 0.0f);
    v13 = *(float_u *)(v12 ? v7 : v6);
    return v4 * *(float_u *)(v12 ? v6 : v7);
}
