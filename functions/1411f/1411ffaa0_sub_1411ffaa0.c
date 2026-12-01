/* sub_1411ffaa0 @ 0x1411ffaa0
 * 92 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ffaa5 __chkstk
 *   0x1411ffad1 memcmp (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411ffaa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ffaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ffaa0_0) == 128, "");

struct s_1411ffaa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ffaa0_1) == 128, "");

// 0x1411ffaa0 sub_1411ffaa0 (92 bytes)
// likely: the result (heuristic)
int32_t sub_1411ffaa0(struct s_1411ffaa0_0 *a1, struct s_1411ffaa0_1 *a2)
{
    int32_t v1;

    __chkstk();
    if ((a1->f0x7c_32 & 0x100000) != 0 || (a2->f0x7c_32 & 0x100000) != 0) {
        return 0xfffffffe;
    }
    v1 = (uint32_t)memcmp((void *)a1 + 176, (void *)a2 + 176, 20) /* likely */;
    if (v1 > -1) {
        return v1 > 0;
    }
    return 0xffffffff;
}
