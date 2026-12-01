/* sub_1405ad8c0 @ 0x1405ad8c0
 * 278 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ad922 sub_140324c10
 *   0x1405ad945 memcpy (import)
 *   0x1405ad955 sub_1403c4d50
 *   0x1405ad978 sub_140398300
 *   0x1405ad98d sub_140324820
 *   0x1405ad9a6 sub_140919570
 *   0x1405ad9bb sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c0ab78 u"%s_%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffaf8 g_1424ffaf8 read 8
 * interface:
 *   signature: void sub_1405ad8c0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405ad8c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405ad8c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ad8c0_1) == 12, "");

struct s_1405ad8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ad8c0_0) == 60, "");

struct s_140919570_0; /* likely: accessed elsewhere (types.h) */

// 0x1405ad8c0 sub_1405ad8c0 (278 bytes)
// likely: that there is no result (heuristic)
void sub_1405ad8c0(struct s_1405ad8c0_0 *a1, struct s_1405ad8c0_1 *a2, uint128_t a3)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    int32_t v4;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    if (*(uint64_u *)&g_1424ffaf8 == 0) {
        return;
    }
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_38);
        v2 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v3;
        v4 = *(uint32_u *)local_30;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_30;
        }
    }
    sub_140398300(&local_28, u"%s_%s", v2 != 0 ? local_38 : (uint64_t)&g_141a682c0, v1) /* likely */;
    *(uint64_u *)local_30 = 0;
    v5 = local_38;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_38 = 0;
    }
    sub_140919570(*(uint64_u *)&g_1424ffaf8, &local_28, a3);
    local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
