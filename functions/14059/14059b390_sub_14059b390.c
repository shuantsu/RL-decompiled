/* sub_14059b390 @ 0x14059b390
 * 394 bytes, 17 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059b3dd sub_14072e630
 *   0x14059b42c (indirect)
 *   0x14059b45d sub_1402d7bd0
 *   0x14059b474 sub_140324c10
 *   0x14059b48c memset (import)
 *   0x14059b49a memcpy (import)
 *   0x14059b4aa sub_14059ab80
 *   0x14059b4b8 sub_140324820
 *   0x14059b4c1 sub_140324820
 *   0x14059b4d6 sub_1403963c0
 *   0x14059b4e6 sub_140324820
 *   0x14059b4f9 sub_1403963c0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c03320 u"Unable to update mip from JPEG, no data decoded"
 *   0x141c09940 u"FDecoderJPEG - Failed to decode image or payload was never t..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f69cc g_1424f69cc read 4
 * interface:
 *   signature: void sub_14059b390(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14059b390_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14059b390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b390_0) == 344, "");

struct s_14059b390_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b390_2) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14059b390 sub_14059b390 (394 bytes)
// likely: that there is no result (heuristic)
void sub_14059b390(struct s_14059b390_0 *a1, uint32_t a2, struct s_14059b390_2 *a3)
{
    uint64_t v1, v5, v7;
    uint32_t v2, v3;
    int32_t v4, v6;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];
    uint32_t local_14;
    uint64_t local_10;

    if (*(uint32_u *)&g_1424f69cc != 0) {
        return;
    }
    local_28 = a3->f0x0_64;
    local_20 = a3->f0x8_32;
    *(uint64_u *)local_1c = 0;
    local_14 = 0;
    local_10 = 0;
    if ((uint32_t)sub_14072e630(&local_28) == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Unable to update mip from JPEG, no data decoded") /* likely */;
    } else {
        v1 = local_10;
        local_10 = 0;
        if (v1 != 0) {
            if (a2 == 0) {
                v2 = *(uint32_u *)&local_1c[4];
                v3 = *(uint32_u *)local_1c;
                if (v3 != a1->f0x150_32 || v2 != a1->f0x154_32) {
                    a1->f0x150_32 = v3;
                    a1->f0x154_32 = v2;
                    VCALL(a1, 82)(a1) /* likely */;
                }
            }
            local_38 = 0;
            local_2c = 0;
            v4 = (a1->f0x154_32 * a1->f0x150_32) << 2;
            local_30 = v4;
            if (v4 < 1) {
                v5 = 0;
            } else {
                v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, 0, 1);
                local_2c = v6;
                if (v6 < 1) {
                    v5 = 0;
                } else {
                    v5 = sub_140324c10(0, (uint32_t)v6, 8) /* likely */;
                    local_38 = v5;
                }
            }
            memset(v5, 0, (int64_t)v4) /* likely */;
            memcpy(v5, v1, (int64_t)v4) /* likely */;
            sub_14059ab80(a1, a2, &local_38);
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
        }
        sub_140324820(v1) /* likely */;
    }
    v7 = local_10;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FDecoderJPEG - Failed to decode image or payload was never taken") /* likely */;
    }
    return;
}
