/* sub_1403943e0 @ 0x1403943e0
 * 159 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140394442 sub_14039bd50
 *   0x14039444c sub_140392670
 *   0x140394471 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1403943e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403943e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403943e0_2) == 20, "");

// 0x1403943e0 sub_1403943e0 (159 bytes)
// likely: the result (heuristic)
int32_t sub_1403943e0(void *a1, uint32_t a2, struct s_1403943e0_2 *a3)
{
    uint32_t v1;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t local_d4;
    uint128_t local_88;
    uint32_t local_78;
    uint8_t local_68[64];
    uint64_t local_28;

    local_28 = (uint64_t)local_68;
    local_e8 = 0x67452301;
    local_d4 = 0;
    local_e4 = 0xefcdab89;
    local_e0 = 0x98badcfe;
    local_dc = 0x10325476;
    local_d8 = 0xc3d2e1f0;
    sub_14039bd50(&local_e8, a1, a2);
    sub_140392670(&local_e8);
    v1 = local_78;
    *(uint128_u *)a3 = local_88;
    a3->f0x10_32 = v1;
    return v1;
}
