/* sub_1403e4b50 @ 0x1403e4b50
 * 1318 bytes, 44 blocks, 345 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e4b97 wcslen (import)
 *   0x1403e4bc4 sub_140324c10
 *   0x1403e4be5 memcpy (import)
 *   0x1403e4c07 sub_1402d2f70
 *   0x1403e4c25 sub_1402d7bd0
 *   0x1403e4c45 sub_140324c10
 *   0x1403e4cb2 sub_1402d2f70
 *   0x1403e4cd0 sub_1402d7bd0
 *   0x1403e4cf0 sub_140324c10
 *   0x1403e4d55 sub_140324820
 *   0x1403e4d63 sub_140324820
 *   0x1403e4db4 LoadIconW (import)
 *   0x1403e4dc3 GetLastError (import)
 *   0x1403e4dd7 LoadIconW (import)
 *   0x1403e4e03 LoadIconW (import)
 *   0x1403e4e11 RegisterClassExW (import)
 *   0x1403e4e83 sub_140324c10
 *   0x1403e4ecc sub_1402ef3a0
 *   0x1403e4ee0 sub_140555620
 *   0x1403e4ef6 wcslen (import)
 *   0x1403e4f20 sub_140324c10
 *   0x1403e4f3f memcpy (import)
 *   0x1403e4f8d sub_140398300
 *   0x1403e4fee CreateWindowExW (import)
 *   0x1403e5003 ShowWindow (import)
 *   0x1403e5016 sub_140324820
 *   0x1403e5027 sub_140324820
 *   0x1403e503c sub_140324820
 *   0x1403e504e sub_140324820
 *   0x1403e505c sub_140324820
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141b7a070 u"UDK.ico"
 *   0x141b7a088 u"GameName"
 *   0x141b7a0a0 u"URL"
 *   0x141b7a0a8 u"Cooked"
 *   0x141b7a0b8 u"Uncooked"
 *   0x141b7a0d0 u"%s (%s-bit, %s, %s)"
 *   0x1423853a0 u"Launch"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x142385394 g_142385394 read 2
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1424f69cc g_1424f69cc read 4
 *   0x142510698 g_142510698 write 4
 *   0x1425106b0 g_1425106b0 read 4
 *   0x1425106b4 g_1425106b4 read 4
 *   0x142510720 g_142510720 write 8
 *   0x142511830 g_142511830 read 8
 * interface:
 *   signature: void sub_1403e4b50()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e4b50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e4b50_32) == 6, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e4b50 sub_1403e4b50 (1318 bytes)
// likely: that there is no result (heuristic)
void sub_1403e4b50(void)
{
    uint64_t v1, v2, v3, v9, v11, v17, v19, v21, v22, v31, v32, v33, v34, v35, v36;
    bool v4;
    uint32_t v5, v13, v20, v25, v26;
    int32_t v6, v7, v12, v14, v15, v23, v24, v27, v28;
    void *v8, *v10, *v16, *v18, *v30;
    struct s_1403e4b50_32 *v29;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_1423c1728 == 0 || *(uint32_u *)&g_1424f69cc != 0) {
        return;
    }
    if (*(uint16_u *)&g_1423853a0 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(&g_1423853a0) /* likely */ + 1);
    }
    local_e8 = 0;
    *(uint32_u *)local_e0 = v1;
    *(uint32_u *)&local_e0[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_e8 = v2;
        v3 = v2;
    }
    v4 = (uint32_t)v1 == 0;
    if (!v4) {
        memcpy(v2, &g_1423853a0, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v5 = (int32_t)-(int32_t)((uint32_t)v1 != 0) + 7;
    sub_1402d2f70(&local_f8, &local_e8, v5);
    v6 = local_f0 + v5;
    local_f0 = v6;
    v7 = local_ec;
    if (v6 <= v7) {
        v8 = (void *)local_f8;
    } else {
        v9 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 2);
        local_ec = v9;
        v8 = (void *)local_f8;
        if (v8 != NULL || (int32_t)v9 >= 1) {
            v8 = (void *)sub_140324c10(v8, (uint32_t)(v9 << 1), 8) /* likely */;
            local_f8 = (uint64_t)v8;
        }
    }
    v10 = v8 + ((int64_t)(int32_t)(v4 ? (uint32_t)v1 : (uint32_t)(v1 - 1)) << 1);
    *(uint64_u *)v10 = 0x650072006e0055;
    *(uint32_u *)(v10 + 8) = 0x6c0061;
    *(uint16_u *)(v10 + 12) = 0;
    v11 = local_f8;
    local_d8 = v11;
    v12 = local_f0;
    *(uint32_u *)local_d0 = v12;
    *(uint32_u *)&local_d0[4] = local_ec;
    v13 = (int32_t)-(int32_t)(v12 != 0) + 15;
    sub_1402d2f70(&local_f8, &local_d8, v13);
    v14 = local_f0 + v13;
    local_f0 = v14;
    v15 = local_ec;
    if (v14 <= v15) {
        v16 = (void *)local_f8;
    } else {
        v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 2);
        local_ec = v17;
        v16 = (void *)local_f8;
        if (v16 != NULL || (int32_t)v17 >= 1) {
            v16 = (void *)sub_140324c10(v16, (uint32_t)(v17 << 1), 8) /* likely */;
            local_f8 = (uint64_t)v16;
        }
    }
    v18 = v16 + ((int64_t)(v12 == 0 ? v12 : v12 - 1) << 1);
    *(uint64_u *)v18 = 0x6e006900570055;
    *(uint64_u *)(v18 + 8) = 0x730077006f0064;
    *(uint64_u *)(v18 + 16) = 0x650069006c0043;
    *(uint32_u *)(v18 + 24) = 0x74006e;
    *(uint16_u *)(v18 + 28) = 0;
    v19 = local_f8;
    local_a8 = v19;
    v20 = local_f0;
    local_a0 = v20;
    local_9c = local_ec;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    local_88 = 0;
    local_70 = 0;
    local_68 = 0;
    local_98 = 80;
    local_94 = *(uint32_u *)&g_1423c1728 != 0 ? (uint32_t)32 : 40;
    local_90 = (uint64_t)sub_1403e1860;
    v21 = *(uint64_u *)&g_142511830;
    local_80 = v21;
    v22 = LoadIconW(v21, *(uint16_u *)&g_142385394) /* likely */;
    local_78 = v22;
    if (v22 == 0) {
        GetLastError() /* likely */;
        local_78 = LoadIconW(*(uint64_u *)&g_142511830, u"UDK.ico") /* likely */;
    }
    local_58 = v20 != 0 ? v19 : (uint64_t)&g_141a682c0;
    local_50 = LoadIconW(*(uint64_u *)&g_142511830, *(uint16_u *)&g_142385394) /* likely */;
    RegisterClassExW(&local_98) /* likely */;
    *(uint32_u *)&g_142510698 = 1;
    v23 = *(uint32_u *)&g_1425106b0;
    v24 = *(uint32_u *)&g_1425106b4;
    v25 = (v23 - (v23 >> 31)) >> 1;
    shadow_1 = v25;
    v26 = (v24 - (v24 >> 31)) >> 1;
    shadow_0 = v26;
    v27 = v23 - v25;
    shadow_3 = (v27 - (v27 >> 31)) >> 1;
    v28 = v24 - v26;
    shadow_2 = (v28 - (v28 >> 31)) >> 1;
    local_c8 = 0;
    local_c0 = 3;
    local_bc = 3;
    v29 = (struct s_1403e4b50_32 *)sub_140324c10(0, 6, 8) /* likely */;
    local_c8 = (uint64_t)v29;
    v29->f0x0_32 = 0x340036;
    v29->f0x4_16 = 0;
    sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_e8, u"URL", u"GameName", &g_1423b9700);
    v30 = (void *)sub_140555620(*(uint32_u *)&g_1422c2a40, 1, 1);
    if (v30 == NULL || *(uint16_u *)v30 == 0) {
        v31 = 0;
    } else {
        v31 = (uint32_t)(wcslen(v30, 1) /* likely */ + 1);
    }
    local_b8 = 0;
    local_b0 = v31;
    local_ac = v31;
    if ((int32_t)v31 < 1) {
        v32 = 0;
        v33 = 0;
    } else {
        v32 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
        local_b8 = v32;
        v33 = v32;
    }
    if ((uint32_t)v31 != 0) {
        memcpy(v32, v30, (int64_t)(int32_t)v31 << 1) /* likely */;
    }
    sub_140398300(&local_d8, u"%s (%s-bit, %s, %s)", *(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v29, (uint32_t)v31 != 0 ? v32 : (uint64_t)&g_141a682c0, *(uint32_u *)&g_1423c1778 != 0 ? (uint64_t)u"Cooked" : (uint64_t)u"Uncooked") /* likely */;
    v34 = CreateWindowExW(0x40000, local_f0 != 0 ? v19 : (uint64_t)&g_141a682c0, *(uint32_u *)local_d0 != 0 ? local_d8 : (uint64_t)&g_141a682c0, 0xca0000, shadow_3, shadow_2, shadow_1, shadow_0, 0, 0, *(uint64_u *)&g_142511830, 0) /* likely */;
    *(uint64_u *)&g_142510720 = v34;
    ShowWindow(v34, 2) /* likely */;
    *(uint64_u *)local_d0 = 0;
    v35 = local_d8;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
        local_d8 = 0;
    }
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    *(uint64_u *)local_e0 = 0;
    v36 = local_e8;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
        local_e8 = 0;
    }
    if (v29 != NULL) {
        sub_140324820(v29) /* likely */;
    }
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
