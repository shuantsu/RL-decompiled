/* sub_1410ea630 @ 0x1410ea630
 * 111 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ea666 memset (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410ea630(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ea040_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1410ea630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ea630_0) == 20, "");

// 0x1410ea630 sub_1410ea630 (111 bytes)
void sub_1410ea630(struct s_1410ea630_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a1->f0x8_32 == 0) {
        a1->f0xc_32 = 0;
        return;
    }
    if (a1->f0x10_32 == 0) {
        a1->f0xc_32 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(a1->f0x0_64 + (v1 << 3));
        if (v2 != 0) {
            memset(v2, 0, a1->f0x8_32 << 2) /* likely */;
        }
        v3 = (uint32_t)v1 + 1;
        v1 = v3;
    } while (v3 < a1->f0x10_32);
    a1->f0xc_32 = 0;
    return;
}
