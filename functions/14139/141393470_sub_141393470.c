/* sub_141393470 @ 0x141393470
 * 60 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139347c (indirect)
 *   0x141393494 sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141393470(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141393470_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141393470_16) == 32, "");

// 0x141393470 sub_141393470 (60 bytes)
// likely: the result (heuristic)
void *sub_141393470(void *a1)
{
    struct s_141393470_16 *v1;
    uint64_t v2;

    v1 = (struct s_141393470_16 *)VCALL(a1, 3)(a1, 18) /* likely */;
    if (v1 == NULL) {
        return (void *)v1;
    }
    v2 = v1->f0x18_64 & 0xfffffffffffffffc;
    sub_14135f700(v1);
    return (void *)(v2 + 12);
}
