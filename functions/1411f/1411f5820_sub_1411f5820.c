/* sub_1411f5820 @ 0x1411f5820
 * 54 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f5825 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411f5820(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f5820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f5820_32 * */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5820_0) == 168, "");

struct s_1411f5820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5820_32) == 224, "");

// 0x1411f5820 sub_1411f5820 (54 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f5820(struct s_1411f5820_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    struct s_1411f5820_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_1411f5820_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = v1->f0xd8_64;
        if (v2 != 0) {
            return ((fn_t)v2)(a1->f0xa0_64, rdx) /* likely */;
        }
    }
    return 0;
}
