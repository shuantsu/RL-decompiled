/* class_141e157b8::vf84 @ 0x140d40180
 * name: class_141e157b8::vf84 (vtable); C name class_141e157b8__vf84
 * 532 bytes, 17 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d40269 sub_1402f60d0
 *   0x140d4029f sub_1402d7bd0
 *   0x140d402bb sub_140324c10
 *   0x140d402d9 memcpy (import)
 *   0x140d402fd (indirect)
 *   0x140d4032d sub_140396550
 *   0x140d4034b sub_140396550
 *   0x140d4036b sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e09740 u"SendLobbyBinaryData: Failed to send binary data to lobby; Lo..."
 *   0x141e097f0 u"SendLobbyBinaryData: Error serialization binary data; DataLe..."
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8c588 g_141a8c588 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e157b8 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141e157b8 vtable_141e157b8 [code]
 * interface:
 *   signature: i32@rax class_141e157b8__vf84(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d40180_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40180_2) == 12, "");

struct s_140d40180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40180_32) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d40180 class_141e157b8__vf84 (532 bytes)
// likely: the result (heuristic)
int32_t class_141e157b8__vf84(uint64_t a1, void *a2, struct s_140d40180_2 *a3)
{
    uint64_t v1, v3, v10, v13;
    int32_t v2, v6, v7, v8, v9;
    struct s_140d40180_32 *v4;
    uint32_t v5, v11;
    void *v12;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_8c[8];
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint64_u *)&g_14250dd70 == 0) {
        return 0;
    }
    v1 = *(uint64_u *)a2;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    shadow_3 = 1;
    local_c0 = *(uint32_u *)&g_1422b5170;
    local_bc = 0;
    local_b8 = *(uint32_u *)&g_1422b5178;
    local_b4 = *(uint32_u *)&g_1424f20d8;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    *(uint64_u *)local_8c = 0;
    local_98 = 1;
    local_94 = 1;
    local_90 = 1;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    local_6c = 0;
    local_64 = 1;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 2048;
    local_38 = 0;
    local_30 = (uint64_t)&local_d8;
    local_ac = 1;
    local_9c = 1;
    local_c8 = (uint64_t)&g_141a8c588;
    sub_1402f60d0(&local_c8, &shadow_3, 1);
    v2 = a3->f0x8_32;
    v3 = a3->f0x0_64;
    v4 = (struct s_140d40180_32 *)local_30;
    v5 = v4->f0x8_32;
    v6 = v2 - v5 + local_38;
    if (v6 >= 1) {
        v7 = v5 + v6;
        v4->f0x8_32 = v7;
        v8 = v4->f0xc_32;
        if (v7 > v8) {
            v9 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 1);
            v4->f0xc_32 = v9;
            v10 = v4->f0x0_64;
            if (v10 != 0 || v9 >= 1) {
                v4->f0x0_64 = sub_140324c10(v10, (uint32_t)v9, 8) /* likely */;
            }
        }
        v4 = (struct s_140d40180_32 *)local_30;
    }
    if (v2 != 0) {
        memcpy((int32_t)local_38 + v4->f0x0_64, v3, (int64_t)v2) /* likely */;
        local_38 = local_38 + v2;
    }
    if (*(uint32_u *)local_8c != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SendLobbyBinaryData: Error serialization binary data; DataLen: %i", a3->f0x8_32) /* likely */;
        v11 = 0;
    } else {
        v12 = *(ptr_u *)&g_14250dd70;
        if ((uint8_t)VCALL(v12, 26)(v12, v1, local_d8, *(uint32_u *)local_d0) /* likely */ == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SendLobbyBinaryData: Failed to send binary data to lobby; LobbyId: %I64u, DataLen: %i", *(uint64_u *)a2, a3->f0x8_32) /* likely */;
            v11 = 0;
        } else {
            v11 = 1;
        }
    }
    local_c8 = (uint64_t)&g_141a681c8;
    *(uint64_u *)local_d0 = 0;
    v13 = local_d8;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return v11;
}
