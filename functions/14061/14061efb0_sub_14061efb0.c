/* sub_14061efb0 @ 0x14061efb0
 * 101 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061efd8 sub_140396550
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3df40 u"Received finished notification from waveinstance that hasn't..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_14061efb0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061efb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061efb0_0) == 68, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14061efb0 sub_14061efb0 (101 bytes)
// likely: the result (heuristic)
uint64_t sub_14061efb0(struct s_14061efb0_0 *a1)
{
    void *v1;

    if (a1->f0x40_32 != 0) {
        return 0;
    }
    if (a1->f0x38_32 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Received finished notification from waveinstance that hasn't started!") /* likely */;
    }
    v1 = (void *)a1->f0x8_64;
    a1->f0x3c_32 = 1;
    a1->f0x40_32 = 1;
    if (v1 != NULL && a1->f0x10_64 != 0) {
        return VCALL(v1, 78)(v1, a1) /* likely */;
    }
    return 0;
}
