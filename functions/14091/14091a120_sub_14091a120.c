/* sub_14091a120 @ 0x14091a120
 * 111 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091a16d memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14091a120(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14091a120_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14091a120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091a120_0) == 264, "");

// 0x14091a120 sub_14091a120 (111 bytes)
// likely: the result (heuristic)
int32_t sub_14091a120(struct s_14091a120_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x100_32;
    v2 = (uint64_t)a3 * 48;
    v3 = (uint32_t)(v2 >> 4) + v1;
    a1->f0x100_32 = v3;
    if (v3 > a1->f0x104_32) {
        return 0xffffffff;
    }
    memcpy(a1->f0xf8_64 + ((uint64_t)(v1 << 2) << 2), a2, v2) /* likely */;
    return v1;
}
