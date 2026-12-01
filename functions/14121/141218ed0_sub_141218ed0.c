/* sub_141218ed0 @ 0x141218ed0
 * 65 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141218ed5 __chkstk
 *   0x141218f07 evp_pkey_ctx_set1_octet_string
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f8140c "priv"
 * interface:
 *   signature: i64@rax sub_141218ed0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141218ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218ed0_0) == 48, "");

// 0x141218ed0 sub_141218ed0 (65 bytes)
// likely: the result (heuristic)
uint64_t sub_141218ed0(struct s_141218ed0_0 *a1, uint64_t a2, uint32_t a3)
{
    __chkstk();
    return evp_pkey_ctx_set1_octet_string(a1, a1->f0x28_64 == 0, "priv", 4, 6, a2, a3);
}
