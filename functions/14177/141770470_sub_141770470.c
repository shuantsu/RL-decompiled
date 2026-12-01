/* sub_141770470 @ 0x141770470
 * source (likely, from 1 reporter call): ..\..\Opcode\src\OPC_MeshInterface.cpp:231
 * 46 bytes, 4 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1417471b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142072c78 "..\\..\\Opcode\\src\\OPC_MeshInterface.cpp"
 *   0x142072ca0 "MeshInterface::SetPointers: pointer is null"
 * interface:
 *   signature: i8@rax sub_141770470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141770440_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141770470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141770470_0) == 40, "");

// 0x141770470 sub_141770470 (46 bytes)
// likely: the result (heuristic)
int8_t sub_141770470(struct s_141770470_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a2 == 0 || a3 == 0) {
        return sub_1417471b0("MeshInterface::SetPointers: pointer is null", "..\\..\\Opcode\\src\\OPC_MeshInterface.cpp", 231);
    }
    a1->f0x18_64 = a2;
    a1->f0x20_64 = a3;
    return 1;
}
