/* sub_140f7c660 @ 0x140f7c660
 * 206 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7c6c1 memset (import)
 *   0x140f7c6cf sub_140d16f70
 *   0x140f7c6f3 sub_1403a9c70
 *   0x140f7c706 (indirect)
 *   0x140f7c70e sub_1409c8230
 *   0x140f7c71e __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142517438 g_142517438 read 8
 * interface:
 *   signature: void sub_140f7c660(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d16f70_1; /* likely: accessed elsewhere (types.h) */

struct s_140f7c660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7c660_0) == 8, "");

// 0x140f7c660 sub_140f7c660 (206 bytes)
// likely: that there is no result (heuristic)
void sub_140f7c660(struct s_140f7c660_0 *a1, struct s_140d16f70_1 *a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_148[120];
    uint128_t local_d0;
    uint128_t local_c0;
    uint128_t local_b0;
    uint128_t local_a0;
    uint64_t local_90;
    uint8_t local_30;

    local_d0 = 0;
    local_c0 = 0;
    local_b0 = 0;
    local_a0 = 0;
    local_90 = 0;
    memset(local_148, 0, 280) /* likely */;
    sub_140d16f70(local_148, a2);
    local_30 = a3;
    v1 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142517438, 0), local_148, 0) /* likely */;
    sub_1409c8230(local_148);
    return;
}
