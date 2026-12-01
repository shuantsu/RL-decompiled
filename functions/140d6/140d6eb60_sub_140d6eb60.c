/* sub_140d6eb60 @ 0x140d6eb60
 * 75 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6eb75 sub_140334f40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d6eb60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6eb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6eb60_0) == 104, "");

struct s_140334f40_2; /* likely: accessed elsewhere (types.h) */

// 0x140d6eb60 sub_140d6eb60 (75 bytes)
// likely: the result (heuristic)
void *sub_140d6eb60(struct s_140d6eb60_0 *a1, struct s_140334f40_2 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140334f40((void *)a1 + 96, &shadow_0, a2);
    v1 = shadow_0;
    if (v1 != -1) {
        v2 = ((int64_t)v1 << 5) + a1->f0x60_64;
        v3 = v2 == 0 ? 0 : v2 + 16;
        if (v3 != 0) {
            return *(ptr_u *)v3;
        }
    }
    return NULL;
}
