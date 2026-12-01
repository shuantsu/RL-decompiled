/* sub_140ba4f80 @ 0x140ba4f80
 * 89 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba4fbe sub_140c45f20
 *   0x140ba4fce __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140ba4f80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba4f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba4f80_0) == 96, "");

// 0x140ba4f80 sub_140ba4f80 (89 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140ba4f80(struct s_140ba4f80_0 *a1, struct s_140398300_0 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    local_30 = (uint64_t)a2;
    v1 = a1->f0x58_32;
    local_18 = a1->f0x5c_32;
    local_1c = v1;
    local_28 = 0;
    local_20 = 0;
    sub_140c45f20(&local_28, a2, a3);
    return a2;
}
