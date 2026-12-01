/* sub_140ebf9a0 @ 0x140ebf9a0
 * 84 bytes, 8 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140ebf9a0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebf9a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebf9a0_2) == 12, "");

// 0x140ebf9a0 sub_140ebf9a0 (84 bytes)
// likely: the result (heuristic)
int32_t sub_140ebf9a0(void *a1, uint8_t a2, struct s_140ebf9a0_2 *a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    void *v4;

    if (a2 != 0) {
        return 1;
    }
    v1 = a3->f0x0_64;
    v2 = v1 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
    if (v1 >= v2) {
        return 1;
    }
    v3 = *(uint32_u *)a1;
    v4 = (void *)v1;
    while (*(uint32_u *)v4 != v3) {
        v4 = v4 + 4;
        if ((uint64_t)v4 >= v2) {
            return 1;
        }
    }
    return (uint32_t)(((uint64_t)v4 - v1) >> 2) == -1;
}
