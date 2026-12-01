/* sub_1413c28e0 @ 0x1413c28e0
 * 47 bytes, 7 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413b4ac0
 *   sub_1413b4b70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413c28e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1413c28e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_1413b4ac0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c28e0_0) == 1056, "");

struct s_1413b4b70_1; /* likely: accessed elsewhere (types.h) */

struct s_1413b4ac0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c28e0 sub_1413c28e0 (47 bytes)
// likely: that there is no result (heuristic)
void sub_1413c28e0(struct s_1413c28e0_0 *a1, struct s_1413b4b70_1 *a2, int32_t a3)
{
    struct s_1413b4ac0_0 *v1;

    v1 = (struct s_1413b4ac0_0 *)a1->f0x418_64;
    if (a3 > 22) {
        if (v1 == NULL) {
            v1 = (void *)a1 + 80;
        }
        sub_1413b4b70(v1, a2); return;
    }
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    sub_1413b4ac0(v1, a2); return;
}
