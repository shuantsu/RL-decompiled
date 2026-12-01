/* sub_140bb00b0 @ 0x140bb00b0
 * 405 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ddf50
 * calls:
 *   0x140bb00df sub_1403c4d50
 *   0x140bb00ed sub_1403c4d50
 *   0x140bb0114 sub_1403c4d50
 *   0x140bb0142 wcslen (import)
 *   0x140bb016f sub_140324c10
 *   0x140bb018b memcpy (import)
 *   0x140bb01a4 sub_140324820
 *   0x140bb01e9 sub_140baf700
 *   0x140bb01fc sub_140324820
 *   0x140bb0212 sub_140324820
 *   0x140bb0228 sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d64df8 g_141d64df8 addr
 * interface:
 *   signature: void sub_140bb00b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb00b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140bb00b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb00b0_1) == 16, "");

struct s_140baf700_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb00b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb00b0_32) == 200, "");

struct s_140bb00b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb00b0_33) == 12, "");

// 0x140bb00b0 sub_140bb00b0 (405 bytes)
// likely: that there is no result (heuristic)
void sub_140bb00b0(struct s_140baf700_0 *a1, struct s_140bb00b0_1 *a2)
{
    struct s_140bb00b0_32 *v1;
    void *v2;
    uint8_t v3;
    uint64_t v4, v5, v7, v8, v9, v10, v11;
    struct s_140bb00b0_33 *v6;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    sub_1403c4d50(a2, &local_38);
    sub_1403c4d50((void *)a2 + 80, &local_58);
    v1 = (struct s_140bb00b0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = (void *)&g_141d64df8;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v1->f0xc0_64;
        if (v5 == 0) {
            v2 = (void *)&g_141d64df8;
            v3 = 0;
            v4 = 0;
        } else {
            shadow_2 = v5;
            v6 = (struct s_140bb00b0_33 *)sub_1403c4d50(&shadow_2, &local_48);
            shadow_1 = 1;
            if (v6->f0x8_32 == 0) {
                v2 = (void *)&g_141a682c0;
            } else {
                v2 = (void *)v6->f0x0_64;
            }
            if (v2 == NULL) {
                v3 = 1;
                v4 = 0;
            } else if (*(uint16_u *)v2 == 0) {
                v3 = 1;
                v4 = 0;
            } else {
                v4 = (uint32_t)wcslen(v2) /* likely */ + 1;
                v3 = 1;
            }
        }
    }
    local_68 = 0;
    *(uint32_u *)local_60 = v4;
    *(uint32_u *)&local_60[4] = v4;
    if ((int32_t)v4 < 1) {
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_68 = v7;
        v4 = *(uint32_u *)local_60;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v7, v2, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    if ((v3 & 1) != 0) {
        local_40 = 0;
        v8 = local_48;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_48 = 0;
        }
    }
    sub_140baf700(a1, (void *)a2 + 16, &local_38, &local_58, (void *)a2 + 64, (void *)a2 + 48, (void *)a2 + 40, &local_68, (void *)a2 + 60);
    *(uint64_u *)local_60 = 0;
    v9 = local_68;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v10 = local_58;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_58 = 0;
    }
    local_30 = 0;
    v11 = local_38;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
