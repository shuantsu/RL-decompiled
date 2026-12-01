/* sub_140d75ee0 @ 0x140d75ee0
 * 406 bytes, 16 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d75f12 sub_140396550
 *   0x140d75f28 sub_140312940
 *   0x140d75f72 sub_140324c10
 *   0x140d75f8f memcpy (import)
 *   0x140d75fa7 sub_14038f5c0
 *   0x140d75ff3 sub_140324c10
 *   0x140d76010 memcpy (import)
 *   0x140d76038 sub_140d78f50
 *   0x140d7604b sub_140324820
 *   0x140d7605e sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e21700 u"[EOS SDK] Voice - OnBlockedParticipant triggered with NULL d..."
 * globals:
 *   0x141e2d988 g_141e2d988 stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d75ee0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d75ee0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140d78f50_0 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75ee0_0) == 44, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d78f50_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2d988; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x28_64, f0x30_32 */

// 0x140d75ee0 sub_140d75ee0 (406 bytes)
// likely: that there is no result (heuristic)
void sub_140d75ee0(struct s_140d75ee0_0 *a1)
{
    struct s_140d78f50_0 *v1;
    uint32_t v2;
    uint64_t v3, v7, v10, v11, v13, v14;
    bool v4;
    int32_t v5, v6, v9, v12;
    struct class_141e2d988 *v8;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[56];
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1 != NULL) {
        v1 = (struct s_140d78f50_0 *)a1->f0x8_64;
        sub_140312940(&local_b8, a1->f0x18_64);
        v2 = a1->f0x0_32;
        v3 = a1->f0x10_64;
        v4 = a1->f0x28_32 == 1;
        shadow_0 = (uint64_t)local_78;
        local_a8 = (uint64_t)v1;
        shadow_1 = (uint64_t)&local_a0;
        local_a0 = 0;
        v5 = *(uint32_u *)local_b0;
        *(uint32_u *)local_98 = v5;
        *(uint32_u *)&local_98[4] = v5;
        if (v5 < 1) {
            v6 = v5;
            v7 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            local_a0 = v7;
            v6 = *(uint32_u *)local_98;
        }
        if (v6 != 0) {
            memcpy(v7, local_b8, (int64_t)v6 << 1) /* likely */;
        }
        local_90 = v2;
        local_88 = v3;
        local_80 = v4;
        local_40 = 0;
        v8 = (struct class_141e2d988 *)sub_14038f5c0(56) /* likely */;
        shadow_1 = (uint64_t)v8;
        v8->vt = (void *)&g_141e2d988;
        v8->f0x8_64 = local_a8;
        shadow_2 = (uint64_t)&v8->f0x10_64;
        v9 = *(uint32_u *)local_98;
        v8->f0x10_64 = 0;
        v8->f0x18_32 = v9;
        v8->f0x1c_32 = v9;
        v10 = v8->f0x10_64;
        if (v10 != 0 || v9 >= 1) {
            v11 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
            v8->f0x10_64 = v11;
        } else {
            v11 = 0;
        }
        v12 = v8->f0x18_32;
        if (v12 != 0) {
            memcpy(v11, local_a0, (int64_t)v12 << 1) /* likely */;
        }
        v8->f0x20_32 = local_90;
        v8->f0x28_64 = local_88;
        v8->f0x30_32 = local_80;
        local_40 = (uint64_t)v8;
        sub_140d78f50(v1, a1->f0x10_64, local_78);
        *(uint64_u *)local_98 = 0;
        v13 = local_a0;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        *(uint64_u *)local_b0 = 0;
        v14 = local_b8;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - OnBlockedParticipant triggered with NULL data!") /* likely */;
    }
    return;
}
