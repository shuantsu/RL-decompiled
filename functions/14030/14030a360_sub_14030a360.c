/* sub_14030a360 @ 0x14030a360
 * 490 bytes, 21 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b81a0
 * calls:
 *   0x14030a38d sub_1403108c0
 *   0x14030a3a3 GetFileSizeEx (import)
 *   0x14030a3c4 sub_1403963c0
 *   0x14030a3ef sub_14038f5c0
 *   0x14030a4b4 wcslen (import)
 *   0x14030a4da sub_140324c10
 *   0x14030a4f6 memcpy (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b50490 u"Failed to open %s, which was marked as NoFail"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b51998 g_141b51998 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i64@rax sub_14030a360(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140303f70_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b51998; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x18_64, f0x20_64, f0x28_64, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_64, f0x44_64, f0x4c_64, f0x54_64, … (33 in all) */

// 0x14030a360 sub_14030a360 (490 bytes)
// likely: the result (heuristic)
uint64_t sub_14030a360(uint64_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5;
    struct class_141b51998 *v2;
    int32_t v4, v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = sub_1403108c0(a2, a3);
    if (v1 == -1) {
        return 0;
    }
    if ((uint32_t)GetFileSizeEx(v1, &local_38) /* likely */ != 0) {
        v2 = (struct class_141b51998 *)sub_14038f5c0(1240) /* likely */;
        local_30 = (uint64_t)v2;
        if (v2 != NULL) {
            v3 = local_38;
            v2->vt = (void *)&g_141a681c8;
            v2->f0x8_32 = *(uint32_u *)&g_1422b5170;
            v2->f0xc_32 = 0;
            v2->f0x10_32 = *(uint32_u *)&g_1422b5178;
            v2->f0x14_32 = *(uint32_u *)&g_1424f20d8;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            v2->f0x3c_64 = 0;
            v2->f0x30_32 = 1;
            v2->f0x34_32 = 1;
            v2->f0x38_32 = 1;
            v2->f0x44_64 = 0;
            v2->f0x4c_64 = 0;
            v2->f0x54_64 = 0;
            v2->f0x5c_64 = 0;
            v2->f0x64_64 = 1;
            v2->f0x6c_64 = 0;
            v2->f0x74_64 = 0;
            v2->f0x7c_64 = 0;
            v2->f0x84_64 = 0;
            v2->vt = (void *)&g_141b51998;
            v2->f0x90_64 = v1;
            v2->f0x98_32 = 0;
            local_28 = (uint64_t)&v2->f0xa0_64;
            if (a2 == NULL || *(uint16_u *)a2 == 0) {
                v4 = 0;
            } else {
                v4 = (uint32_t)(wcslen(a2) /* likely */ + 1);
            }
            v2->f0xa0_64 = 0;
            v2->f0xa8_32 = v4;
            v2->f0xac_32 = v4;
            if (v4 < 1) {
                v5 = 0;
            } else {
                v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
                v2->f0xa0_64 = v5;
            }
            v6 = v2->f0xa8_32;
            if (v6 != 0) {
                memcpy(v5, a2, (int64_t)v6 << 1) /* likely */;
            }
            v2->f0xb0_64 = a4;
            v2->f0xb8_64 = v3;
            v2->f0xc0_64 = 0;
            v2->f0xc8_64 = 0;
            v2->f0xd0_32 = 0;
            v2->f0x2c_32 = 1;
            v2->f0x18_32 = 1;
        }
        if (v2 != NULL && ((uint8_t)a3 & 2) != 0) {
            v2->f0x7c_32 = 1;
        }
        return (uint64_t)v2;
    }
    if (((uint8_t)a3 & 1) != 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to open %s, which was marked as NoFail", a2) /* likely */;
    }
    return 0;
}
