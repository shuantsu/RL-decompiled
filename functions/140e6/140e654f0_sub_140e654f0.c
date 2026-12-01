/* sub_140e654f0 @ 0x140e654f0
 * 675 bytes, 28 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e65525 wcslen (import)
 *   0x140e6554b sub_140324c10
 *   0x140e65568 memcpy (import)
 *   0x140e6558a sub_1402d2f70
 *   0x140e655a8 sub_1402d7bd0
 *   0x140e655cb sub_140324c10
 *   0x140e65630 sub_140324820
 *   0x140e65651 sub_140324820
 *   0x140e6565f QueryPerformanceCounter (import)
 *   0x140e65691 sub_140e70a10
 *   0x140e656bf (indirect)
 *   0x140e656c5 sub_140e37150
 *   0x140e656cd sub_140e63f60
 *   0x140e656d8 sub_140e511a0
 *   0x140e656dd sub_140e37150
 *   0x140e656ed sub_140e33fb0
 *   0x140e656f9 sub_140e70a10
 *   0x140e65706 wcslen (import)
 *   0x140e6571c (indirect)
 *   0x140e6572b sub_140e49fe0
 *   0x140e65730 sub_140e1ae50
 *   0x140e65747 sub_1403963c0
 *   0x140e65758 sub_140e6f450
 *   0x140e6576d sub_1403963c0
 *   0x140e65779 sub_140e70a10
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141e53668 u"HANDLER_ENTERED"
 *   0x141e53688 u"PSYNET_METRICS_FLUSHED"
 *   0x141e536c0 u"::SubmitCrashReport DumpFilePath is invalid."
 *   0x141e53720 u"SKIPPED_INVALID_DUMP"
 *   0x141e53790 u"::SubmitCrashReport Backtrace is not enabled."
 *   0x141e537f0 u"SKIPPED_BACKTRACE_DISABLED"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x142512680 g_142512680 read 8
 *   0x142512c08 g_142512c08 read 8
 *   0x142512c60 g_142512c60 read|write 8
 *   0x142512c68 g_142512c68 write 4
 *   0x142512c6c g_142512c6c write 4
 *   0x142513250 g_142513250 write 8
 * interface:
 *   signature: void sub_140e654f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e63a78; /* likely: a class, its layout is in types.h */

struct s_140e50fd0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e654f0 sub_140e654f0 (675 bytes)
// likely: that there is no result (heuristic)
void sub_140e654f0(void *a1)
{
    bool v1, v5;
    int32_t v2, v7, v8;
    uint64_t v3, v4, v10, v12, v15, v17, v18, v20;
    uint32_t v6, v13, v14;
    void *v9, *v11, *v19;
    struct class_141e63a78 *v16;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        return;
    }
    v1 = a1 == NULL;
    if (!v1 && *(uint16_u *)a1 != 0) {
        v2 = (uint32_t)(wcslen() /* likely */ + 1);
        local_38 = 0;
        local_30 = v2;
        local_2c = v2;
        if (v2 < 1) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_38 = v3;
            v4 = v3;
        }
        v5 = v2 == 0;
        if (!v5) {
            memcpy(v3, a1, (int64_t)v2 << 1) /* likely */;
        }
        v6 = (int32_t)-(int32_t)(v2 != 0) + 14;
        sub_1402d2f70(&local_48, &local_38, v6);
        v7 = local_40 + v6;
        local_40 = v7;
        v8 = local_3c;
        if (v7 <= v8) {
            v9 = (void *)local_48;
        } else {
            v10 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
            local_3c = v10;
            v9 = (void *)local_48;
            if (v9 != NULL || (int32_t)v10 >= 1) {
                v9 = (void *)sub_140324c10(v9, (uint32_t)(v10 << 1), 8) /* likely */;
                local_48 = (uint64_t)v9;
            }
        }
        v11 = v9 + ((int64_t)(v5 ? v2 : v2 - 1) << 1);
        *(uint64_u *)v11 = 0x6c00700075002e;
        *(uint64_u *)(v11 + 8) = 0x5f00640061006f;
        *(uint64_u *)(v11 + 16) = 0x74006100740073;
        *(uint32_u *)(v11 + 24) = 101;
        v12 = local_48;
        local_28 = v12;
        v13 = local_40;
        local_20 = v13;
        v14 = local_3c;
        local_1c = v14;
        v15 = *(uint64_u *)&g_142512c60;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        *(uint64_u *)&g_142512c60 = v12;
        *(uint32_u *)&g_142512c68 = v13;
        *(uint32_u *)&g_142512c6c = v14;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        QueryPerformanceCounter(&shadow_1) /* likely */;
        *(double_u *)&g_142513250 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    }
    sub_140e70a10(u"HANDLER_ENTERED") /* likely */;
    v16 = *(ptr_u *)&g_142512680;
    if (v16 != NULL) {
        v16->vt->vf69(v16, *(uint64_u *)&g_142512c08, (void *)v16 + 376, 0, 0) /* likely */;
    }
    sub_140e37150(/*out rax*/ &v17);
    sub_140e511a0(v17, sub_140e63f60());
    sub_140e37150(/*out rax*/ &v18);
    sub_140e33fb0(v18, 1.0f);
    sub_140e70a10(u"PSYNET_METRICS_FLUSHED") /* likely */;
    if (!v1) {
        if ((int32_t)wcslen(a1) /* likely */ >= 1) {
            v19 = *(ptr_u *)&g_1423b8e88;
            if (as_f64((uint64_t)VCALL(v19, 15)(v19, a1) /* likely */) > 0.0) {
                sub_140e49fe0(a1);
                if ((uint8_t)sub_140e1ae50() != 0) {
                    sub_140e6f450(a1);
                    return;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"::SubmitCrashReport Backtrace is not enabled.") /* likely */;
                v20 = (uint64_t)u"SKIPPED_BACKTRACE_DISABLED";
                sub_140e70a10(v20) /* likely */;
                return;
            }
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"::SubmitCrashReport DumpFilePath is invalid.") /* likely */;
    v20 = (uint64_t)u"SKIPPED_INVALID_DUMP";
    sub_140e70a10(v20) /* likely */;
    return;
}
