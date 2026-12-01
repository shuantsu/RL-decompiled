/* sub_140f26ea0 @ 0x140f26ea0
 * 99 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f26ec8 sub_140efca70
 *   0x140f26ede sub_140eb97c0
 *   0x140f26ef2 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eda310 slot 3, class_141edaba8 slot 3, class_141edb440 slot 3, class_141edc570 slot 3, class_141edce08 slot 3
 * vtable slots:
 *   slot 3 of 0x141edab68 vtable_141edab68 [code]
 *   slot 3 of 0x141edb400 vtable_141edb400 [code]
 *   slot 3 of 0x141edbc98 vtable_141edbc98 [code]
 *   slot 3 of 0x141edcdc8 vtable_141edcdc8 [code]
 *   slot 3 of 0x141edd660 vtable_141edd660 [code]
 * interface:
 *   signature: void sub_140f26ea0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f26ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[416];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26ea0_0) == 448, "");

struct s_140eb97c0_2; /* likely: accessed elsewhere (types.h) */

// 0x140f26ea0 sub_140f26ea0 (99 bytes)
// likely: that there is no result (heuristic)
void sub_140f26ea0(struct s_140f26ea0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint8_t local_48[64];

    v1 = a1->f0x14_32;
    if (((uint8_t)v1 & 0x40) == 0) {
        v2 = (void *)a1 - 1384;
        sub_140eb97c0(v2, (void *)a1 + 248, sub_140efca70(v2, local_48));
    } else {
        a1->f0x14_32 = v1 & 0xffffffbf;
    }
    v3 = (void *)a1->f0x1b8_64;
    if (v3 != NULL) {
        VCALL(v3, 85)(v3) /* likely */;
    }
    return;
}
