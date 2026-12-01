/* sub_1411c67b0 @ 0x1411c67b0
 * 165 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c67bb __chkstk
 *   0x1411c67d2 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411c67b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c67b0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c67b0_1) == 40, "");

// 0x1411c67b0 sub_1411c67b0 (165 bytes)
// likely: that there is no result (heuristic)
void sub_1411c67b0(void *a1, struct s_1411c67b0_1 *a2)
{
    __chkstk();
    memset(a2, 0, 88) /* likely */;
    a2->f0x0_8 = *(uint8_t *)a1;
    a2->f0x8_64 = ((((uint64_t)*(uint8_t *)(a1 + 1) << 8) | *(uint8_t *)(a1 + 2)) << 8) | *(uint8_t *)(a1 + 3);
    a2->f0x10_16 = ((uint16_t)*(uint8_t *)(a1 + 4) << 8) | *(uint8_t *)(a1 + 5);
    a2->f0x18_64 = ((((uint64_t)*(uint8_t *)(a1 + 6) << 8) | *(uint8_t *)(a1 + 7)) << 8) | *(uint8_t *)(a1 + 8);
    a2->f0x20_64 = ((((uint64_t)*(uint8_t *)(a1 + 9) << 8) | *(uint8_t *)(a1 + 10)) << 8) | *(uint8_t *)(a1 + 11);
    return;
}
