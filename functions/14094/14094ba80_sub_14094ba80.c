/* sub_14094ba80 @ 0x14094ba80
 * 326 bytes, 16 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094bac7 sub_140324c10
 *   0x14094baea memcpy (import)
 *   0x14094bafa sub_1403c4d50
 *   0x14094bb23 wcslen (import)
 *   0x14094bb4f sub_140324c10
 *   0x14094bb6c memcpy (import)
 *   0x14094bb7f sub_1402d4220
 *   0x14094bb8d sub_140324820
 *   0x14094bba2 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ceece8 u"(PEER)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_14094ba80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_14094ba80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[240];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ba80_0) == 304, "");

// 0x14094ba80 sub_14094ba80 (326 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *sub_14094ba80(struct s_14094ba80_0 *a1, struct s_1402d4220_1 *a2)
{
    uint64_t v1, v4, v5, v6;
    int32_t v2;
    void *v3;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_30);
    } else {
        local_30 = 0;
        *(uint32_u *)local_28 = 16;
        *(uint32_u *)&local_28[4] = 16;
        v1 = sub_140324c10(0, 32, 8) /* likely */;
        local_30 = v1;
        v2 = *(uint32_u *)local_28;
        if (v2 != 0) {
            memcpy(v1, u"<uninitialized>", (int64_t)v2 << 1) /* likely */;
        }
    }
    v3 = a1->f0x12c_32 != 0 ? (void *)u"(PEER)" : (void *)&g_141a682c0;
    if (*(uint16_u *)v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
    }
    local_20 = 0;
    local_18 = v4;
    local_14 = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_20 = v5;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    sub_1402d4220(&local_30, a2, &local_20);
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    *(uint64_u *)local_28 = 0;
    v6 = local_30;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return a2;
}
