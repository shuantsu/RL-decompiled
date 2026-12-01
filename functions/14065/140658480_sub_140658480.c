/* sub_140658480 @ 0x140658480
 * 132 bytes, 7 blocks, 35 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140658480(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140658480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140658480_0) == 24, "");

// 0x140658480 sub_140658480 (132 bytes)
// likely: the result (heuristic)
int8_t sub_140658480(struct s_140658480_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    uint32_t v5;
    float v7;

    v1 = (void *)a5;
    v2 = a3;
    v3 = (void *)a1->f0x10_64;
    if (a2 != 0) {
        v4 = v2 * 48;
        *(uint32_u *)a4 = *(uint32_u *)(v3 + v4 + 32);
        v5 = *(uint32_u *)(a1->f0x10_64 + v4 + 40);
    } else {
        v6 = v2 * 48;
        *(uint32_u *)a4 = *(uint32_u *)(v3 + v6 + 28);
        v5 = *(uint32_u *)(a1->f0x10_64 + v6 + 36);
    }
    *(uint32_u *)v1 = v5;
    v7 = as_f32((uint32_t)((uint128_t)*(uint32_u *)a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (1e-8f > v7 && 1e-8f > as_f32(v5 & 0x7fffffff)) {
        *(uint32_u *)a4 = 0x3f800000;
        *(uint32_u *)v1 = 0x3f800000;
    }
    return 1e-8f > v7;
}
