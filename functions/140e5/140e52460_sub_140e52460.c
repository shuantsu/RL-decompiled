/* sub_140e52460 @ 0x140e52460
 * 99 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e52469 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e52477 sub_140d9d4d0
 *   0x140e52486 sub_140da5940
 *   0x140e524b7 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512f60 g_142512f60 read 8
 * interface:
 *   signature: void sub_140e52460(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e52460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint8_t f0x248_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52460_0) == 585, "");

// 0x140e52460 sub_140e52460 (99 bytes)
// likely: that there is no result (heuristic)
void sub_140e52460(struct s_140e52460_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    AK__TempAlloc__DumpTempAllocsToFile();
    if ((a1->f0x248_8 & 2) != 0) {
        if (sub_140d9d4d0() != 0) {
            sub_140da5940(__noarg, 0);
        }
    }
    v1 = (void *)a1 - 96;
    v2 = *(ptr_u *)v1;
    v3 = *(uint64_u *)&g_142512f60;
    shadow_0 = 1;
    VTCALL(v2, 69)(v1, v3, (void *)a1 + 720, &shadow_0, 0) /* likely */;
    return;
}
