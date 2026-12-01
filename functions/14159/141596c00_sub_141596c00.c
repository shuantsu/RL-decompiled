/* sub_141596c00 @ 0x141596c00
 * 80 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141596c1f sub_14157ac90
 * tail calls:
 *   sub_141543270
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141596c00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141596c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596c00_0) == 36, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141596c00 sub_141596c00 (80 bytes)
// likely: the result (heuristic)
uint64_t sub_141596c00(struct s_141596c00_0 *a1, struct s_14157ac90_1 *a2)
{
    bool v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1 == NULL;
    if (!v1) {
        a1->f0x20_32 = (a1->f0x20_32 + 1) & 0x8fbfffff;
    }
    v2 = sub_14157ac90((void *)a1 + 88, a2);
    if (!v1 && ((uint8_t)(uint64_t)a1 & 1) == 0) {
        v3 = a1->f0x20_32;
        if ((v3 & 0x3fffff) != 0) {
            a1->f0x20_32 = v3 - 1;
            return sub_141543270(a1);
        }
        v2 = v3;
    }
    return v2;
}
