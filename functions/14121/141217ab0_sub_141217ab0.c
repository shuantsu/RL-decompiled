/* sub_141217ab0 @ 0x141217ab0
 * 46 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141217ab5 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141217ab0(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141217ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217ab0_0) == 224, "");

// 0x141217ab0 sub_141217ab0 (46 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_141217ab0(struct s_141217ab0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    v1 = a1->f0xd8_64;
    if (v1 != 0) {
        return ((fn_t)v1)(a2, (uint32_t)a3, a3) /* likely */;
    }
    return v1;
}
