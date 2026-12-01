/* sub_1400cd650 @ 0x1400cd650
 * 82 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cd675 sub_1400cda40
 *   0x1400cd68c sub_1400ceac0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420007f8 "RandomNumberGeneratorPointer"
 *   0x1420014d2 "RandomNumberStore"
 *   0x1420014e4 "RandomNumberStoreSize"
 * interface:
 *   signature: void sub_1400cd650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cd650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cd650_0) == 56, "");

// 0x1400cd650 sub_1400cd650 (82 bytes)
// likely: that there is no result (heuristic)
void sub_1400cd650(struct s_1400cd650_0 *a1, void *a2)
{
    uint32_t local_1c;

    sub_1400cda40(a2, "RandomNumberStore", "RandomNumberGeneratorPointer", (void *)a1 + 40) /* likely */;
    sub_1400ceac0(a2, "RandomNumberStore", "RandomNumberStoreSize");
    a1->f0x30_64 = (int32_t)local_1c;
    return;
}
