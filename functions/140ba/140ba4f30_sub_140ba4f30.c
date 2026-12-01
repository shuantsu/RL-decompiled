/* sub_140ba4f30 @ 0x140ba4f30
 * 32 bytes, 5 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140ba4f30(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba4f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba4f30_0) == 280, "");

// 0x140ba4f30 sub_140ba4f30 (32 bytes)
// likely: the result (heuristic)
int32_t sub_140ba4f30(struct s_140ba4f30_0 *a1, uint64_t a2)
{
    int32_t v1, v3;
    uint32_t v2;

    if ((int32_t)a2 <= 0) {
        a2 = a1->f0x114_32;
    }
    v1 = a1->f0x10c_32;
    if ((int32_t)a2 < v1) {
        v2 = v1;
    } else {
        v3 = a1->f0x110_32;
        v2 = (int32_t)a2 < v3 ? (uint32_t)a2 : (uint32_t)v3;
    }
    return v2;
}
