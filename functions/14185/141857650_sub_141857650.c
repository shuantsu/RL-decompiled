/* sub_141857650 @ 0x141857650
 * source (likely, from 1 reporter call): ..\..\Opcode\src\IcePrunable.cpp:116
 * 36 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1417471b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142090878 "..\\..\\Opcode\\src\\IcePrunable.cpp"
 *   0x1420908a0 "Invalid pruning section"
 * interface:
 *   signature: i8@rax sub_141857650(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141857650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[62];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141857650_0) == 63, "");

// 0x141857650 sub_141857650 (36 bytes)
// likely: the result (heuristic)
int8_t sub_141857650(struct s_141857650_0 *a1, uint32_t a2)
{
    if (a2 > 2) {
        return sub_1417471b0("Invalid pruning section", "..\\..\\Opcode\\src\\IcePrunable.cpp", 116);
    }
    a1->f0x3e_8 = a2;
    return 1;
}
