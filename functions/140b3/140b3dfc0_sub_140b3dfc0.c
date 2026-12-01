/* sub_140b3dfc0 @ 0x140b3dfc0
 * 104 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3dfd3 (indirect)
 *   0x140b3dfe7 (indirect)
 *   0x140b3dffe (indirect)
 *   0x140b3e008 Sleep (import)
 *   0x140b3e013 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b3dfc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3dfc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3dfc0_0) == 40, "");

// 0x140b3dfc0 sub_140b3dfc0 (104 bytes)
// likely: that there is no result (heuristic)
void sub_140b3dfc0(struct s_140b3dfc0_0 *a1)
{
    void *v1;

    if (a1->f0x20_64 == 0) {
        return;
    }
    VCALL(a1, 10)(a1) /* likely */;
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1, 0xffffffff) /* likely */;
        a1->f0x20_64 = 0;
        return;
    }
    if ((uint32_t)VCALL(a1, 10)(a1) /* likely */ == 0) {
        do {
            Sleep(0.0) /* likely */;
        } while ((uint32_t)VCALL(a1, 10)(a1) /* likely */ == 0);
    }
    a1->f0x20_64 = 0;
    return;
}
