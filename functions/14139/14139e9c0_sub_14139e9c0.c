/* sub_14139e9c0 @ 0x14139e9c0
 * 55 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139e9d0 (indirect)
 *   0x14139e9d6 sub_1413781b0
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_14139e9c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14139e9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[3456];
    uint64_t f0xdd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e9c0_0) == 3552, "");

// 0x14139e9c0 sub_14139e9c0 (55 bytes)
__regs_t sub_14139e9c0(struct s_14139e9c0_0 *a1)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x50_64;
    VCALL(v1, 6)(v1, /*out xmm0*/ &v2) /* likely */;
    sub_1413781b0(a1, /*out rax*/ &v3);
    if (a1->f0xdd8_64 == 0) {
        return __regs(/*rax*/ v3, /*xmm0*/ v2);
    }
    return __tailcall(AK__TempAlloc__DumpTempAllocsToFile());
}
