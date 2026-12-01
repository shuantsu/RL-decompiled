/* sub_140fbc140 @ 0x140fbc140
 * 100 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbc15b sub_141031880
 *   0x140fbc179 sub_141031880
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fbc140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbc140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fbc140_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc140_0) == 128, "");

struct s_141031880_2; /* likely: accessed elsewhere (types.h) */

// 0x140fbc140 sub_140fbc140 (100 bytes)
// likely: the result (heuristic)
uint64_t sub_140fbc140(struct s_140fbc140_0 *a1, uint64_t a2, struct s_141031880_2 *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_141031880((void *)a1 + 40, a2, a3);
    v2 = v1;
    while (v2 == 0) {
        a1 = (struct s_140fbc140_0 *)a1->f0x78_64;
        if (a1 == NULL) {
            return (uint64_t)a1;
        }
        v1 = sub_141031880((void *)a1 + 40, (uint32_t)a2, a3);
        v2 = v1;
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
