/* sub_14047c6f0 @ 0x14047c6f0
 * 747 bytes, 41 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047c778 wcslen (import)
 *   0x14047c79d sub_140324c10
 *   0x14047c7b9 memcpy (import)
 *   0x14047c7d1 _wcsicmp (import)
 *   0x14047c7e7 sub_140324820
 *   0x14047c822 sub_140324c10
 *   0x14047c845 memcpy (import)
 *   0x14047c86c sub_140393430
 *   0x14047c89c sub_140396550
 *   0x14047c8b3 sub_140324820
 *   0x14047c8ca sub_140393430
 *   0x14047c8ef sub_1403a6150
 *   0x14047c922 sub_140324c10
 *   0x14047c93f memcpy (import)
 *   0x14047c958 sub_14032f7f0
 *   0x14047c96f sub_140324820
 *   0x14047c986 sub_140324820
 *   0x14047c9a0 sub_140324820
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b95198 u".xxx"
 *   0x141b951a8 u"Caching file: %s/%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14047c6f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14047c6f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c6f0_1) == 92, "");

struct s_14047c6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c6f0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14047c6f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c6f0_33) == 12, "");

struct s_14047c6f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c6f0_34) == 8, "");

// 0x14047c6f0 sub_14047c6f0 (747 bytes)
// likely: that there is no result (heuristic)
void sub_14047c6f0(void *a1, struct s_14047c6f0_1 *a2)
{
    uint64_t v1, v2, v4, v10, v11, v12, v13, v16, v17, v19, v20, v22, v25, v26, v27, v28;
    int32_t v3, v8, v14, v15, v23, v24, v29;
    uint32_t v5;
    bool v6;
    void *v7, *v9;
    struct s_14047c6f0_32 *v18;
    struct s_14047c6f0_33 *v21;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((int32_t)a2->f0x58_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a2->f0x50_64 + v1;
        v5 = *(uint32_u *)(v4 + 8);
        v6 = v5 == 0;
        if (v6) {
            v7 = (void *)&g_141a682c0;
        } else {
            v7 = *(ptr_u *)v4;
        }
        v8 = v6 ? (uint32_t)v2 : v5 - 1;
        v9 = v7 + ((v8 - (int64_t)(v8 > 4 ? 4 : v8)) << 1);
        if (v9 == NULL || *(uint16_u *)v9 == 0) {
            v10 = (uint32_t)v2;
        } else {
            v10 = (uint32_t)(wcslen(v9, v7, v5, 4) /* likely */ + 1);
        }
        local_88 = v2;
        *(uint32_u *)local_80 = v10;
        *(uint32_u *)&local_80[4] = v10;
        if ((int32_t)v10 >= 1) {
            v2 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
            local_88 = v2;
        }
        if ((uint32_t)v10 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            memcpy(v2, v9, (int64_t)(int32_t)v10 << 1) /* likely */;
            v11 = v2;
        }
        v12 = _wcsicmp(v11, u".xxx") /* likely */;
        *(uint64_u *)local_80 = 0;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
            local_88 = 0;
            v2 = 0;
        }
        if ((uint32_t)v12 == 0) goto continue_b39;
        v13 = a2->f0x50_64 + v1;
        v14 = *(uint32_u *)(v13 + 8);
        local_98 = v2;
        *(uint32_u *)local_90 = v14;
        *(uint32_u *)&local_90[4] = v14;
        if (v14 < 1) {
            v15 = v14;
            v16 = v2;
            v17 = v2;
        } else {
            v16 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
            local_98 = v16;
            v15 = *(uint32_u *)local_90;
            v17 = v16;
        }
        if (v15 != 0) {
            memcpy(v16, *(uint64_u *)v13, (int64_t)v15 << 1) /* likely */;
            v15 = *(uint32_u *)local_90;
            v17 = local_98;
        }
        v18 = (struct s_14047c6f0_32 *)sub_140393430(&local_98, &local_78, 1);
        if (v18->f0x8_32 == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = v18->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 1135, u"Caching file: %s/%s", v19, v15 != 0 ? v17 : (uint64_t)&g_141a682c0) /* likely */;
        local_70 = 0;
        v20 = local_78;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_78 = v2;
        }
        v21 = (struct s_14047c6f0_33 *)sub_140393430(&local_98, &local_68, 1);
        if (v21->f0x8_32 == 0) {
            v22 = (uint64_t)&g_141a682c0;
        } else {
            v22 = v21->f0x0_64;
        }
        local_58 = *(uint64_u *)sub_1403a6150(shadow_2, v22, 1);
        shadow_3 = (uint64_t)&local_50;
        local_50 = v2;
        v23 = *(uint32_u *)local_90;
        *(uint32_u *)local_48 = v23;
        *(uint32_u *)&local_48[4] = v23;
        if (v23 < 1) {
            v24 = v23;
            v25 = v2;
        } else {
            v25 = sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
            local_50 = v25;
            v24 = *(uint32_u *)local_48;
        }
        if (v24 != 0) {
            memcpy(v25, local_98, (int64_t)v24 << 1) /* likely */;
        }
        sub_14032f7f0(a1 + 128, shadow_1, &local_58, 0);
        *(uint64_u *)local_48 = 0;
        v26 = local_50;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
        local_60 = 0;
        v27 = local_68;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
            local_68 = v2;
        }
        *(uint64_u *)local_90 = 0;
        v28 = local_98;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_98 = v2;
        }
    continue_b39:
        v29 = v3 + 1;
        v1 = v1 + 16;
        v3 = v29;
    } while (v3 < (int32_t)a2->f0x58_32);
    return;
}
