/* sub_1412f2560 @ 0x1412f2560
 * 94 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f2565 __chkstk
 *   0x1412f25b2 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412f2560(i64 a0@rcx, i32 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141213ba0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412f2560_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f2560_0) == 24, "");

// 0x1412f2560 sub_1412f2560 (94 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_1412f2560(struct s_1412f2560_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 1) {
        if (v1 == 2) {
            return ((fn_t)a1->f0x10_64)(a2, a3, a1) /* likely */;
        }
        return 0;
    }
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        ((fn_t)v2)(a2, a3, a1->f0x8_64, a1) /* likely */;
    }
    return 1;
}
