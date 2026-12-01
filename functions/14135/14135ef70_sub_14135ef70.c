/* sub_14135ef70 @ 0x14135ef70
 * 40 bytes, 5 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14137ce90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14135ef70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135ef70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14135ef70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c0710_1 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135ef70_0) == 28, "");

struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

// 0x14135ef70 sub_14135ef70 (40 bytes)
// likely: the result (heuristic)
uint64_t sub_14135ef70(struct s_14135ef70_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_1413c0710_1 *v1;

    if (a2 != NULL && *(uint8_t *)a2 != 0) {
        v1 = (struct s_1413c0710_1 *)a1->f0x8_64;
        if (v1 != NULL) {
            return sub_14137ce90(v1, a2, a1->f0x18_32 | a3, a4);
        }
    }
    return 0;
}
