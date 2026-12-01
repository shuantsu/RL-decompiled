/* sub_140f0ae30 @ 0x140f0ae30
 * 437 bytes, 18 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0ae4b GetOutermost
 *   0x140f0ae74 sub_140324c10
 *   0x140f0ae95 memcpy (import)
 *   0x140f0aec1 sub_140324c10
 *   0x140f0aee2 memcpy (import)
 *   0x140f0aef1 sub_1403c4d50
 *   0x140f0af13 sub_1402d2f70
 *   0x140f0af2e sub_1402d7bd0
 *   0x140f0af4c sub_140324c10
 *   0x140f0afa5 sub_1403a6150
 *   0x140f0afb3 sub_140324820
 *   0x140f0afc6 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140f0ae30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0ae30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0ae30_32) == 60, "");

// 0x140f0ae30 sub_140f0ae30 (437 bytes)
// likely: the result (heuristic)
struct s_1403adf90_0 *sub_140f0ae30(struct s_1403ac990_0 *a1, struct s_1403adf90_0 *a2)
{
    struct s_140f0ae30_32 *v1;
    uint64_t v2, v3, v5, v11, v13, v15;
    int32_t v4, v6, v8, v9;
    uint32_t v7, v14;
    void *v10, *v12;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140f0ae30_32 *)GetOutermost(a1);
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_48);
            v2 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v3;
            v4 = *(uint32_u *)local_40;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_40;
            }
        }
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v5 = sub_140324c10(0, 10, 8) /* likely */;
        local_48 = v5;
        v6 = *(uint32_u *)local_40;
        if (v6 == 0) {
            v2 = v6;
        } else {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
            v2 = *(uint32_u *)local_40;
        }
    }
    v7 = (int32_t)-(int32_t)((uint32_t)v2 != 0) + 3;
    sub_1402d2f70(&local_38, &local_48, v7);
    v8 = local_30 + v7;
    local_30 = v8;
    v9 = local_2c;
    if (v8 <= v9) {
        v10 = (void *)local_38;
    } else {
        v11 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 2);
        local_2c = v11;
        v10 = (void *)local_38;
        if (v10 != NULL || (int32_t)v11 >= 1) {
            v10 = (void *)sub_140324c10(v10, (uint32_t)(v11 << 1), 8) /* likely */;
            local_38 = (uint64_t)v10;
        }
    }
    v12 = v10 + ((int64_t)(int32_t)((uint32_t)v2 == 0 ? (uint32_t)v2 : (uint32_t)(v2 - 1)) << 1);
    *(uint32_u *)v12 = 0x54005f;
    *(uint16_u *)(v12 + 4) = 0;
    v13 = local_38;
    local_28 = v13;
    v14 = local_30;
    local_20 = v14;
    local_1c = local_2c;
    sub_1403a6150(a2, v14 != 0 ? v13 : (uint64_t)&g_141a682c0, 1);
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v15 = local_48;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return a2;
}
