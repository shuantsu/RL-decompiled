/* sub_140d75ca0 @ 0x140d75ca0
 * 567 bytes, 20 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d75cef sub_140396550
 *   0x140d75cff EOS_EResult_ToString (import)
 *   0x140d75d0c sub_14038eaa0
 *   0x140d75d2c sub_140396550
 *   0x140d75d5b sub_14038f780
 *   0x140d75d7c sub_140312940
 *   0x140d75dbf sub_140324c10
 *   0x140d75ddf memcpy (import)
 *   0x140d75dee sub_14038f5c0
 *   0x140d75e47 sub_140324c10
 *   0x140d75e65 memcpy (import)
 *   0x140d75e7b sub_140d78f50
 *   0x140d75e90 sub_140324820
 *   0x140d75ea5 sub_140324820
 *   0x140d75eb5 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e21070 u"[EOS SDK] Voice - OnAudioUpdateReceiving triggered with NULL..."
 *   0x141e21100 u"[EOS SDK] Voice - OnAudioUpdateReceiving failed to change mu..."
 * globals:
 *   0x141e2d958 g_141e2d958 stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d75ca0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d75ca0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140d78f50_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75ca0_0) == 44, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d75ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75ca0_32) == 264, "");

struct s_140d78f50_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2d958; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_32, f0x24_32 */

// 0x140d75ca0 sub_140d75ca0 (567 bytes)
// likely: that there is no result (heuristic)
void sub_140d75ca0(struct s_140d75ca0_0 *a1)
{
    uint32_t v1;
    struct s_140d78f50_0 *v2;
    bool v3;
    int32_t v4, v5, v8, v11;
    uint64_t v6, v9, v10, v12, v13;
    struct class_141e2d958 *v7;
    struct s_140d75ca0_32 *v14;
    void *v15;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[56];
    uint64_t local_148;
    uint8_t local_138[256];
    uint64_t local_38;

    if (a1 != NULL) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = (struct s_140d78f50_0 *)a1->f0x8_64;
            v3 = a1->f0x28_32 == 0;
            sub_140312940(&local_1a8, a1->f0x18_64);
            local_190 = (uint64_t)local_180;
            local_1c8 = (uint64_t)v2;
            local_1c0 = v3;
            local_198 = (uint64_t)&local_1b8;
            local_1b8 = 0;
            v4 = *(uint32_u *)local_1a0;
            *(uint32_u *)local_1b0 = v4;
            *(uint32_u *)&local_1b0[4] = v4;
            if (v4 < 1) {
                v5 = v4;
                v6 = 0;
            } else {
                v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
                local_1b8 = v6;
                v5 = *(uint32_u *)local_1b0;
            }
            if (v5 != 0) {
                memcpy(v6, local_1a8, (int64_t)v5 << 1) /* likely */;
            }
            local_148 = 0;
            v7 = (struct class_141e2d958 *)sub_14038f5c0(40) /* likely */;
            local_198 = (uint64_t)v7;
            v7->vt = (void *)&g_141e2d958;
            v7->f0x8_64 = local_1c8;
            v7->f0x10_32 = local_1c0;
            local_188 = (uint64_t)&v7->f0x18_64;
            v8 = *(uint32_u *)local_1b0;
            v7->f0x18_64 = 0;
            v7->f0x20_32 = v8;
            v7->f0x24_32 = v8;
            v9 = v7->f0x18_64;
            if (v9 != 0 || v8 >= 1) {
                v10 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
                v7->f0x18_64 = v10;
            } else {
                v10 = 0;
            }
            v11 = v7->f0x20_32;
            if (v11 != 0) {
                memcpy(v10, local_1b8, (int64_t)v11 << 1) /* likely */;
            }
            local_148 = (uint64_t)v7;
            sub_140d78f50(v2, a1->f0x20_64, local_180);
            *(uint64_u *)local_1b0 = 0;
            v12 = local_1b8;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            *(uint64_u *)local_1a0 = 0;
            v13 = local_1a8;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
        } else {
            v14 = (struct s_140d75ca0_32 *)sub_14038eaa0(local_138, EOS_EResult_ToString(v1) /* likely */);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - OnAudioUpdateReceiving failed to change mute status with error: %s", v14->f0x100_64) /* likely */;
            v15 = (void *)local_38;
            if (v15 != NULL) {
                *(uint16_u *)v15 = 0;
                if (local_38 != (uint64_t)local_138) {
                    sub_14038f780();
                }
            }
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - OnAudioUpdateReceiving triggered with NULL data!") /* likely */;
    }
    return;
}
