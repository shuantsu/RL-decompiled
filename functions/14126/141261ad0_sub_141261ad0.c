/* sub_141261ad0 @ 0x141261ad0
 * 66 bytes, 6 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141261ad5 __chkstk
 *   0x141261b01 sub_1411f1750
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141261ad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141261ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f1750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261ad0_0) == 24, "");

struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

// 0x141261ad0 sub_141261ad0 (66 bytes)
// likely: the result (heuristic)
void *sub_141261ad0(struct s_141261ad0_0 *a1, void *a2)
{
    struct s_1411f1750_0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    __chkstk();
    if (a1 != NULL && a2 != NULL) {
        v1 = (struct s_1411f1750_0 *)a1->f0x10_64;
        local_20 = 0;
        local_28 = (uint64_t)a2;
        if (v1 != NULL) {
            return (void *)sub_1411f1750(v1, &local_28) /* likely */;
        }
    }
    return NULL;
}
