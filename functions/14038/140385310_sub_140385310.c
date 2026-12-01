/* sub_140385310 @ 0x140385310
 * 403 bytes, 21 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140385385 sub_140395de0
 *   0x140385396 sub_140376c00
 *   0x1403853b0 sub_1403963c0
 *   0x1403853c5 sub_140324820
 *   0x1403853d3 sub_14037d360
 *   0x140385431 sub_140395de0
 *   0x140385442 sub_140376c00
 *   0x14038545c sub_1403963c0
 *   0x140385471 sub_140324820
 *   0x140385480 sub_14037ec30
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b64ab0 u"Core"
 *   0x141b64ac0 u"ExportIndex"
 *   0x141b64b60 u"Core"
 *   0x141b64b70 u"ImportIndex"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140385310(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_140385310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[12];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[100];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140385310_0) == 476, "");

struct s_140385310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140385310_32) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140385310_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140385310_33) == 8, "");

// 0x140385310 sub_140385310 (403 bytes)
// likely: the result (heuristic)
uint64_t sub_140385310(struct s_140385310_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v5, v6, v10, v11, v12;
    int32_t v2, v7;
    uint32_t v3, v8, v9;
    uint64_t local_38;
    uint64_t local_30;

    if ((int32_t)a2 < 1) {
        if ((int32_t)a2 > -1) {
            v1 = 0;
        } else {
            v2 = ~(uint32_t)a2;
            if (v2 < (int32_t)a1->f0x158_32) {
                v1 = sub_14037ec30(a1, (uint32_t)v2) /* likely */;
                return v1;
            }
            v3 = a1->f0x158_32;
            if (a1->f0x1d8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = a1->f0x1d0_64;
            }
            v5 = sub_140376c00(*(uint64_u *)sub_140395de0(&local_38, u"ImportIndex", u"Core", 0));
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, v5, (uint32_t)v2, v3, v4) /* likely */;
            local_30 = 0;
            v6 = local_38;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
            v1 = sub_14037ec30(a1, (uint32_t)v2) /* likely */;
        }
    } else {
        v7 = a2 - 1;
        if (v7 >= 0 && v7 < (int32_t)a1->f0x168_32) {
            v8 = v7;
            v1 = sub_14037d360(a1, v8) /* likely */;
            return v1;
        }
        v9 = a1->f0x168_32;
        if (a1->f0x1d8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = a1->f0x1d0_64;
        }
        v11 = sub_140376c00(*(uint64_u *)sub_140395de0(&local_38, u"ExportIndex", u"Core", 0));
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, v11, (uint32_t)v7, v9, v10) /* likely */;
        local_30 = 0;
        v12 = local_38;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        v8 = (uint32_t)a2 - 1;
        v1 = sub_14037d360(a1, v8) /* likely */;
    }
    return v1;
}
