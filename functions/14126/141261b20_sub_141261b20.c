/* sub_141261b20 @ 0x141261b20
 * 77 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141261b25 __chkstk
 *   0x141261b53 sub_1411f1750
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141261b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141261b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f1750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261b20_0) == 24, "");

struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_141261b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261b20_32) == 24, "");

// 0x141261b20 sub_141261b20 (77 bytes)
// likely: the result (heuristic)
uint64_t sub_141261b20(struct s_141261b20_0 *a1, uint64_t a2)
{
    struct s_1411f1750_0 *v1;
    struct s_141261b20_32 *v2;
    uint64_t local_28;
    uint64_t local_20;

    __chkstk();
    if (a1 != NULL && a2 != 0) {
        v1 = (struct s_1411f1750_0 *)a1->f0x10_64;
        local_20 = 0;
        local_28 = a2;
        if (v1 != NULL) {
            v2 = (struct s_141261b20_32 *)sub_1411f1750(v1, &local_28) /* likely */;
            if (v2 != NULL) {
                return v2->f0x10_64;
            }
        }
    }
    return 0;
}
