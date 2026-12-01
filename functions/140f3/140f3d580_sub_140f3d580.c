/* sub_140f3d580 @ 0x140f3d580
 * 514 bytes, 13 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3d5c7 sub_140396550
 *   0x140f3d5d9 QueryPerformanceCounter (import)
 *   0x140f3d601 sub_14038f5c0
 *   0x140f3d624 sub_1402d2f10
 *   0x140f3d65e class_141edfcd8::class_141edfcd8
 *   0x140f3d689 sub_140324820
 *   0x140f3d69d (indirect)
 *   0x140f3d6c0 sub_1402d7bd0
 *   0x140f3d6e8 sub_140324c10
 *   0x140f3d707 QueryPerformanceCounter (import)
 *   0x140f3d75c sub_1403963c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e818e0 u"User %d already has a pending save"
 *   0x141e81930 u"SaveGameDataAsync game thread time: %d ms"
 * globals:
 *   0x141ef0970 g_141ef0970 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i8@rax sub_140f3d580(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f3d580_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402d2f10_1; /* likely: accessed elsewhere (types.h) */

struct s_140f3d580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[48];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d580_0) == 204, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141ef0970; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x80_64, f0x88_64, f0x90_64 */

struct s_140f3d580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d580_32) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f3d580 sub_140f3d580 (514 bytes)
// likely: the result (heuristic)
int8_t sub_140f3d580(struct s_140f3d580_0 *a1, uint32_t a2, void *a3, struct s_1402d2f10_1 *a4, uint32_t a5)
{
    double v1;
    struct class_141ef0970 *v2;
    uint32_t v3;
    struct s_140f3d580_32 *v4;
    uint64_t v5, v9, v10;
    int32_t v6, v7, v8;
    float v11;
    uint64_t local_48;
    uint8_t local_40[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x90_32 < 1) {
        QueryPerformanceCounter(&shadow_0) /* likely */;
        v1 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        v2 = (struct class_141ef0970 *)sub_14038f5c0(152) /* likely */;
        shadow_0 = (uint64_t)v2;
        if (v2 != NULL) {
            v3 = a1->f0xc8_32;
            v4 = (struct s_140f3d580_32 *)sub_1402d2f10(local_40, a4);
            local_48 = (uint64_t)v4;
            v2->vt = (void *)&g_141ef0970;
            class_141edfcd8__ctor((struct class_141edfcd8 *)((uint64_t)v2 + 8), a2, v4, a3, v3, a5, 1);
            v2->f0x78_32 = 0;
            v2->f0x90_64 = 0;
            v2->f0x80_64 = 0;
            v2->f0x88_64 = 0;
            v4->f0x8_64 = 0;
            v5 = v4->f0x0_64;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                v4->f0x0_64 = 0;
            }
        }
        v2->vt->vf5(v2) /* likely */;
        v6 = a1->f0x90_32;
        v7 = v6 + 1;
        a1->f0x90_32 = v7;
        v8 = a1->f0x94_32;
        if (v7 > v8) {
            v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
            a1->f0x94_32 = v9;
            v10 = a1->f0x88_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a1->f0x88_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0x88_64 + ((int64_t)v6 << 3)) = v2;
        QueryPerformanceCounter(&shadow_0) /* likely */;
        v11 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v1) * 1000.0)));
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SaveGameDataAsync game thread time: %d ms", (uint32_t)((int32_t)f32_to_i32_nearest(v11 + v11 + 0.5f) >> 1)) /* likely */;
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"User %d already has a pending save", a2) /* likely */;
    }
    return 0;
}
