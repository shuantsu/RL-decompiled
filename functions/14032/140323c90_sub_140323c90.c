/* sub_140323c90 @ 0x140323c90
 * 104 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140323ca3 (indirect)
 *   0x140323cb7 (indirect)
 *   0x140323cce (indirect)
 *   0x140323cd8 Sleep (import)
 *   0x140323ce3 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140323c90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140323c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323c90_0) == 88, "");

// 0x140323c90 sub_140323c90 (104 bytes)
// likely: that there is no result (heuristic)
void sub_140323c90(struct s_140323c90_0 *a1)
{
    void *v1;

    if (a1->f0x50_64 == 0) {
        return;
    }
    VCALL(a1, 10)(a1) /* likely */;
    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1, 0xffffffff) /* likely */;
        a1->f0x50_64 = 0;
        return;
    }
    if ((uint32_t)VCALL(a1, 10)(a1) /* likely */ == 0) {
        do {
            Sleep(0.0) /* likely */;
        } while ((uint32_t)VCALL(a1, 10)(a1) /* likely */ == 0);
    }
    a1->f0x50_64 = 0;
    return;
}
