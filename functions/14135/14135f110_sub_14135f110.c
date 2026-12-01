/* sub_14135f110 @ 0x14135f110
 * 69 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135f13a sub_14137e4c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i8@rax sub_14135f110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135ef70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14135f110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c0710_1 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135f110_0) == 28, "");

struct s_14137e4c0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

// 0x14135f110 sub_14135f110 (69 bytes)
// likely: the result (heuristic)
int8_t sub_14135f110(struct s_14135f110_0 *a1, void *a2, struct s_14137e4c0_2 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1413c0710_1 *v2;
    uint64_t v3;

    v1 = a5;
    if (a2 == NULL || *(uint8_t *)a2 == 0 || a3 == NULL) {
        return 0;
    }
    v2 = (struct s_1413c0710_1 *)a1->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_14137e4c0(v2, a2, a3, a4, a1->f0x18_32 | v1);
    return v3;
}
