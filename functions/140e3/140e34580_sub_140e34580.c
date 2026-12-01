/* sub_140e34580 @ 0x140e34580
 * 281 bytes, 5 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f68a0
 * calls:
 *   0x140e345ee sub_140300f50
 *   0x140e3462a sub_140300f50
 *   0x140e34660 sub_140375280
 *   0x140e34675 sub_140324820
 *   0x140e34686 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e5e910 g_141e5e910 stored
 *   0x141e5e918 g_141e5e918 stored
 *   0x141e7b9b0 g_141e7b9b0 stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e65390 slot 83, class_141e65668 slot 83
 * vtable slots:
 *   slot 83 of 0x141e65390 vtable_141e65390 [code]
 *   slot 83 of 0x141e65668 vtable_141e65668 [code]
 * interface:
 *   signature: i64@rax sub_140e34580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c15c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404bec80_1; /* likely: accessed elsewhere (types.h) */

struct s_140e34580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140e34580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34580_0) == 128, "");

struct s_140e34580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34580_32) == 121, "");

// 0x140e34580 sub_140e34580 (281 bytes)
// likely: the result (heuristic)
struct s_1404bec80_1 *sub_140e34580(struct s_140e34580_0 *a1, struct s_1404bec80_1 *a2, struct s_1404c15c0_1 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint64_t local_40;
    uint64_t local_38;

    local_88 = (uint64_t)a2;
    local_78 = (uint64_t)&g_141e5e910;
    local_70 = (uint64_t)a3;
    local_88 = (uint64_t)&g_141e7b9b0;
    local_68 = (uint64_t)&g_141e5e918;
    local_40 = 0;
    local_38 = 0;
    v1 = sub_140300f50(local_60, 1);
    v2 = local_40;
    *(ptr_u *)(((v2 != 0 ? 0 : (uint64_t)local_60) | v2) + ((int64_t)(int32_t)v1 << 3)) = &local_78;
    if ((*(uint8_t *)(a1->f0x78_64 + 120) & 4) != 0) {
        v3 = sub_140300f50(local_60, 1);
        v4 = local_40;
        *(ptr_u *)(((v4 != 0 ? 0 : (uint64_t)local_60) | v4) + ((int64_t)(int32_t)v3 << 3)) = &local_88;
    }
    sub_140375280(a2, a3, a4, &local_68);
    local_38 = 0;
    v5 = local_40;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return a2;
}
