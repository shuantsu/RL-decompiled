/* sub_140f3d400 @ 0x140f3d400
 * 370 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9720, unwind sub_1419f9730
 * calls:
 *   0x140f3d444 sub_140396550
 *   0x140f3d460 class_141edfcd0::class_141edfcd0
 *   0x140f3d4ae sub_140f3fec0
 *   0x140f3d4c8 sub_1403963c0
 *   0x140f3d4e5 sub_140ee9b10
 *   0x140f3d4ff sub_140324820
 *   0x140f3d515 sub_140324820
 *   0x140f3d52b sub_140324820
 *   0x140f3d54c sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e80160 u"FSaveDataExportTask(%d) wrote %d bytes to memory"
 *   0x141e81460 u"User %d already has a pending save"
 * globals:
 *   0x141edfcd0 g_141edfcd0 stored
 *   0x141edfcd8 g_141edfcd8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i8@rax sub_140f3d400(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f3d400_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f3d400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[52];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d400_0) == 204, "");

struct s_140ea0bc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f3d400 sub_140f3d400 (370 bytes)
// likely: the result (heuristic)
int8_t sub_140f3d400(struct s_140f3d400_0 *a1, uint32_t a2, void *a3, struct s_140ea0bc0_2 *a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v4, v5, v6, v7;
    uint32_t v2;
    uint8_t v3, v8;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint8_t local_44;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a2;
    if ((int32_t)a1->f0x90_32 < 1) {
        v2 = a1->f0xc8_32;
        class_141edfcd0__ctor((struct class_141edfcd0 *)&local_88, a2, a4, 0.0);
        local_88 = (uint64_t)&g_141edfcd8;
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        local_48 = (local_48 & 0xfffffffe) | (a5 & 1) | 6;
        local_44 = 0;
        local_40 = v2;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        sub_140f3fec0(a3, &local_58);
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FSaveDataExportTask(%d) wrote %d bytes to memory", v1, *(uint32_u *)local_50) /* likely */;
        if (a6 != 0) {
            local_60 = 0x3feccccccccccccd;
        }
        sub_140ee9b10(&local_88);
        v3 = local_44;
        local_88 = (uint64_t)&g_141edfcd8;
        local_20 = 0;
        v4 = local_28;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            local_28 = 0;
        }
        local_30 = 0;
        v5 = local_38;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_50 = 0;
        v6 = local_58;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            local_58 = 0;
        }
        local_88 = (uint64_t)&g_141edfcd0;
        local_70 = 0;
        v7 = local_78;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        v8 = v3;
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"User %d already has a pending save", v1) /* likely */;
        v8 = 0;
    }
    return v8;
}
