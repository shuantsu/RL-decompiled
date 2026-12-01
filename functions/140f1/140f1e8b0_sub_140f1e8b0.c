/* sub_140f1e8b0 @ 0x140f1e8b0
 * 363 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1e8e6 sub_140396550
 *   0x140f1e8fc class_141edfcd0::class_141edfcd0
 *   0x140f1e946 sub_140eea0e0
 *   0x140f1e959 sub_140ee6230
 *   0x140f1e99a sub_140396550
 *   0x140f1e9b0 sub_140324820
 *   0x140f1e9c6 sub_140324820
 *   0x140f1e9dc sub_140324820
 *   0x140f1e9fd sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e80e00 u"FSaveDataImportTask: '%s' Corrupt, CRC check failed"
 *   0x141e80e70 u"FSaveDataImportTask: '%s' is wrong version"
 *   0x141e82990 u"User %d already has a pending load"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141edfcd0 g_141edfcd0 stored
 *   0x141edfd08 g_141edfd08 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i8@rax sub_140f1e8b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f1e8b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f1e8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e8b0_0) == 116, "");

struct s_140ea0bc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f1e8b0 sub_140f1e8b0 (363 bytes)
// likely: the result (heuristic)
int8_t sub_140f1e8b0(struct s_140f1e8b0_0 *a1, uint32_t a2, uint64_t a3, struct s_140ea0bc0_2 *a4, uint32_t a5)
{
    uint8_t v1, v4, v9;
    uint64_t v2, v3, v5, v6, v7, v8;
    uint64_t local_88;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if ((int32_t)a1->f0x70_32 < 1) {
        class_141edfcd0__ctor((struct class_141edfcd0 *)&local_88, a2, a4, 0.0);
        local_88 = (uint64_t)&g_141edfd08;
        local_58 = a3;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = (local_38 & 0xfffffffe) | (a5 & 1) | 2;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        sub_140eea0e0(&local_88);
        if (local_50 == 1) {
            v1 = (uint8_t)sub_140ee6230(local_58, &local_48);
            local_50 = v1;
            if (v1 == 3) {
                v2 = (uint64_t)u"FSaveDataImportTask: '%s' is wrong version";
                sub_140396550(*(uint64_u *)&g_1423b8e70, 789, v2, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
            } else if (v1 == 4) {
                v3 = (uint64_t)u"FSaveDataImportTask: '%s' Corrupt, CRC check failed";
                sub_140396550(*(uint64_u *)&g_1423b8e70, 789, v3, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
            }
        }
        v4 = local_50;
        local_18 = 0;
        v5 = local_20;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_20 = 0;
        }
        local_28 = 0;
        v6 = local_30;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            local_30 = 0;
        }
        local_40 = 0;
        v7 = local_48;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_48 = 0;
        }
        local_88 = (uint64_t)&g_141edfcd0;
        *(uint64_u *)local_70 = 0;
        v8 = local_78;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v9 = v4;
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"User %d already has a pending load", a2) /* likely */;
        v9 = 0;
    }
    return v9;
}
