/* sub_140a13a20 @ 0x140a13a20
 * 46 bytes, 6 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a13a20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a13a20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a13a20_1) == 12, "");

struct s_140a13a20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a13a20_0) == 12, "");

// 0x140a13a20 sub_140a13a20 (46 bytes)
// likely: the result (heuristic)
int32_t sub_140a13a20(struct s_140a13a20_0 *a1, struct s_140a13a20_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    v1 = a2->f0x0_64;
    v2 = a1->f0x0_64;
    if (v2 < v1) {
        return 0xffffffff;
    }
    if (v2 > v1) {
        return 1;
    }
    v3 = a2->f0x8_32 & 1;
    v4 = a1->f0x8_32 & 1;
    if (v4 >= v3) {
        return v4 > v3;
    }
    return 0xffffffff;
}
