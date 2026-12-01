/* sub_141341670 @ 0x141341670
 * 69 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141341677 __chkstk
 *   0x14134169a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141341670(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141341340_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141341670_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341670_0) == 152, "");

// 0x141341670 sub_141341670 (69 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_141341670(struct s_141341670_0 *a1, uint64_t a2)
{
    uint64_t v1;

    __chkstk();
    v1 = VCALL(&a1->f0x90_64, 1)(a1, (void *)a1 + 48, 15 - a1->f0x8_64, a2) /* likely */;
    if ((uint32_t)v1 != 0) {
        a1->f0x0_32 = a1->f0x0_32 | 0x10;
        return 1;
    }
    return v1;
}
