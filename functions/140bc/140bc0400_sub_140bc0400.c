/* sub_140bc0400 @ 0x140bc0400
 * 37 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140bc06f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140bc0400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbf640_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140bc0400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bc06f0_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0400_0) == 16, "");

struct s_140bc0430_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc06f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc0400 sub_140bc0400 (37 bytes)
// likely: that there is no result (heuristic)
void sub_140bc0400(struct s_140bc0400_0 *a1, struct s_140bc0430_2 *a2)
{
    struct s_140bc06f0_0 *v1;
    uint64_t v2;

    v1 = (struct s_140bc06f0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0x8_64;
        if (v2 != 0 && a2 != NULL) {
            sub_140bc06f0(v1, v2, a2); return;
        }
    }
    return;
}
