/* sub_1413d8d60 @ 0x1413d8d60
 * 114 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d8d73 (indirect)
 *   0x1413d8d80 (indirect)
 *   0x1413d8d8d (indirect)
 *   0x1413d8d9a (indirect)
 *   0x1413d8da7 (indirect)
 *   0x1413d8dad sub_14139e5d0
 *   0x1413d8db6 sub_14139e5d0
 *   0x1413d8dbf sub_14139e5d0
 * tail calls:
 *   sub_14139e5d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413d8d60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d8d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint8_t _pad_0xa8[1376];
    uint64_t f0x608_64; /* pointer */
    uint8_t _pad_0x610[80];
    uint64_t f0x660_64; /* pointer */
    uint8_t _pad_0x668[200];
    uint64_t f0x730_64; /* pointer */
    uint8_t _pad_0x738[664];
    uint64_t f0x9d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d8d60_0) == 2520, "");

// 0x1413d8d60 sub_1413d8d60 (114 bytes)
// likely: the result (heuristic)
int32_t sub_1413d8d60(struct s_1413d8d60_0 *a1)
{
    VCALL(&a1->f0xa0_64, 1)((void *)a1 + 160) /* likely */;
    VCALL(&a1->f0x608_64, 1)((void *)a1 + 1544) /* likely */;
    VCALL(&a1->f0x660_64, 1)((void *)a1 + 1632) /* likely */;
    VCALL(&a1->f0x730_64, 1)((void *)a1 + 1840) /* likely */;
    VCALL(&a1->f0x9d0_64, 1)((void *)a1 + 2512) /* likely */;
    sub_14139e5d0(a1);
    sub_14139e5d0((void *)a1 + 40);
    sub_14139e5d0((void *)a1 + 80);
    return sub_14139e5d0((void *)a1 + 120);
}
