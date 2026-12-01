/* sub_14008bc70 @ 0x14008bc70
 * 84 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008bc88 _byteswap_ushort (import)
 *   0x14008bcb5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: void sub_14008bc70(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008bc70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008bc70_0) == 18, "");

// 0x14008bc70 sub_14008bc70 (84 bytes)
// likely: that there is no result (heuristic)
void sub_14008bc70(struct s_14008bc70_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    if (a3 != 0) {
        a2 = (uint32_t)_byteswap_ushort((uint32_t)a2) /* likely */;
    }
    a1->f0x10_16 = a2;
    VCALL(a1, 35)(a1, &g_14251bc60, (void *)a1 + 16, 2, 0, a4) /* likely */;
    return;
}
