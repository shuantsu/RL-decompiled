/* sub_14086fcf0 @ 0x14086fcf0
 * 256 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086fd3d sub_140398300
 *   0x14086fd5d wcslen (import)
 *   0x14086fd85 sub_140324c10
 *   0x14086fda3 memcpy (import)
 *   0x14086fdb5 sub_1402db540
 *   0x14086fdca sub_140324820
 *   0x14086fddf sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141caead0 u"EXEC EndRun @RunID=%i, @ResultDescription='%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b144c g_1422b144c read 4
 *   0x1422b4c50 g_1422b4c50 read|addr|indexed 8
 *   0x1422b4c58 g_1422b4c58 read|addr|indexed 4
 *   0x1423b8e80 g_1423b8e80 read 8
 * interface:
 *   signature: void sub_14086fcf0(i64 a0@rcx (unused), i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402db540_0; /* likely: accessed elsewhere (types.h) */

// 0x14086fcf0 sub_14086fcf0 (256 bytes)
// likely: that there is no result (heuristic)
void sub_14086fcf0(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v8;
    void *v4;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = *(uint32_u *)&g_1422b144c;
    if (v1 == -1) {
        return;
    }
    v2 = (uint64_t)a2 << 4;
    if (*(uint32_u *)(g_1422b4c58 + v2) == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = *(uint64_u *)(g_1422b4c50 + v2);
    }
    sub_140398300(&local_18, u"EXEC EndRun @RunID=%i, @ResultDescription='%s'", v1, v3) /* likely */;
    if (*(uint32_u *)local_10 == 0) {
        v4 = (void *)&g_141a682c0;
        v5 = 0;
    } else {
        v4 = (void *)local_18;
        if (v4 == NULL) {
            v5 = 0;
        } else if (*(uint16_u *)v4 == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)wcslen(v4) /* likely */ + 1;
        }
    }
    local_28 = 0;
    *(uint32_u *)local_20 = v5;
    *(uint32_u *)&local_20[4] = v5;
    if ((int32_t)v5 < 1) {
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_28 = v6;
        v5 = *(uint32_u *)local_20;
    }
    if ((uint32_t)v5 != 0) {
        memcpy(v6, v4, (int64_t)(int32_t)v5 << 1) /* likely */;
    }
    sub_1402db540(*(uint64_u *)&g_1423b8e80, &local_28);
    *(uint64_u *)local_20 = 0;
    v7 = local_28;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    *(uint64_u *)local_10 = 0;
    v8 = local_18;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
