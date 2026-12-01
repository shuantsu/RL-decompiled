/* sub_1418630c0 @ 0x1418630c0
 * 157 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418630d7 sub_1418f4be0
 *   0x141863109 (indirect)
 *   0x14186311b (indirect)
 *   0x14186312c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418630c0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418630c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418630c0_1) == 24, "");

// 0x1418630c0 sub_1418630c0 (157 bytes)
// likely: the result (heuristic)
uint64_t sub_1418630c0(uint32_t a1, struct s_1418630c0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2->f0x0_32 != 2) {
        return 0;
    }
    v1 = (void *)sub_1418f4be0(a1);
    v2 = a2->f0x10_32;
    if ((v2 & 0x3c0000) != 0x180000) {
        return 0;
    }
    if ((a2->f0x14_32 & 0x3c0000) != 0x140000) {
        return 0;
    }
    if (VCALL(v1, 13)(v1, v2) /* likely */ != 0) {
        if (VCALL(v1, 12)(v1, a2->f0x14_32) /* likely */ != 0) {
            v3 = (void *)VCALL(v1, 6)(v1, a2) /* likely */;
            if (v3 != NULL) {
                return VCALL(v3, 5)(v3) /* likely */;
            }
        }
    }
    return 0;
}
