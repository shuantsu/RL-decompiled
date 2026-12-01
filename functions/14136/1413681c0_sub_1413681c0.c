/* sub_1413681c0 @ 0x1413681c0
 * 57 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413681cd sub_1413690f0
 *   0x1413681e5 sub_1413709c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr|stored
 * interface:
 *   signature: void sub_1413681c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413681c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413681c0_0) == 40, "");

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413681c0 sub_1413681c0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_1413681c0(struct s_1413681c0_0 *a1)
{
    void *v1;

    sub_1413690f0(a1);
    v1 = (void *)a1->f0x20_64;
    if ((void *)v1 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v1);
        a1->f0x20_64 = (uint64_t)&g_1423a1290;
    }
    return;
}
