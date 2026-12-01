/* sub_140fa6050 @ 0x140fa6050
 * 80 bytes, 6 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fa6050(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa6050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6050_0) == 12, "");

struct s_140fa6050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6050_32) == 8, "");

// 0x140fa6050 sub_140fa6050 (80 bytes)
// likely: the result (heuristic)
int32_t sub_140fa6050(struct s_140fa6050_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    v2 = ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v1;
    for (; (uint64_t)v1 != v2; v1 = (uint64_t)v1 + 16) {
        if (*(uint32_u *)v1 == a2) break;
    }
    v3 = (uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8;
    if (v3 == 0) {
        return 0;
    }
    return *(uint32_u *)(*(uint64_u *)v3 + 4);
}
