/* sub_1403ddde0 @ 0x1403ddde0
 * 504 bytes, 29 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dde57 wcslen (import)
 *   0x1403dde81 sub_140324c10
 *   0x1403ddea0 memcpy (import)
 *   0x1403ddede sub_140324c10
 *   0x1403ddeff memcpy (import)
 *   0x1403ddf0e sub_1403c4d50
 *   0x1403ddf30 sub_140398300
 *   0x1403ddf47 sub_140324820
 *   0x1403ddf64 sub_1403963c0
 *   0x1403ddf83 sub_140396550
 *   0x1403ddf9a sub_140324820
 *   0x1403ddfab sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b763b8 u"config/localized"
 *   0x141b763e0 u"config"
 *   0x141b763f0 u"localized"
 *   0x141b76410 u"Import failed for '%s': property is %s (Check to see if the ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_1403ddde0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141a8bc00; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x78_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403ddde0 sub_1403ddde0 (504 bytes)
// likely: the result (heuristic)
int32_t sub_1403ddde0(struct class_141a8bc00 *a1, uint8_t a2, struct s_1403963c0_0 *a3)
{
    uint64_t v1, v4, v5, v6, v8, v10, v11;
    void *v2;
    uint16_t v3;
    uint32_t v7;
    int32_t v9;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    if ((a2 & 0x20) == 0) {
        return 1;
    }
    v1 = a1->f0x78_64;
    if ((v1 & 0xc000) == 0) {
        return 1;
    }
    if ((v1 >> 14) & 1) {
        v2 = (v1 >> 15) & 1 ? (void *)u"config/localized" : (void *)u"config";
        v3 = *(uint16_u *)v2;
    } else {
        v3 = 108;
        v2 = (void *)u"localized";
    }
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(wcslen(v2) /* likely */ + 1);
    }
    local_38 = 0;
    local_30 = v4;
    local_2c = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
        v6 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_38 = v5;
        v6 = v5;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v2, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_58);
        v7 = *(uint32_u *)local_50;
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 16;
        *(uint32_u *)&local_50[4] = 16;
        v8 = sub_140324c10(0, 32, 8) /* likely */;
        local_58 = v8;
        v9 = *(uint32_u *)local_50;
        if (v9 == 0) {
            v7 = v9;
        } else {
            memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
            v7 = *(uint32_u *)local_50;
        }
    }
    sub_140398300(&local_48, u"Import failed for '%s': property is %s (Check to see if the property is listed in the DefaultProperties.  It should only be listed in the specific .ini/.int file)", v7 != 0 ? local_58 : (uint64_t)&g_141a682c0, (uint32_t)v4 != 0 ? v5 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_50 = 0;
    v10 = local_58;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_58 = 0;
    }
    if (a3 == NULL) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    } else {
        sub_1403963c0(a3, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v11 = local_48;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_48 = 0;
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return 0;
}
