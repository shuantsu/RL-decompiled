/* sub_141645bf0 @ 0x141645bf0
 * 56 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141645c11 strncmp (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a61b8 g_1423a61b8 read 8
 *   0x1423a61c0 g_1423a61c0 read 8
 * interface:
 *   signature: i8@rax sub_141645bf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141645bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141645bf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645bf0_0) == 64, "");

struct s_141645bf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645bf0_32) == 36, "");

// 0x141645bf0 sub_141645bf0 (56 bytes)
// likely: the result (heuristic)
int8_t sub_141645bf0(struct s_141645bf0_0 *a1)
{
    struct s_141645bf0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141645bf0_32 *)a1->f0x38_64;
    v2 = *(uint64_u *)&g_1423a61c0;
    if (v1->f0x20_32 >= v2) {
        if ((uint32_t)strncmp(v1->f0x0_64, *(uint64_u *)&g_1423a61b8, v2) /* likely */ == 0) {
            return 1;
        }
    }
    return 0;
}
