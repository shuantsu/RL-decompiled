/* sub_140c6d030 @ 0x140c6d030
 * 247 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6d050 (indirect)
 *   0x140c6d061 class_141dfa818::class_141dfa818
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c6d030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c6d030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[712];
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
    uint32_t f0x300_32;
    uint32_t f0x304_32;
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6d030_1) == 780, "");

struct s_140c6d030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[712];
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
    uint32_t f0x300_32;
    uint32_t f0x304_32;
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6d030_0) == 780, "");

// 0x140c6d030 sub_140c6d030 (247 bytes)
// likely: that there is no result (heuristic)
void sub_140c6d030(struct s_140c6d030_0 *a1, struct s_140c6d030_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = (void *)a2->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1) /* likely */;
    }
    a1->f0x0_64 = a2->f0x0_64;
    class_141dfa818__ctor((struct class_141dfa818 *)((uint64_t)a1 + 16), (void *)a2 + 16);
    v2 = a2->f0x2dc_32;
    v3 = a2->f0x2d8_32;
    v4 = a2->f0x2d4_32;
    a1->f0x2d0_32 = a2->f0x2d0_32;
    a1->f0x2d4_32 = v4;
    a1->f0x2d8_32 = v3;
    a1->f0x2dc_32 = v2;
    a1->f0x2e0_32 = a2->f0x2e0_32;
    a1->f0x2e4_32 = a2->f0x2e4_32;
    a1->f0x2e8_32 = a2->f0x2e8_32;
    a1->f0x2ec_32 = a2->f0x2ec_32;
    a1->f0x2f0_32 = a2->f0x2f0_32;
    a1->f0x2f4_32 = a2->f0x2f4_32;
    a1->f0x308_32 = a2->f0x308_32;
    a1->f0x2f8_32 = a2->f0x2f8_32;
    a1->f0x2fc_32 = a2->f0x2fc_32;
    a1->f0x300_32 = a2->f0x300_32;
    a1->f0x304_32 = a2->f0x304_32;
    return;
}
