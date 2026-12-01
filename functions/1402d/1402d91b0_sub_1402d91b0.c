/* sub_1402d91b0 @ 0x1402d91b0
 * 132 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d91da wcslen (import)
 *   0x1402d91fd sub_140324c10
 *   0x1402d921c memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d91b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d91b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d91b0_1) == 16, "");

// 0x1402d91b0 sub_1402d91b0 (132 bytes)
// likely: the result (heuristic)
struct s_1402d91b0_1 *sub_1402d91b0(uint64_t a1, struct s_1402d91b0_1 *a2, void *a3)
{
    int32_t v1, v3;
    uint64_t v2;

    if (a3 == NULL || *(uint16_u *)a3 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a3) /* likely */ + 1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a2->f0x0_64 = v2;
    }
    v3 = a2->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, a3, (int64_t)v3 << 1) /* likely */;
    }
    return a2;
}
