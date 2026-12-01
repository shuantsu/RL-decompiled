/* sub_141854c90 @ 0x141854c90
 * 91 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141854cc9 (indirect)
 *   0x141854ce0 sub_141815480
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141854c90(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141854c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854c90_0) == 64, "");

// 0x141854c90 sub_141854c90 (91 bytes)
// likely: that there is no result (heuristic)
void sub_141854c90(struct s_141854c90_0 *a1)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (void *)a1->f0x28_64;
    local_48 = 0;
    local_28 = 0;
    local_38 = 0x3f80000000000000;
    local_20 = 0;
    local_18 = 0;
    VCALL(v1, 2)(v1, &local_48) /* likely */;
    sub_141815480(a1->f0x38_64 + 168, a1->f0x30_16, &local_48) /* likely */;
    return;
}
