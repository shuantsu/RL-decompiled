/* sub_141083d30 @ 0x141083d30
 * 50 bytes, 6 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141083d70
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141083d30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141083870_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141083d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141083d30_32 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083d30_0) == 60, "");

struct s_141083d30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141083d70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083d30_32) == 16, "");

struct s_141083d70_0; /* likely: accessed elsewhere (types.h) */

// 0x141083d30 sub_141083d30 (50 bytes)
// likely: that there is no result (heuristic)
void sub_141083d30(struct s_141083d30_0 *a1, uint32_t a2)
{
    struct s_141083d30_32 *v1;
    uint64_t v2;

    v1 = (struct s_141083d30_32 *)a1->f0x30_64;
    v2 = ((uint64_t)a1->f0x38_32 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    while (v1->f0x0_32 != a2) {
        v1 = (void *)v1 + 16;
        if ((uint64_t)v1 == v2) {
            return;
        }
    }
    sub_141083d70(v1->f0x8_64, a1); return;
}
