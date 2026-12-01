/* sub_1413b5640 @ 0x1413b5640
 * 84 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b566b sub_1413750f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413b5640(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b5640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5640_1) == 48, "");

// 0x1413b5640 sub_1413b5640 (84 bytes)
// likely: the result (heuristic)
uint64_t sub_1413b5640(uint64_t a1, struct s_1413b5640_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x10_64 & 0xfffffffffffffffc;
    v2 = sub_1413750f0(v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff, 5381);
    return ((a2->f0x18_64 ^ a2->f0x28_64) >> 7) ^ a2->f0x20_64 ^ a2->f0x18_64 ^ a2->f0x28_64 ^ v2;
}
