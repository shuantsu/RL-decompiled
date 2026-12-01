/* sub_141363f70 @ 0x141363f70
 * 61 bytes, 4 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141363f70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141363f70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363f70_0) == 8, "");

// 0x141363f70 sub_141363f70 (61 bytes)
// likely: the result (heuristic)
int32_t sub_141363f70(struct s_141363f70_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5;

    if (a1->f0x0_32 < 2) {
        v1 = 1;
    } else {
        v1 = 1;
        do {
            v2 = a1->f0x4_32;
            if (v2 < 2) break;
            v3 = a1->f0x0_32 >> 1;
            v4 = v3 == 0 ? 1 : v3;
            v5 = v2 >> 1;
            a1->f0x0_32 = v4;
            v1 = v1 + 1;
            a1->f0x4_32 = v5 == 0 ? 1 : v5;
        } while (v4 > 1);
    }
    return v1;
}
