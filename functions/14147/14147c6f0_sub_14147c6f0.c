/* sub_14147c6f0 @ 0x14147c6f0
 * 388 bytes, 6 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147c7b0 sub_1414189d0
 *   0x14147c7cd sub_14141baf0
 *   0x14147c7d7 sub_141419210
 *   0x14147c7ea sub_141370930
 *   0x14147c80d (indirect)
 *   0x14147c828 class_142016240::class_142016240
 *   0x14147c847 sub_1413709c0
 *   0x14147c856 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14147c6f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414189d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141370e30_0; /* likely: accessed elsewhere (types.h) */

struct class_142016240; /* likely: a class, its layout is in types.h */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14147c6f0 sub_14147c6f0 (388 bytes)
// likely: the result (heuristic)
uint64_t sub_14147c6f0(struct s_1414189d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    void *v2, *v5;
    struct class_142016240 *v3;
    struct class_142016240 *v4;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0x3f800000;
    *(uint64_u *)local_b8 = 0;
    local_48 = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)local_50 = 0;
    local_28 = 0x3f80000000000000;
    local_b0 = 0;
    local_a0 = 0;
    local_98 = 0;
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_a8[4] = 0x3f800000;
    *(uint32_u *)local_90 = 0x3f800000;
    local_80 = 0;
    local_70 = 0;
    local_68 = 0;
    local_58 = 0;
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_78[4] = 0x3f800000;
    *(uint32_u *)local_60 = 0x3f800000;
    *(uint32_u *)&local_50[4] = 0x3f800000;
    sub_1414189d0(a1, local_b8, local_88);
    v1 = sub_14141baf0(a1, &local_48, &local_38, local_b8, local_88);
    sub_141370930(sub_141419210(a1), &local_c0, &local_38, 0);
    v2 = *(ptr_u *)&g_14251f348;
    local_c8 = 71;
    v3 = (struct class_142016240 *)VCALL(v2, 14)(v2, a1, 232, &local_c8) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_142016240 *)class_142016240__ctor(v3, a1, (uint32_t)v1, &local_c0, a3);
    }
    v5 = (void *)local_c0;
    if ((void *)v5 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v5);
    }
    return (uint64_t)v4;
}
