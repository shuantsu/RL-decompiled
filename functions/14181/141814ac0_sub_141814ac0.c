/* sub_141814ac0 @ 0x141814ac0
 * source (likely, from 1 reporter call): ..\..\Physics\src\HardwareAbstraction.cpp
 * 175 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141814afb sub_141748260
 *   0x141814b19 sub_14180e260
 *   0x141814b2f sub_14180e100
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420819b0 "..\\..\\Physics\\src\\HardwareAbstraction.cpp"
 *   0x1420819e0 "Attempt to create fluid in non-fluid type compartment!"
 * interface:
 *   signature: i64@rax sub_141814ac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141814ac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814ac0_1) == 36, "");

// 0x141814ac0 sub_141814ac0 (175 bytes)
// likely: the result (heuristic)
uint64_t sub_141814ac0(void *a1, struct s_141814ac0_1 *a2)
{
    void *v1;

    if (a2 != NULL && a2->f0x20_32 != 1) {
        return (sub_141748260(2, "..\\..\\Physics\\src\\HardwareAbstraction.cpp", 233, 0, "Attempt to create fluid in non-fluid type compartment!") & 0xffffffffffffff00) | 0;
    }
    v1 = (void *)sub_14180e260(__noarg, a2);
    if (v1 == NULL) {
        v1 = (void *)sub_14180e100(a1 + 376, 1);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    return VCALL(v1, 138)(v1, a1 + 584) /* likely */;
}
