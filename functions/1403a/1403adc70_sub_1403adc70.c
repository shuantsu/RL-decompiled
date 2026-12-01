/* sub_1403adc70 @ 0x1403adc70
 * 554 bytes, 32 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403adc95 sub_1402dceb0
 *   0x1403adcd9 sub_1402d7bd0
 *   0x1403add01 sub_140324c10
 *   0x1403add58 wcslen (import)
 *   0x1403add86 sub_140324c10
 *   0x1403addaa memcpy (import)
 *   0x1403addd7 wcslen (import)
 *   0x1403addff sub_140324c10
 *   0x1403ade1c memcpy (import)
 *   0x1403ade41 sub_1403963c0
 *   0x1403ade4f sub_140324820
 *   0x1403ade5d sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b6d940 u"Hardcoded name '%s' at index %i was duplicated. Existing ent..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423f1e70 g_1423f1e70 read|write|addr|indexed 8
 *   0x1424f1f18 g_1424f1f18 read|write 8
 *   0x1424f1f20 g_1424f1f20 read|write 4
 *   0x1424f1f24 g_1424f1f24 read|write 4
 * interface:
 *   signature: void sub_1403adc70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403adc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403adc70_0) == 26, "");

struct s_1403adc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403adc70_32) == 26, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403adc70 sub_1403adc70 (554 bytes)
// likely: that there is no result (heuristic)
void sub_1403adc70(struct s_1403adc70_0 *a1)
{
    uint64_t v1, v5, v10, v15, v16, v17, v18, v19;
    int32_t v2, v3, v8, v11, v12;
    uint32_t v4, v6, v7;
    void *v9, *v13;
    struct s_1403adc70_32 *v14;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = ((uint64_t)(uint16_t)sub_1402dceb0((void *)a1 + 24) << 3) + (uint64_t)g_1423f1e70;
    a1->f0x10_64 = *(uint64_u *)v1;
    *(ptr_u *)v1 = a1;
    v2 = *(uint32_u *)&g_1424f1f20;
    v3 = a1->f0x8_32;
    if (v2 > v3) {
        v4 = v3;
    } else {
        v5 = (uint32_t)v2;
        v6 = v2;
        for (;;) {
            v7 = v5 + 1;
            *(uint32_u *)&g_1424f1f20 = v7;
            v8 = *(uint32_u *)&g_1424f1f24;
            if ((int32_t)v7 <= v8) {
                v9 = *(ptr_u *)&g_1424f1f18;
            } else {
                v10 = sub_1402d7bd0(v7, (uint32_t)v8, 8);
                *(uint32_u *)&g_1424f1f24 = v10;
                v9 = *(ptr_u *)&g_1424f1f18;
                if (v9 != NULL || (int32_t)v10 >= 1) {
                    v9 = (void *)sub_140324c10(v9, (uint32_t)(v10 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1424f1f18 = v9;
                }
            }
            *(uint64_u *)(v9 + ((int64_t)(int32_t)v5 << 3)) = 0;
            v11 = v6 + 1;
            v12 = a1->f0x8_32;
            if (v11 > v12) {
                v4 = v12;
                break;
            }
            v5 = *(uint32_u *)&g_1424f1f20;
            v6 = v11;
        }
    }
    v13 = *(ptr_u *)&g_1424f1f18;
    v14 = *(ptr_u *)(v13 + ((int64_t)(int32_t)v4 << 3));
    if (v14 == NULL) {
        *(ptr_u *)(v13 + ((int64_t)(int32_t)a1->f0x8_32 << 3)) = a1;
    } else {
        if ((uint64_t)v14 == 0xffffffffffffffe8 || v14->f0x18_16 == 0) {
            v15 = 0;
        } else {
            v15 = (uint32_t)(wcslen((void *)v14 + 24, v13) /* likely */ + 1);
        }
        local_48 = 0;
        local_40 = v15;
        local_3c = v15;
        if ((int32_t)v15 < 1) {
            v16 = 0;
            v17 = 0;
        } else {
            v16 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
            local_48 = v16;
            v4 = a1->f0x8_32;
            v17 = v16;
        }
        if ((uint32_t)v15 != 0) {
            memcpy(v16, (void *)v14 + 24, (int64_t)(int32_t)v15 << 1) /* likely */;
            v4 = a1->f0x8_32;
        }
        if ((uint64_t)a1 == 0xffffffffffffffe8 || a1->f0x18_16 == 0) {
            v18 = 0;
        } else {
            v18 = (uint32_t)(wcslen((void *)a1 + 24) /* likely */ + 1);
        }
        local_38 = 0;
        local_30 = v18;
        local_2c = v18;
        if ((int32_t)v18 < 1) {
            v19 = 0;
        } else {
            v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
            local_38 = v19;
        }
        if ((uint32_t)v18 != 0) {
            memcpy(v19, (void *)a1 + 24, (int64_t)(int32_t)v18 << 1) /* likely */;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Hardcoded name '%s' at index %i was duplicated. Existing entry is '%s'.", (uint32_t)v18 != 0 ? v19 : (uint64_t)&g_141a682c0, v4, (uint32_t)v15 != 0 ? v16 : (uint64_t)&g_141a682c0) /* likely */;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        *(ptr_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)a1->f0x8_32 << 3)) = a1;
    }
    return;
}
