/* sub_1413c6da0 @ 0x1413c6da0
 * 100 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c6de4 sub_1413c5b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413c6da0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c6da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c6da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6da0_32) == 16, "");

struct s_1413c6da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6da0_33) == 28, "");

// 0x1413c6da0 sub_1413c6da0 (100 bytes)
// likely: that there is no result (heuristic)
void sub_1413c6da0(void *a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 & 0xfffffffffffff000;
    if (sub_1413c5b40(*(uint64_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a1 - v1 - 56) / 56) << 3) + 40) + 64, 7) == 0) {
        return;
    }
    return;
}
