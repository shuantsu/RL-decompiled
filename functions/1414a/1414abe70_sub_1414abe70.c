/* sub_1414abe70 @ 0x1414abe70
 * registered (likely) as "clear" in the table at 0x142017830 (20 entries)
 * 119 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414abe92 (indirect)
 *   0x1414abead (indirect)
 *   0x1414abebe (indirect)
 *   0x1414abec7 sub_1413e39a0
 *   0x1414abecf sub_1413ccf90
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_1414abe70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414abe70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414abe70_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414abe70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abe70_0) == 56, "");

struct s_1414abe70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414abe70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abe70_32) == 32, "");

struct s_1414abe70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414abe70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abe70_33) == 232, "");

struct s_1414abe70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abe70_34) == 8, "");

struct s_1413e39a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414abe70 sub_1414abe70 (119 bytes)
__regs_t sub_1414abe70(struct s_1414abe70_0 *a1)
{
    uint128_t xmm0; // = xmm0 at entry
    struct s_1414abe70_32 *v1;
    struct s_1414abe70_33 *v2;
    struct s_1414abe70_34 *v3;

    v1 = (struct s_1414abe70_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1414abe70_33 *)VCALL(v1, 2)(v1, /*out xmm0*/ &xmm0) /* likely */;
        if ((uint32_t)(uint64_t)v2 != 2) {
            v3 = NULL;
        } else {
            v3 = (struct s_1414abe70_34 *)v1->f0x18_64;
        }
    } else {
        v2 = (struct s_1414abe70_33 *)a1->f0x30_64;
        v3 = (struct s_1414abe70_34 *)v2->f0xe0_64;
    }
    if (v3 == NULL) {
        return __regs(/*rax*/ (uint64_t)v2, /*xmm0*/ xmm0);
    }
    if (VCALL(v3, 84)(v3) /* likely */ != 0) {
        sub_1413e39a0(VCALL(v3, 84)(v3) /* likely */);
    }
    sub_1413ccf90(v3);
    return __tailcall(AK__TempAlloc__DumpTempAllocsToFile());
}
