/* sub_140fe3f60 @ 0x140fe3f60
 * 71 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3f81 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fe3f60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3f60_0) == 104, "");

// 0x140fe3f60 sub_140fe3f60 (71 bytes)
// likely: the result (heuristic)
uint64_t sub_140fe3f60(struct s_140fe3f60_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x60_64;
    if (v1 == NULL || a2 == 0) {
        v2 = 2;
    } else {
        v2 = VCALL(v1, 2)(v1) /* likely */;
        if ((uint32_t)v2 == 1) {
            a1->f0x5c_32 = a1->f0x5c_32 + a3;
            return v2;
        }
    }
    return v2;
}
