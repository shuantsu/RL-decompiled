/* sub_140f3de60 @ 0x140f3de60
 * 443 bytes, 12 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3df32 sub_1402f60d0
 *   0x140f3df59 sub_1402f60d0
 *   0x140f3df60 (indirect)
 *   0x140f3df7b sub_1402d7bd0
 *   0x140f3df97 sub_140324c10
 *   0x140f3dfab memcpy (import)
 *   0x140f3dfcd sub_1402d7bd0
 *   0x140f3dfef sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8c588 g_141a8c588 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_140f3de60(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3de60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3de60_0) == 72, "");

// 0x140f3de60 sub_140f3de60 (443 bytes)
// likely: that there is no result (heuristic)
void sub_140f3de60(struct s_140f3de60_0 *a1, uint64_t a2, uint16_t a3)
{
    uint64_t v1, v3, v4, v8, v13, v14;
    uint32_t v2, v5, v9;
    int32_t v6, v7, v10, v11, v12;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3;
    v2 = a1->f0x20_32;
    local_c0 = *(uint32_u *)&g_1422b5170;
    local_bc = 0;
    local_b8 = *(uint32_u *)&g_1422b5178;
    local_b4 = *(uint32_u *)&g_1424f20d8;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_8c = 0;
    local_98 = 1;
    local_94 = 1;
    local_90 = 1;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    local_6c = 0;
    local_64 = 1;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 0;
    local_38 = 0;
    local_30 = (uint64_t)&a1->f0x18_64;
    local_c8 = (uint64_t)&g_141a8c588;
    local_ac = 1;
    shadow_0 = (uint8_t)(a3 >> 8);
    shadow_2 = a3;
    sub_1402f60d0(&local_c8, &shadow_0, 1);
    v3 = *(uint64_u *)(local_c8 + 8);
    if (v3 != (uint64_t)sub_1402f60d0) {
        ((fn_t)v3)(&local_c8, &shadow_2, 1) /* likely */;
    } else {
        sub_1402f60d0(&local_c8, &shadow_2, 1);
    }
    v4 = (int32_t)a1->f0x20_32;
    v5 = v4 + v1;
    a1->f0x20_32 = v5;
    v6 = a1->f0x24_32;
    if ((int32_t)v5 > v6) {
        v7 = (uint32_t)sub_1402d7bd0(v5, (uint32_t)v6, 1);
        a1->f0x24_32 = v7;
        v8 = a1->f0x18_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x18_64 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
        }
    }
    memcpy(v4 + a1->f0x18_64, a2, v1) /* likely */;
    v9 = a1->f0x20_32 - v2;
    v10 = a1->f0x40_32;
    v11 = v10 + 1;
    a1->f0x40_32 = v11;
    v12 = a1->f0x44_32;
    if (v11 > v12) {
        v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 4);
        a1->f0x44_32 = v13;
        v14 = a1->f0x38_64;
        if (v14 != 0 || (int32_t)v13 >= 1) {
            a1->f0x38_64 = sub_140324c10(v14, (uint32_t)(v13 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x38_64 + ((int64_t)v10 << 2)) = v9;
    return;
}
