/* sub_1413684d0 @ 0x1413684d0
 * 189 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136853f sub_1413709c0
 *   0x141368571 memmove (import)
 * tail calls:
 *   sub_141368ac0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 * interface:
 *   signature: void sub_1413684d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1413684d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413684d0_0) == 16, "");

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413684d0 sub_1413684d0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_1413684d0(struct s_1413684d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    if (a1->f0x8_64 == a3) {
        sub_141368ac0(a1, a1, 0); return;
    }
    v1 = (a2 + a3) << 3;
    v2 = (void *)(a1->f0x0_64 - 8 + v1);
    v3 = a3;
    while (v3 != 0) {
        v4 = *(ptr_u *)v2;
        if ((void *)v4 != &g_1423a1290) {
            sub_1413709c0(*(uint64_u *)v4);
        }
        v2 = v2 - 8;
        v3 = v3 - 1;
    }
    v5 = a1->f0x0_64;
    memmove(v5 + (a2 << 3), v5 + v1, (a1->f0x8_64 - a2 - a3) << 3) /* likely */;
    a1->f0x8_64 = a1->f0x8_64 - a3;
    return;
}
