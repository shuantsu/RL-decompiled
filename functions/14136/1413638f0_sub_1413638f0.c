/* sub_1413638f0 @ 0x1413638f0
 * 151 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141363949 sub_141363310
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413638f0(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413638f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413638f0_1) == 8, "");

// 0x1413638f0 sub_1413638f0 (151 bytes)
// likely: the result (heuristic)
uint64_t sub_1413638f0(uint32_t a1, struct s_1413638f0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6;

    v1 = a1 & 0xfff;
    if (v1 == 50) {
        v2 = (a2->f0x0_32 + 3) >> 2;
        v3 = (a2->f0x4_32 + 3) >> 2;
        return ((v3 == 0 ? 1 : v3) * (v2 == 0 ? 1 : v2)) << 3;
    }
    if (v1 - 51 < 3 || v1 - 61 < 2) {
        v4 = (a2->f0x0_32 + 3) >> 2;
        v5 = (a2->f0x4_32 + 3) >> 2;
        return ((v5 == 0 ? 1 : v5) * (v4 == 0 ? 1 : v4)) << 4;
    }
    v6 = sub_141363310(a1, a2->f0x0_32);
    return v6 * a2->f0x4_32;
}
