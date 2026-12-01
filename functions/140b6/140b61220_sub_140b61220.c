/* sub_140b61220 @ 0x140b61220
 * 58 bytes, 6 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140b61080
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b61220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61080_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140b61220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b61220_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61220_0) == 140, "");

struct s_140b61080_2; /* likely: accessed elsewhere (types.h) */

struct s_140b61220_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61220_32) == 12, "");

// 0x140b61220 sub_140b61220 (58 bytes)
// likely: the result (heuristic)
int32_t sub_140b61220(struct s_140b61220_0 *a1, uint64_t a2, struct s_140b61080_2 *a3)
{
    int32_t v1;
    struct s_140b61220_32 *v2;
    int64_t v3;

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (struct s_140b61220_32 *)a1->f0x80_64;
    v3 = 0;
    while (v2->f0x4_64 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0;
        }
        v2 = (void *)v2 + 88;
    }
    return sub_140b61080(a1, v2->f0x0_32, a3, 0xffffffff);
}
