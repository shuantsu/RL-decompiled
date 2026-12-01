/* sub_140dd01a0 @ 0x140dd01a0
 * 529 bytes, 24 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd0211 sub_1402edc70
 *   0x140dd0235 sub_1402edc70
 *   0x140dd029d (indirect)
 *   0x140dd02b4 GetClientRect (import)
 *   0x140dd0301 (indirect)
 *   0x140dd033e sub_140649560
 *   0x140dd0368 sub_140580e00
 *   0x140dd0390 sub_140649560
 *   0x140dd039d __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e406e8 u"MinimumEditorViewportSizeX"
 *   0x141e40720 u"UnrealEd.GeneralSettings"
 *   0x141e40758 u"MinimumEditorViewportSizeY"
 *   0x141e40790 u"UnrealEd.GeneralSettings"
 * globals:
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b9f00 g_1423b9f00 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142510810 g_142510810 read 8
 *   0x142510818 g_142510818 read 4
 * interface:
 *   signature: void sub_140dd01a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42290; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32 */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd01a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd01a0_32) == 88, "");

// 0x140dd01a0 sub_140dd01a0 (529 bytes)
// likely: that there is no result (heuristic)
void sub_140dd01a0(struct class_141e42290 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_1402ec580_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v11, v12, v15;
    uint64_t v7, v10, v17, v18, v19;
    int32_t v8, v13;
    struct s_140dd01a0_32 *v9;
    void *v14, *v16;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    local_70 = a4;
    local_78 = 1280;
    v1 = *(ptr_u *)&g_1423b0d78;
    local_74 = 1024;
    sub_1402edc70(v1, u"UnrealEd.GeneralSettings", u"MinimumEditorViewportSizeX", &local_78, &g_1423b9f00);
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"UnrealEd.GeneralSettings", u"MinimumEditorViewportSizeY", &local_74, &g_1423b9f00);
    if (*(uint32_u *)&g_1423b8e00 == 0 || a4 != 0) {
        v2 = a2;
        v3 = a3;
    } else {
        v4 = local_78;
        v5 = local_74;
        v2 = a2 >= v4 ? a2 : v4;
        v3 = a3 >= v5 ? a3 : v5;
    }
    if (*(int32_u *)&g_142510818 < 1) {
        v6 = a4;
    } else {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + *(uint64_u *)&g_142510810);
            if (v9 == NULL || (void *)v9 == a1) goto continue_b11;
            v10 = VCALL(&v9->f0x8_64, 7)((void *)v9 + 8) /* likely */;
            if (v10 != 0 && v9->f0x50_64 != 0) {
                GetClientRect(v10, &local_68) /* likely */;
                v11 = local_60 - local_68;
                v12 = local_5c - local_64;
                v2 = v2 >= v11 ? v2 : v11;
                v3 = v3 >= v12 ? v3 : v12;
            }
        continue_b11:
            v13 = v8 + 1;
            v7 = v7 + 8;
            v8 = v13;
        } while (v8 < *(int32_u *)&g_142510818);
        v6 = local_70;
    }
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 186)(v14, v2, v3) /* likely */;
    v15 = a1->f0xf0_32;
    v16 = (void *)a1 + 8;
    if (a2 == 0) {
        if (a3 == 0) {
            v17 = 1;
            v18 = 1;
        } else {
            v17 = 1;
            v18 = a3;
        }
    } else {
        v17 = a2;
        if (a3 != 0) {
            v19 = a3;
            sub_140649560(v16, 0, v17, v19, v6, v15);
            if (a5 == 0) {
                return;
            }
            sub_140580e00(&g_1422c3e00, a2, v19, v6, a1->f0xf0_32);
            return;
        }
        v18 = 1;
    }
    sub_140649560(v16, 0, v17, v18, v6, v15);
    return;
}
