/* sub_140e4bd20 @ 0x140e4bd20
 * 711 bytes, 30 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7100, unwind sub_1419f7110
 * calls:
 *   0x140e4bd80 sub_140324c10
 *   0x140e4bdc4 sub_140324c10
 *   0x140e4bde1 memcpy (import)
 *   0x140e4be06 sub_1402d7bd0
 *   0x140e4be22 sub_140324c10
 *   0x140e4be39 class_141bae938::class_141bae938
 *   0x140e4be82 sub_1404a7e30
 *   0x140e4beaa sub_1403394e0
 *   0x140e4beb6 sub_14033a5e0
 *   0x140e4bec2 sub_1403ada40
 *   0x140e4beef sub_1403b9410
 *   0x140e4bf0f sub_1404b8de0
 *   0x140e4bf44 sub_140324c10
 *   0x140e4bf5d memcpy (import)
 *   0x140e4bf82 sub_140324c10
 *   0x140e4bf97 sub_140324820
 *   0x140e4bfad sub_140324820
 *   0x140e4bfbe sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141bae990 g_141bae990 stored
 *   0x141e7b188 g_141e7b188 stored
 *   0x141e7b9b8 g_141e7b9b8 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de380 g_1423de380 read|write 8
 * interface:
 *   signature: i32@rax sub_140e4bd20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4bd20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4bd20_2) == 16, "");

struct s_140e4bd20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4bd20_1) == 12, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140e4bd20 sub_140e4bd20 (711 bytes)
// likely: the result (heuristic)
int32_t sub_140e4bd20(uint64_t a1, struct s_140e4bd20_1 *a2, struct s_140e4bd20_2 *a3)
{
    int32_t v1, v3, v6, v8, v10, v14, v17;
    void *v2, *v5;
    uint32_t v4, v9, v15;
    uint64_t v7, v13, v16, v18, v19;
    struct s_1403b9410_0 *v11;
    struct s_1403b9410_1 *v12;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[48];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    local_d8 = 0;
    local_cc = 0;
    v1 = a2->f0x8_32 + 1;
    local_d0 = 0;
    if (v1 > 0) {
        local_cc = v1;
        v2 = (void *)sub_140324c10(0, (uint32_t)v1, 8) /* likely */;
        local_d8 = (uint64_t)v2;
        v3 = v1;
        v4 = v1;
        v5 = v2;
    } else {
        v3 = 0;
        v2 = NULL;
        v4 = 0;
        v5 = NULL;
    }
    v6 = v3;
    if ((void *)&local_d8 == a2) {
        v7 = 0;
    } else {
        v8 = a2->f0x8_32;
        if (v8 < 1) {
            v7 = 0;
        } else {
            *(uint32_u *)shadow_1 = v3;
            if (v8 > v3) {
                local_cc = v8;
                v2 = (void *)sub_140324c10(v2, (uint32_t)v8, 8) /* likely */;
                local_d8 = (uint64_t)v2;
                *(uint32_u *)shadow_1 = v8;
                v4 = v8;
                v5 = v2;
            }
            memcpy(v2, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32) /* likely */;
            v7 = a2->f0x8_32;
            v6 = *(uint32_u *)shadow_1;
        }
    }
    v9 = v7 + 1;
    local_d0 = v9;
    if ((int32_t)v9 > v6) {
        v10 = (uint32_t)sub_1402d7bd0(v9, v4, 1);
        local_cc = v10;
        if (v2 != NULL || v10 >= 1) {
            v5 = (void *)sub_140324c10(v2, (uint32_t)v10, 8) /* likely */;
            local_d8 = (uint64_t)v5;
        }
    }
    *(uint8_t *)(v5 + (int32_t)v7) = 0;
    class_141bae938__ctor((struct class_141bae938 *)&local_c8);
    local_c8 = (uint64_t)&g_141e7b9b8;
    local_b8 = 0;
    local_b0 = 0;
    *(uint128_u *)local_a8 = 0;
    local_98 = 0;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    local_80 = (uint64_t)&g_141e7b188;
    local_78 = (uint64_t)&g_141bae990;
    sub_1404a7e30(local_70);
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)shadow_1 = 0;
    v11 = *(ptr_u *)&g_1423de380;
    if (v11 == NULL) {
        *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
        sub_14033a5e0();
        v11 = *(ptr_u *)&g_1423de380;
    }
    v12 = (struct s_1403b9410_1 *)sub_1403ada40();
    *(uint64_u *)&local_a8[8] = sub_1403b9410(v11, v12, *(uint64_u *)shadow_1, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    local_c0 = (uint64_t)&local_80;
    *(ptr_u *)shadow_1 = &local_c8;
    v13 = sub_1404b8de0(shadow_1, v5);
    if ((void *)a3 != &local_90) {
        v14 = *(uint32_u *)local_88;
        a3->f0x8_32 = 0;
        v15 = a3->f0xc_32;
        if (v14 < 1) {
            if (v15 != 0) {
                a3->f0xc_32 = 0;
                v16 = a3->f0x0_64;
                if (v16 != 0) {
                    a3->f0x0_64 = sub_140324c10(v16, 0, 8) /* likely */;
                }
            }
        } else {
            if (v15 == (uint32_t)v14) {
                v17 = v14;
            } else {
                a3->f0xc_32 = v14;
                a3->f0x0_64 = sub_140324c10(a3->f0x0_64, (uint32_t)(v14 << 3), 8) /* likely */;
                v17 = *(uint32_u *)local_88;
            }
            memcpy(a3->f0x0_64, local_90, (int64_t)v17 << 3) /* likely */;
            a3->f0x8_32 = *(uint32_u *)local_88;
        }
    }
    local_38 = 0;
    v18 = local_40;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_40 = 0;
    }
    *(uint64_u *)local_88 = 0;
    v19 = local_90;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_90 = 0;
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return v13;
}
