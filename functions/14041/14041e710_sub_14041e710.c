/* sub_14041e710 @ 0x14041e710
 * 633 bytes, 34 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041e73e sub_140398300
 *   0x14041e763 wcslen (import)
 *   0x14041e78f sub_140324c10
 *   0x14041e7ab memcpy (import)
 *   0x14041e7c5 sub_1403a6150
 *   0x14041e7f3 sub_14032f7f0
 *   0x14041e806 sub_140324820
 *   0x14041e819 sub_140324820
 *   0x14041e830 sub_140398300
 *   0x14041e84e wcslen (import)
 *   0x14041e877 sub_140324c10
 *   0x14041e893 memcpy (import)
 *   0x14041e8ad sub_1403a6150
 *   0x14041e8db sub_14032f7f0
 *   0x14041e8ee sub_140324820
 *   0x14041e901 sub_140324820
 *   0x14041e929 sub_1402d7bd0
 *   0x14041e952 sub_140324c10
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b794c8 u"%u"
 *   0x141b871d8 u"NUM_REFINING_SAMPLE_CHUNKS"
 *   0x141b87210 u"NUM_EDGE_SAMPLE_CHUNKS"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_14041e710(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041e710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041e710_1) == 192, "");

// 0x14041e710 sub_14041e710 (633 bytes)
// likely: that there is no result (heuristic)
void sub_14041e710(uint64_t a1, struct s_14041e710_1 *a2)
{
    void *v1, *v4, *v7;
    uint64_t v2, v3, v5, v6, v8, v9, v10, v11, v15, v16, v17;
    int32_t v12, v13, v14;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_140398300(&local_78, u"%u", 2) /* likely */;
    if (*(uint32_u *)local_70 == 0) {
        v1 = (void *)&g_141a682c0;
        v2 = 0;
    } else {
        v1 = (void *)local_78;
        if (v1 == NULL) {
            v2 = 0;
        } else if (*(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
    }
    local_88 = 0;
    *(uint32_u *)local_80 = v2;
    *(uint32_u *)&local_80[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_88 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_2, u"NUM_REFINING_SAMPLE_CHUNKS", 1);
    local_68 = shadow_2;
    local_60 = v3;
    local_88 = 0;
    *(uint32_u *)local_58 = v2;
    *(uint32_u *)&local_58[4] = v2;
    *(uint64_u *)local_80 = 0;
    v4 = (void *)a2 + 96;
    sub_14032f7f0(v4, shadow_1, &local_68, 0);
    *(uint64_u *)local_58 = 0;
    v5 = local_60;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    *(uint64_u *)local_70 = 0;
    v6 = local_78;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    sub_140398300(&local_78, u"%u", 2) /* likely */;
    if (*(uint32_u *)local_70 == 0) {
        v7 = (void *)&g_141a682c0;
        v8 = 0;
    } else {
        v7 = (void *)local_78;
        if (v7 == NULL) {
            v8 = 0;
        } else if (*(uint16_u *)v7 == 0) {
            v8 = 0;
        } else {
            v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
        }
    }
    local_88 = 0;
    *(uint32_u *)local_80 = v8;
    *(uint32_u *)&local_80[4] = v8;
    if ((int32_t)v8 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_88 = v9;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v9, v7, (int64_t)(int32_t)v8 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_2, u"NUM_EDGE_SAMPLE_CHUNKS", 1);
    local_68 = shadow_2;
    local_60 = v9;
    local_88 = 0;
    *(uint32_u *)local_58 = v8;
    *(uint32_u *)&local_58[4] = v8;
    *(uint64_u *)local_80 = 0;
    sub_14032f7f0(v4, shadow_1, &local_68, 0);
    *(uint64_u *)local_58 = 0;
    v10 = local_60;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    *(uint64_u *)local_70 = 0;
    v11 = local_78;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    v12 = a2->f0xb8_32;
    v13 = v12 + 1;
    a2->f0xb8_32 = v13;
    v14 = a2->f0xbc_32;
    if (v13 > v14) {
        v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 4);
        a2->f0xbc_32 = v15;
        v16 = a2->f0xb0_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            a2->f0xb0_64 = sub_140324c10(v16, (uint32_t)(v15 << 2), 8) /* likely */;
        }
    }
    v17 = a2->f0xb0_64 + ((int64_t)v12 << 2);
    if (v17 != 0) {
        *(uint32_u *)v17 = 0;
    }
    return;
}
