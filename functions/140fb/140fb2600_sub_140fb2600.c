/* sub_140fb2600 @ 0x140fb2600
 * 22 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140fb2600(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb2600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140fb2600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2600_0) == 72, "");

struct s_140fb2600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2600_32) == 96, "");

// 0x140fb2600 sub_140fb2600 (22 bytes)
// likely: the result (heuristic)
uint64_t sub_140fb2600(struct s_140fb2600_0 *a1)
{
    struct s_140fb2600_32 *v1;

    v1 = (struct s_140fb2600_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    return v1->f0x58_64;
}
