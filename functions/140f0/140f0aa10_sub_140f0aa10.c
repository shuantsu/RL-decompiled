/* sub_140f0aa10 @ 0x140f0aa10
 * 358 bytes, 15 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0aa50 sub_140324c10
 *   0x140f0aa71 memcpy (import)
 *   0x140f0aa80 sub_1403c4d50
 *   0x140f0aaa4 sub_1402d2f70
 *   0x140f0aabf sub_1402d7bd0
 *   0x140f0aadd sub_140324c10
 *   0x140f0ab36 sub_1403a6150
 *   0x140f0ab44 sub_140324820
 *   0x140f0ab57 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140f0aa10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0aa10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0aa10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0aa10_0) == 60, "");

// 0x140f0aa10 sub_140f0aa10 (358 bytes)
// likely: the result (heuristic)
struct s_1403adf90_0 *sub_140f0aa10(struct s_140f0aa10_0 *a1, struct s_1403adf90_0 *a2)
{
    uint64_t v1, v2, v8, v10, v12;
    int32_t v3, v5, v6;
    uint32_t v4, v11;
    void *v7, *v9;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_48);
        v1 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v2 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v2;
        v3 = *(uint32_u *)local_40;
        if (v3 == 0) {
            v1 = v3;
        } else {
            memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
            v1 = *(uint32_u *)local_40;
        }
    }
    v4 = (int32_t)-(int32_t)((uint32_t)v1 != 0) + 3;
    sub_1402d2f70(&local_38, &local_48, v4);
    v5 = local_30 + v4;
    local_30 = v5;
    v6 = local_2c;
    if (v5 <= v6) {
        v7 = (void *)local_38;
    } else {
        v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 2);
        local_2c = v8;
        v7 = (void *)local_38;
        if (v7 != NULL || (int32_t)v8 >= 1) {
            v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 1), 8) /* likely */;
            local_38 = (uint64_t)v7;
        }
    }
    v9 = v7 + ((int64_t)(int32_t)((uint32_t)v1 == 0 ? (uint32_t)v1 : (uint32_t)(v1 - 1)) << 1);
    *(uint32_u *)v9 = 0x54005f;
    *(uint16_u *)(v9 + 4) = 0;
    v10 = local_38;
    local_28 = v10;
    v11 = local_30;
    local_20 = v11;
    local_1c = local_2c;
    sub_1403a6150(a2, v11 != 0 ? v10 : (uint64_t)&g_141a682c0, 1);
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v12 = local_48;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return a2;
}
