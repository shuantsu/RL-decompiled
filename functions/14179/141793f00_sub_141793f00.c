/* sub_141793f00 @ 0x141793f00
 * 32 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141793f14 sub_141793780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141793f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141793f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141793780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793f00_0) == 16, "");

struct s_141793780_0; /* likely: accessed elsewhere (types.h) */

// 0x141793f00 sub_141793f00 (32 bytes)
// likely: the result (heuristic)
int8_t sub_141793f00(struct s_141793f00_0 *a1, void *a2)
{
    if (a2 != NULL) {
        sub_141793780(a1->f0x8_64, a2);
        return 1;
    }
    return 0;
}
