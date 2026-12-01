/* sub_14110c690 @ 0x14110c690
 * 106 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110c6a5 sub_1410ea6d0
 *   0x14110c6b1 sub_1410ea6d0
 *   0x14110c6c7 (indirect)
 *   0x14110c6e0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14110c690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ea040_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14110c690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110c690_0) == 76, "");

// 0x14110c690 sub_14110c690 (106 bytes)
// likely: that there is no result (heuristic)
void sub_14110c690(struct s_14110c690_0 *a1, void *a2)
{
    uint64_t v1, v2;

    sub_1410ea6d0(a1, a2);
    sub_1410ea6d0((void *)a1 + 24, a2);
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        VCALL(a2, 2)(a2, v1) /* likely */;
        a1->f0x30_64 = 0;
        a1->f0x38_32 = 0;
    }
    v2 = a1->f0x40_64;
    if (v2 != 0) {
        VCALL(a2, 2)(a2, v2) /* likely */;
        a1->f0x40_64 = 0;
        a1->f0x48_32 = 0;
    }
    return;
}
