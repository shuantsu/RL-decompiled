/* sub_140408340 @ 0x140408340
 * 104 bytes, 7 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140408340(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140408340_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408340_1) == 12, "");

struct s_140408340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408340_0) == 160, "");

// 0x140408340 sub_140408340 (104 bytes)
// likely: the result (heuristic)
int32_t sub_140408340(struct s_140408340_0 *a1, struct s_140408340_1 *a2)
{
    int32_t v1;
    void *v2, *v5;
    float v3;
    int64_t v4;

    v1 = a2->f0x8_32;
    if (v1 < 3 || (uint32_t)v1 == a1->f0x9c_32) {
        return 1;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = *(float_u *)(v2 + 4) - *(float_u *)v2;
    v4 = 2;
    do {
        v5 = v2 + (v4 << 2);
        if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v5 - *(float_u *)(v5 - 4) - v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f) break;
        v4 = v4 + 1;
    } while (v4 < v1);
    return 0;
}
