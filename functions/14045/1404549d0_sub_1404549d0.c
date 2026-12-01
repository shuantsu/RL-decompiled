/* sub_1404549d0 @ 0x1404549d0
 * 551 bytes, 23 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140454a00 sub_140398300
 *   0x140454a1e wcslen (import)
 *   0x140454a4e sub_140324c10
 *   0x140454a6a memcpy (import)
 *   0x140454a84 sub_1403a6150
 *   0x140454ab2 sub_14032f7f0
 *   0x140454ac5 sub_140324820
 *   0x140454ad8 sub_140324820
 *   0x140454afd sub_140324c10
 *   0x140454b25 sub_1403a6150
 *   0x140454b5b sub_14032f7f0
 *   0x140454b6e sub_140324820
 *   0x140454b94 sub_1402d7bd0
 *   0x140454bbc sub_140324c10
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141b794c8 u"%u"
 *   0x141b87420 u"USE_SEPARATE_TRANSLUCENCY"
 *   0x141b92d88 u"NUM_SAMPLES"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1404549d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404549d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404549d0_1) == 192, "");

// 0x1404549d0 sub_1404549d0 (551 bytes)
// likely: that there is no result (heuristic)
void sub_1404549d0(uint64_t a1, struct s_1404549d0_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3, v5, v6, v7, v8, v12, v13, v14;
    int32_t v9, v10, v11;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_140398300(&local_68, u"%u", 4) /* likely */;
    if (*(uint32_u *)local_60 == 0) {
        v1 = (void *)&g_141a682c0;
        v2 = 0;
    } else {
        v1 = (void *)local_68;
        if (v1 == NULL) {
            v2 = 0;
        } else if (*(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
    }
    local_78 = 0;
    *(uint32_u *)local_70 = v2;
    *(uint32_u *)&local_70[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_78 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_2, u"NUM_SAMPLES", 1);
    local_58 = shadow_2;
    local_50 = v3;
    local_78 = 0;
    *(uint32_u *)local_48 = v2;
    *(uint32_u *)&local_48[4] = v2;
    *(uint64_u *)local_70 = 0;
    v4 = (void *)a2 + 96;
    sub_14032f7f0(v4, shadow_1, &local_58, 0);
    *(uint64_u *)local_48 = 0;
    v5 = local_50;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    *(uint64_u *)local_60 = 0;
    v6 = local_68;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    local_78 = 0;
    *(uint32_u *)local_70 = 2;
    *(uint32_u *)&local_70[4] = 2;
    v7 = sub_140324c10(0, 4, 8) /* likely */;
    local_78 = v7;
    *(uint32_u *)v7 = 48;
    sub_1403a6150(&shadow_2, u"USE_SEPARATE_TRANSLUCENCY", 1);
    local_58 = shadow_2;
    local_50 = v7;
    local_78 = 0;
    *(uint32_u *)local_48 = 2;
    *(uint32_u *)&local_48[4] = 2;
    *(uint64_u *)local_70 = 0;
    sub_14032f7f0(v4, shadow_1, &local_58, 0);
    *(uint64_u *)local_48 = 0;
    v8 = local_50;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    v9 = a2->f0xb8_32;
    v10 = v9 + 1;
    a2->f0xb8_32 = v10;
    v11 = a2->f0xbc_32;
    if (v10 > v11) {
        v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 4);
        a2->f0xbc_32 = v12;
        v13 = a2->f0xb0_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a2->f0xb0_64 = sub_140324c10(v13, (uint32_t)(v12 << 2), 8) /* likely */;
        }
    }
    v14 = a2->f0xb0_64 + ((int64_t)v9 << 2);
    if (v14 != 0) {
        *(uint32_u *)v14 = 2;
    }
    return;
}
