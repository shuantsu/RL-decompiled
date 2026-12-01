/* sub_141396fd0 @ 0x141396fd0
 * 62 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141397004 sub_141397360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141396fd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396fd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141396fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141397360_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396fd0_0) == 32, "");

struct s_141397360_1; /* likely: accessed elsewhere (types.h) */

// 0x141396fd0 sub_141396fd0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_141396fd0(struct s_141396fd0_0 *a1, void *a2, uint32_t a3)
{
    struct s_141397360_1 *v1;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_38 = 0;
    v1 = (struct s_141397360_1 *)a1->f0x18_64;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_30 = 16;
    sub_141397360(a1, v1, local_48, a2, a3);
    return;
}
