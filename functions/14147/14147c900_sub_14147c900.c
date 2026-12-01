/* sub_14147c900 @ 0x14147c900
 * 480 bytes, 7 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147c952 sub_1413617f0
 *   0x14147c9db sub_1414189d0
 *   0x14147c9e7 sub_1414187c0
 *   0x14147ca0d sub_14141b5d0
 *   0x14147ca36 sub_141419210
 *   0x14147ca4a sub_141370930
 *   0x14147ca58 sub_141370ab0
 *   0x14147ca7d (indirect)
 *   0x14147ca98 class_1420162a0::class_1420162a0
 *   0x14147cab4 sub_1413709c0
 *   0x14147cac3 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14147c900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414187c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14147cd40_3; /* likely: accessed elsewhere (types.h) */

struct s_141370e30_0; /* likely: accessed elsewhere (types.h) */

struct class_1420162a0; /* likely: a class, its layout is in types.h */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14147c900 sub_14147c900 (480 bytes)
// likely: the result (heuristic)
uint64_t sub_14147c900(struct s_1414187c0_0 *a1, struct s_14147cd40_3 *a2, uint64_t a3)
{
    void *v1, *v4;
    struct class_1420162a0 *v2;
    struct class_1420162a0 *v3;
    uint32_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    local_78 = 0;
    local_58 = 0x3f80000000000000;
    local_68 = 0x3f800000;
    sub_1413617f0(local_48);
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)local_c0 = 0;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_d8[4] = 0x3f800000;
    *(uint32_u *)local_c0 = 0x3f800000;
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_a8[4] = 0x3f800000;
    *(uint32_u *)local_90 = 0x3f800000;
    *(uint32_u *)&local_80[4] = 0x3f800000;
    local_e0 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_b0 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_88 = 0;
    sub_1414189d0(a1, local_e8, local_b8);
    sub_1414187c0(a1, local_48);
    if ((uint32_t)sub_14141b5d0(a1, &local_78, &local_68, local_e8, local_b8, 0) == 0) {
        local_78 = 0;
        local_58 = 0x3f80000000000000;
        local_68 = 0x3f800000;
    }
    sub_141370930(sub_141419210(a1), &local_f0, &local_68, 0);
    sub_141370ab0(&local_f0, local_48);
    v1 = *(ptr_u *)&g_14251f348;
    local_f8 = 71;
    v2 = (struct class_1420162a0 *)VCALL(v1, 14)(v1, a1, 168, &local_f8) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_1420162a0 *)class_1420162a0__ctor(v2, a1, &local_f0, a2, a3);
    }
    v4 = (void *)local_f0;
    if ((void *)v4 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v4);
    }
    return (uint64_t)v3;
}
