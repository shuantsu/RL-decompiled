/* sub_141863010 @ 0x141863010
 * 159 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141863027 sub_1418f4be0
 *   0x141863059 (indirect)
 *   0x14186306a (indirect)
 *   0x14186307b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141863010(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141863010_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141863010_1) == 24, "");

// 0x141863010 sub_141863010 (159 bytes)
// likely: the result (heuristic)
uint64_t sub_141863010(uint32_t a1, struct s_141863010_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2->f0x0_32 != 1) {
        return 0;
    }
    v1 = (void *)sub_1418f4be0(a1);
    v2 = a2->f0x10_32;
    if ((v2 & 0x3c0000) != 0x140000) {
        return 0;
    }
    if ((a2->f0x14_32 & 0x3c0000) != 0x140000) {
        return 0;
    }
    if (VCALL(v1, 12)(v1, v2) /* likely */ != 0) {
        if (VCALL(v1, 12)(v1, a2->f0x14_32) /* likely */ != 0) {
            v3 = (void *)VCALL(v1, 7)(v1, a2) /* likely */;
            if (v3 != NULL) {
                return VCALL(v3, 26)(v3) /* likely */;
            }
        }
    }
    return 0;
}
