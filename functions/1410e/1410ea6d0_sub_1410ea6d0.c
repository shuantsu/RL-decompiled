/* sub_1410ea6d0 @ 0x1410ea6d0
 * 161 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ea71c (indirect)
 *   0x1410ea73b (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410ea6d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ea040_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1410ea6d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ea6d0_0) == 20, "");

// 0x1410ea6d0 sub_1410ea6d0 (161 bytes)
void sub_1410ea6d0(struct s_1410ea6d0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    if (a1->f0x0_64 == 0) {
        a1->f0x8_32 = 0;
        a1->f0x10_32 = 0;
        return;
    }
    if (a1->f0x10_32 != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 << 3;
            v3 = *(uint64_u *)(v2 + a1->f0x0_64);
            if (v3 != 0) {
                VCALL(a2, 2)(a2, v3) /* likely */;
                *(uint64_u *)(v2 + a1->f0x0_64) = 0;
            }
            v4 = v1 + 1;
            v1 = v4;
        } while (v1 < a1->f0x10_32);
    }
    VCALL(a2, 2)(a2, a1->f0x0_64) /* likely */;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0;
    return;
}
