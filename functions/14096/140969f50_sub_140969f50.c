/* sub_140969f50 @ 0x140969f50
 * 81 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140969f89 (indirect)
 * tail calls:
 *   sub_1409b16e0
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140969f50(i64 a0@rcx)  [parameters at least these (an indirect call or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140969f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[4];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969f50_32) == 492, "");

// 0x140969f50 sub_140969f50 (81 bytes)
// likely: that there is no result (heuristic)
void sub_140969f50(void *a1)
{
    struct s_140969f50_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL || v1->f0x1e0_32 == 0 || v1->f0x1e8_32 != 1) {
        v2 = (void *)VCALL(a1, 1)(a1) /* likely */;
        VCALL(v2, 8)(v2, a1) /* likely */; return;
    }
    sub_1409b16e0(a1, 1); return;
}
