/* sub_140337a40 @ 0x140337a40
 * 308 bytes, 12 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140337a5c sub_1403ab830
 *   0x140337a8c sub_140324c10
 *   0x140337aaf memcpy (import)
 *   0x140337abf sub_1403c4d50
 *   0x140337af7 sub_140395780
 *   0x140337b0c sub_140324820
 *   0x140337b40 sub_1402ee560
 *   0x140337b55 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b5bbd0 u"Descriptions"
 *   0x141b5bbf0 u"Objects"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140337a40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140337a40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337a40_1) == 16, "");

struct s_140337a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337a40_0) == 60, "");

// 0x140337a40 sub_140337a40 (308 bytes)
// likely: the result (heuristic)
struct s_140337a40_1 *sub_140337a40(struct s_140337a40_0 *a1, struct s_140337a40_1 *a2)
{
    uint64_t v1, v3, v5, v7;
    uint32_t v2, v6;
    int32_t v4;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = sub_1403ab830();
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_30);
        v2 = *(uint32_u *)local_28;
    } else {
        local_30 = 0;
        *(uint32_u *)local_28 = 16;
        *(uint32_u *)&local_28[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_30 = v3;
        v4 = *(uint32_u *)local_28;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_28;
        }
    }
    sub_140395780(&local_20, u"Objects", v2 != 0 ? local_30 : (uint64_t)&g_141a682c0, u"Descriptions", v1, 1);
    *(uint64_u *)local_28 = 0;
    v5 = local_30;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_30 = 0;
    }
    v6 = *(uint32_u *)local_18;
    if ((v6 == 0 ? 0 : v6 - 1) == 0) {
        sub_1402ee560(a1, a2);
        *(uint64_u *)local_18 = 0;
        v7 = local_20;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    } else {
        a2->f0x0_64 = local_20;
        a2->f0x8_32 = v6;
        a2->f0xc_32 = *(uint32_u *)&local_18[4];
    }
    return a2;
}
