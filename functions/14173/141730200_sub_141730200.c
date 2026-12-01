/* sub_141730200 @ 0x141730200
 * 124 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173022b sub_14172f860
 *   0x14173024e TlsSetValue (import)
 *   0x14173025e sub_141731940
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141730200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141730200_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[760];
    uint64_t f0x310_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730200_16) == 792, "");

// 0x141730200 sub_141730200 (124 bytes)
// likely: the result (heuristic)
struct s_141730200_16 *sub_141730200(void *a1, void *a2, void *a3)
{
    struct s_141730200_16 *v1;

    v1 = (struct s_141730200_16 *)sub_14172f860(a2 + 0x1f2c0, a2, 840) /* likely */;
    if (v1 != NULL) {
        v1->f0x10_64 = (uint64_t)a2;
        v1->f0x310_64 = (uint64_t)a3;
        TlsSetValue(*(uint32_u *)a1, v1) /* likely */;
        sub_141731940(a2 + 0x1f088, v1);
    }
    return v1;
}
