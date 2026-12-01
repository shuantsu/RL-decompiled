/* sub_14158ba00 @ 0x14158ba00
 * 434 bytes, 20 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14158ba60 sub_14158ff20
 *   0x14158ba8f sub_141624410
 *   0x14158bab4 sub_141650600
 *   0x14158babb sub_141650390
 *   0x14158badc sub_141625540
 *   0x14158bb00 sub_141625540
 *   0x14158bb24 sub_141626760
 *   0x14158bb66 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203c428 g_14203c428 arg
 *   0x1425319c0 g_1425319c0 read 8
 *   0x1425319c8 g_1425319c8 read 4
 * interface:
 *   signature: void sub_14158ba00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14158ba00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ba00_2) == 24, "");

struct s_14158ba00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ba00_1) == 177, "");

struct s_14158ba00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ba00_32) == 177, "");

// 0x14158ba00 sub_14158ba00 (434 bytes)
// likely: that there is no result (heuristic)
void sub_14158ba00(uint64_t a1, struct s_14158ba00_1 *a2, struct s_14158ba00_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2, *v6;
    uint32_t v3, v4, v5;
    uint128_t v7;
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    v2 = (void *)a6;
    v3 = a5;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    *(uint128_u *)local_98 = 0;
    sub_14158ff20(&local_68, a2, a4, v3, v2, local_98);
    local_40 = 0;
    if (a2->f0xb0_8 == 0 && v3 >= 3) {
        *(uint32_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0;
        sub_141624410(a2, &g_14203c428, local_98, v2 + 64);
        v4 = *(uint32_u *)local_98;
        local_40 = local_88;
        if ((uint8_t)(v4 & 0x1f) >= 10) {
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                sub_141650390(local_98);
            } else {
                sub_141650600(local_98);
            }
        }
    }
    local_38 = 0;
    if (a2->f0xb0_8 == 0 && v3 >= 4) {
        sub_141625540(v2 + 96, shadow_1, &local_38);
    }
    local_30 = 0;
    if (a2->f0xb0_8 == 0 && v3 >= 5) {
        sub_141625540(v2 + 128, shadow_1, &local_30);
    }
    local_28 = 0;
    if (a2->f0xb0_8 != 0 || v3 < 6) {
        v5 = 0;
    } else {
        sub_141626760(v2 + 160, shadow_1, &local_28);
        v5 = local_28;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_1425319c0)(*(int32_u *)&g_1425319c8 + v1, &local_58, local_50, local_48, local_40, local_38, local_30, v5) /* likely */;
    }
    if (*(uint8_t *)(local_68 + 176) == 0) {
        v6 = (void *)local_60;
        *(uint32_u *)local_98 = local_58;
        v7 = *(uint128_u *)local_98;
        *(uint32_u *)v6 = (*(uint32_u *)v6 & 0xffffffe2) | 2;
        *(uint128_u *)(v6 + 16) = v7;
    }
    return;
}
