/* sub_14054f860 @ 0x14054f860
 * 213 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054f896 sub_140324c10
 *   0x14054f8ef sub_1405579b0
 *   0x14054f8ff sub_140324820
 *   0x14054f90f sub_140324820
 *   0x14054f91d sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14054f860()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14054f860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054f860_32) == 22, "");

// 0x14054f860 sub_14054f860 (213 bytes)
// likely: that there is no result (heuristic)
void sub_14054f860(void)
{
    struct s_14054f860_32 *v1;
    uint64_t v2, v3;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint8_t local_40;
    uint32_t local_3c;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_58 = 0;
    local_50 = 11;
    local_4c = 11;
    v1 = (struct s_14054f860_32 *)sub_140324c10(0, 22, 8) /* likely */;
    local_58 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x72006700700055;
    *(uint64_u *)((void *)v1 + 8) = 0x4b006500640061;
    v1->f0x10_32 = 0x790065;
    v1->f0x14_16 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_3c = 1;
    local_40 = 1;
    sub_1405579b0(__noarg, &local_58, local_48);
    v2 = local_20;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    v3 = local_30;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
