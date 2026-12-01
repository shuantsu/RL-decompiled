/* sub_1413c7210 @ 0x1413c7210
 * 96 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c7254 sub_1413c5b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413c7210(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c7210_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c7210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7210_16) == 16, "");

struct s_1413c7210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7210_32) == 29, "");

// 0x1413c7210 sub_1413c7210 (96 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c7210(void *a1)
{
    uint64_t v1;
    struct s_1413c7210_16 *v2;

    v1 = (uint64_t)a1 & 0xfffffffffffff000;
    v2 = (struct s_1413c7210_16 *)sub_1413c5b40(*(uint64_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a1 - v1 - 56) / 56) << 3) + 40) + 64, 7);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    return *(uint8_t *)(v2->f0x8_64 + 28);
}
