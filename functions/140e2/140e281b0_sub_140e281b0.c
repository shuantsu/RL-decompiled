/* sub_140e281b0 @ 0x140e281b0
 * 74 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e281bd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e281d9 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512bd0 g_142512bd0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e5ee38 slot 83, class_141e5f128 slot 83, class_141e5f418 slot 83, class_141e5fdb0 slot 83, class_141e600d8 slot 83, class_141e9c668 slot 83, class_141e9d818 slot 83, class_141e9e9c0 slot 83, … (27 in all)
 * vtable slots:
 *   slot 83 of 0x141e5ee38 vtable_141e5ee38 [code]
 *   slot 83 of 0x141e5f128 vtable_141e5f128 [code]
 *   slot 83 of 0x141e5f418 vtable_141e5f418 [code]
 *   slot 83 of 0x141e5fdb0 vtable_141e5fdb0 [code]
 *   slot 83 of 0x141e600d8 vtable_141e600d8 [code]
 *   slot 83 of 0x141e9c668 vtable_141e9c668 [code]
 *   slot 83 of 0x141e9d818 vtable_141e9d818 [code]
 *   slot 83 of 0x141e9e9c0 vtable_141e9e9c0 [code]
 *   slot 83 of 0x141e9ecb8 vtable_141e9ecb8 [code]
 *   slot 83 of 0x141e9efb8 vtable_141e9efb8 [code]
 *   slot 83 of 0x141e9f2b8 vtable_141e9f2b8 [code]
 *   slot 83 of 0x141e9f5b8 vtable_141e9f5b8 [code]
 *   slot 83 of 0x141ea59a8 vtable_141ea59a8 [code]
 *   slot 83 of 0x141eb2a50 vtable_141eb2a50 [code]
 *   slot 83 of 0x141eb2e38 vtable_141eb2e38 [code]
 *   slot 83 of 0x141eb3128 vtable_141eb3128 [code]
 * interface:
 *   signature: void sub_140e281b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e281b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e281b0_0) == 8, "");

// 0x140e281b0 sub_140e281b0 (74 bytes)
// likely: that there is no result (heuristic)
void sub_140e281b0(struct s_140e281b0_0 *a1)
{
    uint64_t v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512bd0, 0), 0, 0) /* likely */; return;
}
