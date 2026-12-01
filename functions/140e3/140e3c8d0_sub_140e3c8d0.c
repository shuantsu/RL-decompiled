/* sub_140e3c8d0 @ 0x140e3c8d0
 * 473 bytes, 25 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3c922 sub_140324c10
 *   0x140e3c945 memcpy (import)
 *   0x140e3c96d sub_140324820
 *   0x140e3c99d sub_140324c10
 *   0x140e3c9f5 _wcsicmp (import)
 *   0x140e3ca1a sub_140324820
 *   0x140e3ca32 sub_140e6ada0
 *   0x140e3ca42 sub_140324820
 *   0x140e3ca81 sub_140324c10
 *   0x140e3ca9f memcpy (import)
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141e57e78 u"HandleBlockPlayerResponse"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140e3c8d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0b330_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140e3c8d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e3c8d0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c8d0_3) == 12, "");

struct s_140e0b330_0; /* likely: accessed elsewhere (types.h) */

struct s_140e3c8d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c8d0_32) == 14, "");

struct s_140e3c8d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c8d0_33) == 28, "");

// 0x140e3c8d0 sub_140e3c8d0 (473 bytes)
// likely: that there is no result (heuristic)
void sub_140e3c8d0(struct s_140e0b330_0 *a1, uint64_t a2, uint64_t a3, struct s_140e3c8d0_3 *a4)
{
    uint64_t v1, v6, v7, v9, v10;
    int32_t v2, v8;
    uint32_t v3;
    struct s_140e3c8d0_32 *v4;
    struct s_140e3c8d0_33 *v5;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)&local_38;
    local_38 = 0;
    *(uint32_u *)local_30 = 26;
    *(uint32_u *)&local_30[4] = 26;
    v1 = sub_140324c10(0, 52, 8) /* likely */;
    local_38 = v1;
    v2 = *(uint32_u *)local_30;
    if (v2 != 0) {
        memcpy(v1, u"HandleBlockPlayerResponse", (int64_t)v2 << 1) /* likely */;
        v1 = local_38;
    }
    if (a2 != 0 || a3 != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    *(uint64_u *)local_30 = 0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    if (v3 == 0) {
        return;
    }
    local_28 = 0;
    local_20 = 7;
    local_1c = 7;
    v4 = (struct s_140e3c8d0_32 *)sub_140324c10(0, 14, 8) /* likely */;
    local_28 = (uint64_t)v4;
    v4->f0x0_64 = 0x72006500730055;
    v4->f0x8_32 = 0x640049;
    v4->f0xc_16 = 0;
    v5 = (struct s_140e3c8d0_33 *)a4->f0x0_64;
    v6 = ((int64_t)(int32_t)a4->f0x8_32 << 5) + (uint64_t)v5;
    while ((uint64_t)v5 != v6) {
        if (v5->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v5->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v7, v4) /* likely */ != 0) goto continue_140e3c9ff;
        v8 = v5->f0x18_32;
        local_38 = 0;
        *(uint32_u *)local_30 = v8;
        *(uint32_u *)&local_30[4] = v8;
        if (v8 < 1) {
            v9 = 0;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
            local_38 = v9;
        }
        if (v8 == 0) goto L_b16;
        memcpy(v9, v5->f0x10_64, (int64_t)v8 << 1) /* likely */;
        goto L_b16;
    continue_140e3c9ff:
        v5 = (void *)v5 + 32;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
L_b16:
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    sub_140e6ada0(a1, &local_38, a3, sub_140d767a0);
    v10 = local_38;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
