/* sub_14152b6b0 @ 0x14152b6b0
 * 114 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152b6c4 (indirect)
 *   0x14152b6d0 sub_1413e46e0
 *   0x14152b6e5 (indirect)
 *   0x14152b6f2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14152b6fb sub_1413ccf90
 *   0x14152b705 sub_1413e3260
 *   0x14152b70d sub_1413e5460
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14152b6b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152b6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14152b6b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b6b0_0) == 40, "");

struct s_14152b6b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b6b0_32) == 8, "");

struct s_1413e46e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e3260_0; /* likely: accessed elsewhere (types.h) */

// 0x14152b6b0 sub_14152b6b0 (114 bytes)
// likely: that there is no result (heuristic)
void sub_14152b6b0(struct s_14152b6b0_0 *a1)
{
    struct s_14152b6b0_32 *v1, *v3;
    struct s_1413e46e0_0 *v2;
    struct s_1413e3260_0 *v4;

    v1 = (struct s_14152b6b0_32 *)a1->f0x20_64;
    v2 = (struct s_1413e46e0_0 *)VCALL(v1, 84)(v1) /* likely */;
    if ((uint8_t)sub_1413e46e0(v2) == 0) {
        v3 = (struct s_14152b6b0_32 *)a1->f0x20_64;
        v4 = (struct s_1413e3260_0 *)VCALL(v3, 84)(v3) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1413ccf90(a1->f0x20_64);
        sub_1413e3260(v4, 0);
        sub_1413e5460(v2);
    }
    return;
}
