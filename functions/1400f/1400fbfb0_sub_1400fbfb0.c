/* sub_1400fbfb0 @ 0x1400fbfb0
 * 105 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fbfdf (indirect)
 *   0x1400fbfe8 sub_1400fbbc0
 *   0x1400fc004 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400fbfb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fbfb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fbfb0_1) == 32, "");

// 0x1400fbfb0 sub_1400fbfb0 (105 bytes)
// likely: the result (heuristic)
uint64_t sub_1400fbfb0(void *a1, struct s_1400fbfb0_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_21;

    v1 = a2->f0x10_64;
    v2 = a2->f0x18_64;
    local_21 = 4;
    VCALL(a1, 6)(a1, &local_21, 1, 0, 1) /* likely */;
    v3 = sub_1400fbbc0(a1, v1);
    VCALL(a1, 6)(a1, v2, v1, 0, 1) /* likely */;
    return v1 + v3 + 1;
}
