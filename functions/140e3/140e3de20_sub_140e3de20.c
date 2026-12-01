/* sub_140e3de20 @ 0x140e3de20
 * 577 bytes, 34 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3de6e sub_140324c10
 *   0x140e3de8f memcpy (import)
 *   0x140e3deb5 sub_140324820
 *   0x140e3dee2 sub_140324c10
 *   0x140e3df36 _wcsicmp (import)
 *   0x140e3df62 sub_140324820
 *   0x140e3df76 sub_1403ae8f0
 *   0x140e3df9c sub_140324c10
 *   0x140e3dfb9 memcpy (import)
 *   0x140e3dfc7 sub_140324820
 *   0x140e3dfe8 sub_140e6ada0
 *   0x140e3dff7 sub_140324820
 *   0x140e3e036 sub_140324c10
 *   0x140e3e057 memcpy (import)
 * structure: 17 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141e58008 u"HandleUnblockPlayerResponse"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140e3de20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3de20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e3de20_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3de20_3) == 12, "");

struct s_140e3de20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3de20_1) == 108, "");

struct s_140e3de20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3de20_32) == 14, "");

struct s_140e3de20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3de20_33) == 28, "");

struct s_140e0b330_0; /* likely: accessed elsewhere (types.h) */

// 0x140e3de20 sub_140e3de20 (577 bytes)
// likely: that there is no result (heuristic)
void sub_140e3de20(uint64_t a1, struct s_140e3de20_1 *a2, uint64_t a3, struct s_140e3de20_3 *a4)
{
    uint64_t v1, v6, v7, v9, v10, v11, v13, v14;
    int32_t v2, v8, v12;
    uint32_t v3;
    struct s_140e3de20_32 *v4;
    struct s_140e3de20_33 *v5;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a1;
    shadow_1 = (uint64_t)&local_58;
    local_58 = 0;
    *(uint32_u *)local_50 = 28;
    *(uint32_u *)&local_50[4] = 28;
    v1 = sub_140324c10(0, 56, 8) /* likely */;
    local_58 = v1;
    v2 = *(uint32_u *)local_50;
    if (v2 != 0) {
        memcpy(v1, u"HandleUnblockPlayerResponse", (int64_t)v2 << 1) /* likely */;
        v1 = local_58;
    }
    if (a2 != NULL || a3 != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    *(uint64_u *)local_50 = 0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    if (v3 == 0) {
        return;
    }
    local_48 = 0;
    local_40 = 7;
    local_3c = 7;
    v4 = (struct s_140e3de20_32 *)sub_140324c10(0, 14, 8) /* likely */;
    local_48 = (uint64_t)v4;
    v4->f0x0_64 = 0x72006500730055;
    v4->f0x8_32 = 0x640049;
    v4->f0xc_16 = 0;
    v5 = (struct s_140e3de20_33 *)a4->f0x0_64;
    v6 = ((int64_t)(int32_t)a4->f0x8_32 << 5) + (uint64_t)v5;
    while ((uint64_t)v5 != v6) {
        if (v5->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v5->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v7, v4) /* likely */ != 0) goto continue_140e3df44;
        v8 = v5->f0x18_32;
        local_58 = 0;
        *(uint32_u *)local_50 = v8;
        *(uint32_u *)&local_50[4] = v8;
        if (v8 < 1) {
            v9 = 0;
            v10 = 0;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
            local_58 = v9;
            v10 = v9;
        }
        if (v8 == 0) {
            v11 = v8;
            goto L_b15;
        }
        memcpy(v9, v5->f0x10_64, (int64_t)v8 << 1) /* likely */;
        v11 = v8;
        goto L_b15;
    continue_140e3df44:
        v5 = (void *)v5 + 32;
    }
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v11 = 0;
    v10 = 0;
L_b15:
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    if ((uint32_t)v11 == 0 || (uint32_t)(v11 - 1) == 0) {
        if ((uint32_t)sub_1403ae8f0(a2) != 0) {
            v12 = a2->f0x68_32;
            local_48 = 0;
            local_40 = v12;
            local_3c = v12;
            if (v12 < 1) {
                v13 = 0;
            } else {
                v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                local_48 = v13;
            }
            if (v12 != 0) {
                memcpy(v13, a2->f0x60_64, (int64_t)v12 << 1) /* likely */;
            }
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            local_58 = v13;
            *(uint32_u *)local_50 = v12;
            *(uint32_u *)&local_50[4] = v12;
        }
    }
    sub_140e6ada0(shadow_0, &local_58, a3, sub_140d76eb0);
    v14 = local_58;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
