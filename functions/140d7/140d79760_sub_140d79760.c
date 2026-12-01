/* sub_140d79760 @ 0x140d79760
 * 608 bytes, 28 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d797fd sub_140396550
 *   0x140d7980f __security_check_cookie
 *   0x140d79851 sub_14038e7a0
 *   0x140d7986c sub_140324e50
 *   0x140d79897 sub_14038f780
 *   0x140d79911 sub_14038f5c0
 *   0x140d7997c sub_140d87340
 *   0x140d79999 (indirect)
 *   0x140d799b0 EOS_UserInfo_QueryUserInfoByDisplayName (import)
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e22600 u"Can't GetUserByDisplayName() for user (%d) since they are no..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2db38 g_141e2db38 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * interface:
 *   signature: i32@rax sub_140d79760(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d79760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d79760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d79760_0) == 120, "");

struct s_140d79760_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d79760_2) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d79760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d79760_32) == 136, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x140d79760 sub_140d79760 (608 bytes)
// likely: the result (heuristic)
int32_t sub_140d79760(struct s_140d79760_0 *a1, uint8_t a2, struct s_140d79760_2 *a3)
{
    uint64_t v1, v3, v13, v18;
    int32_t v2, v6, v12, v16;
    uint32_t v4, v8, v9, v14, v19;
    void *v5, *v7, *v10, *v11, *v15, *v17, *v21;
    struct class_141e2a168 *v20;
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_100;
    uint8_t local_f8[128];
    uint64_t local_78;
    uint8_t local_68[64];

    v1 = a2;
    v2 = *(uint64_u *)&g_14250f3c8;
    if (v2 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't GetUserByDisplayName() for user (%d) since they are not logged in", v1) /* likely */;
        return 0;
    }
    v3 = *(uint64_u *)&g_14250f3c0;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
    if (v4 == -1) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't GetUserByDisplayName() for user (%d) since they are not logged in", v1) /* likely */;
        return 0;
    }
    v5 = *(ptr_u *)&g_14250f380;
    v6 = v4;
    for (;;) {
        v7 = v5 + (int64_t)v6 * 24;
        v8 = a2;
        if (*(uint32_u *)v7 == v8) break;
        v9 = *(uint32_u *)(v7 + 16);
        if (v9 == -1) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't GetUserByDisplayName() for user (%d) since they are not logged in", v1) /* likely */;
            return 0;
        }
        v6 = v9;
    }
    if ((v7 == NULL ? 0 : (uint64_t)v7 + 8) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't GetUserByDisplayName() for user (%d) since they are not logged in", v1) /* likely */;
        return 0;
    }
    if (a3->f0x8_32 == 0) {
        v10 = (void *)&g_141a682c0;
    } else {
        v10 = (void *)a3->f0x0_64;
    }
    sub_140324e50(local_68, *(uint64_u *)(sub_14038e7a0(local_f8, v10) + 128), 64) /* likely */;
    v11 = (void *)local_78;
    if (v11 != NULL) {
        *(uint8_t *)v11 = 0;
        if (local_78 != (uint64_t)local_f8) {
            sub_14038f780();
        }
    }
    local_158 = 1;
    v12 = *(uint64_u *)&g_14250f3c8;
    if (v12 != 0) {
        v13 = *(uint64_u *)&g_14250f3c0;
        v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v13) + ((((int64_t)v12 - 1) & v1) << 2));
        v15 = *(ptr_u *)&g_14250f380;
        v16 = v14;
        while (v16 != -1) {
            v17 = v15 + (int64_t)v16 * 24;
            if (*(uint32_u *)v17 != v8) goto continue_140d798ef;
            if (v17 == NULL) break;
            v18 = *(uint64_u *)(v17 + 8);
            goto L_b20;
        continue_140d798ef:
            v19 = *(uint32_u *)(v17 + 16);
            v16 = v19;
        }
    }
    v18 = 0;
L_b20:
    local_150 = v18;
    local_148 = (uint64_t)local_68;
    v20 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
    if (v20 != NULL) {
        v20->f0x8_64 = 0;
        v20->f0x10_64 = 0;
        v20->f0x18_64 = 0;
        v20->f0x20_64 = 0;
        v20->f0x28_64 = 0;
        v20->f0x30_64 = 0;
        v20->f0x38_64 = 0;
        v20->vt = (void *)&g_141e2a168;
        v20->f0x40_64 = 0;
    }
    local_138 = (uint64_t)&g_141e2db38;
    local_130 = (uint64_t)a1;
    local_100 = (uint64_t)&local_138;
    sub_140d87340(&local_138, (void *)v20 + 8);
    v21 = (void *)local_100;
    if (v21 != NULL) {
        VCALL(v21, 4)(v21, (void *)v21 != &local_138) /* likely */;
    }
    EOS_UserInfo_QueryUserInfoByDisplayName(a1->f0x70_64, &local_158, v20, sub_140d68e10) /* likely */;
    return 1;
}
