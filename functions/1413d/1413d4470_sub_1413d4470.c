/* sub_1413d4470 @ 0x1413d4470
 * 143 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d44a5 sub_1413cee70
 *   0x1413d44ba sub_14145fae0
 *   0x1413d44dd (indirect)
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_1413d4470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413d4470_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4470_2) == 107, "");

struct s_14145fae0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413d4470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[67];
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4470_0) == 108, "");

struct s_1413d4470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4470_32) == 36, "");

// 0x1413d4470 sub_1413d4470 (143 bytes)
uint64_t sub_1413d4470(struct s_1413d4470_0 *a1, struct s_14145fae0_2 *a2, struct s_1413d4470_2 *a3, void *a4)
{
    void *v1;

    if (*(uint32_u *)(*(uint64_u *)a4 + 32) != 0 && (a1->f0x6b_8 & 1) != 0) {
        sub_1413cee70(a3, a4);
    }
    sub_14145fae0((void *)a1 + 216, a1, a2, a3);
    if (*(uint32_u *)(*(uint64_u *)a4 + 32) != 0 && a3->f0x6a_8 >> 7 != 0) {
        v1 = (void *)a1->f0x20_64;
        VCALL(v1, 35)(v1, a3) /* likely */;
    }
    return AK__TempAlloc__DumpTempAllocsToFile();
}
