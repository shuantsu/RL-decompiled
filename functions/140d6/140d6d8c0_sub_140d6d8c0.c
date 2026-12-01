/* sub_140d6d8c0 @ 0x140d6d8c0
 * 1316 bytes, 51 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6d90d sub_14038f5c0
 *   0x140d6d96f sub_140d87340
 *   0x140d6d98a (indirect)
 *   0x140d6d9a8 EOS_Auth_AddNotifyLoginStatusChanged (import)
 *   0x140d6d9c7 sub_14038f5c0
 *   0x140d6da29 sub_140d87340
 *   0x140d6da44 (indirect)
 *   0x140d6da62 EOS_Friends_AddNotifyFriendsUpdate (import)
 *   0x140d6da81 sub_14038f5c0
 *   0x140d6dae3 sub_140d87340
 *   0x140d6dafe (indirect)
 *   0x140d6db1c EOS_Presence_AddNotifyOnPresenceChanged (import)
 *   0x140d6db90 sub_14038f5c0
 *   0x140d6dbee sub_1407625b0
 *   0x140d6dbf8 sub_14038f5c0
 *   0x140d6dc6a sub_140d87340
 *   0x140d6dc88 (indirect)
 *   0x140d6dca9 EOS_Connect_AddNotifyAuthExpiration (import)
 *   0x140d6dcc1 sub_140d661d0
 *   0x140d6dcfe sub_140d7e090
 *   0x140d6dd2b sub_140d7f6d0
 *   0x140d6dd41 sub_140467610
 *   0x140d6dd51 sub_140c46840
 *   0x140d6dd80 sub_140d8c270
 *   0x140d6dda3 sub_140b5e370
 *   0x140d6ddbb sub_140324820
 *   0x140d6ddcb __security_check_cookie
 * structure: 24 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2c590 g_141e2c590 stored
 *   0x141e2da48 g_141e2da48 stored
 *   0x141e2da78 g_141e2da78 stored
 *   0x141e2daa8 g_141e2daa8 stored
 *   0x141e2dad8 g_141e2dad8 stored
 *   0x14250f038 g_14250f038 read|write 8
 *   0x14250f040 g_14250f040 write 8
 *   0x14250f048 g_14250f048 read|write 8
 *   0x14250f050 g_14250f050 write 8
 *   0x14250f058 g_14250f058 read|write 8
 *   0x14250f060 g_14250f060 write 8
 *   0x14250f290 g_14250f290 read|addr|indexed 4
 *   0x14250f298 g_14250f298 addr
 *   0x14250f2a8 g_14250f2a8 addr
 *   0x14250f700 g_14250f700 read 8
 *   (4 more)
 * interface:
 *   signature: void sub_140d6d8c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d661d0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140d6d8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[48];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6d8c0_0) == 188, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2c590; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d6d8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_140d8c270_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6d8c0_32) == 80, "");

struct s_140d8c270_0; /* likely: accessed elsewhere (types.h) */

struct s_140b5e370_0; /* likely: accessed elsewhere (types.h) */

// 0x140d6d8c0 sub_140d6d8c0 (1316 bytes)
// likely: that there is no result (heuristic)
void sub_140d6d8c0(struct s_140d6d8c0_0 *a1, int32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v9, v18, v24;
    struct class_141e2a168 *v2;
    void *v3, *v5, *v7, *v11, *v13, *v17, *v21;
    struct class_141e2a168 *v4;
    struct class_141e2a168 *v6;
    int32_t v8, v12, v22;
    uint32_t v10, v14;
    struct class_141e2c590 *v15;
    struct class_141e2a168 *v16;
    struct s_140d6d8c0_32 *v19;
    struct s_140d8c270_0 *v20;
    struct s_140b5e370_0 *v23;
    uint8_t local_1d8;
    uint32_t local_1d4;
    uint8_t local_1d0[16];
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint8_t local_1b0[16];
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_a0;
    uint64_t local_98;
    uint128_t local_90;
    uint64_t local_60;

    v1 = a2;
    if (*(uint64_u *)&g_14250f038 == 0) {
        v2 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v2 != NULL) {
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            v2->f0x30_64 = 0;
            v2->f0x38_64 = 0;
            v2->vt = (void *)&g_141e2a168;
            v2->f0x40_64 = 0;
        }
        *(ptr_u *)&g_14250f040 = v2;
        local_158 = (uint64_t)&g_141e2da48;
        local_150 = (uint64_t)a1;
        local_120 = (uint64_t)&local_158;
        sub_140d87340(&local_158, (void *)v2 + 8);
        v3 = (void *)local_120;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, (void *)v3 != &local_158) /* likely */;
        }
        local_1d4 = 1;
        *(uint64_u *)&g_14250f038 = EOS_Auth_AddNotifyLoginStatusChanged(a1->f0x60_64, &local_1d4, v2, sub_140d68e80) /* likely */;
    }
    if (*(uint64_u *)&g_14250f048 == 0) {
        v4 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v4 != NULL) {
            v4->f0x8_64 = 0;
            v4->f0x10_64 = 0;
            v4->f0x18_64 = 0;
            v4->f0x20_64 = 0;
            v4->f0x28_64 = 0;
            v4->f0x30_64 = 0;
            v4->f0x38_64 = 0;
            v4->vt = (void *)&g_141e2a168;
            v4->f0x40_64 = 0;
        }
        *(ptr_u *)&g_14250f050 = v4;
        local_118 = (uint64_t)&g_141e2da78;
        local_110 = (uint64_t)a1;
        local_e0 = (uint64_t)&local_118;
        sub_140d87340(&local_118, (void *)v4 + 8);
        v5 = (void *)local_e0;
        if (v5 != NULL) {
            VCALL(v5, 4)(v5, (void *)v5 != &local_118) /* likely */;
        }
        local_1d4 = 1;
        *(uint64_u *)&g_14250f048 = EOS_Friends_AddNotifyFriendsUpdate(a1->f0x68_64, &local_1d4, v4, sub_140d68e80) /* likely */;
    }
    if (*(uint64_u *)&g_14250f058 == 0) {
        v6 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v6 != NULL) {
            v6->f0x8_64 = 0;
            v6->f0x10_64 = 0;
            v6->f0x18_64 = 0;
            v6->f0x20_64 = 0;
            v6->f0x28_64 = 0;
            v6->f0x30_64 = 0;
            v6->f0x38_64 = 0;
            v6->vt = (void *)&g_141e2a168;
            v6->f0x40_64 = 0;
        }
        *(ptr_u *)&g_14250f060 = v6;
        local_d8 = (uint64_t)&g_141e2daa8;
        local_d0 = (uint64_t)a1;
        local_a0 = (uint64_t)&local_d8;
        sub_140d87340(&local_d8, (void *)v6 + 8);
        v7 = (void *)local_a0;
        if (v7 != NULL) {
            VCALL(v7, 4)(v7, (void *)v7 != &local_d8) /* likely */;
        }
        local_1d4 = 1;
        *(uint64_u *)&g_14250f058 = EOS_Presence_AddNotifyOnPresenceChanged(a1->f0x78_64, &local_1d4, v6, sub_140d68e80) /* likely */;
    }
    v8 = *(uint64_u *)&g_14250f938;
    if (v8 != 0) {
        v9 = *(uint64_u *)&g_14250f930;
        v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)&g_14250f928 : 0) | v9) + ((((int64_t)v8 - 1) & v1) << 2));
        if (v10 != -1) {
            v11 = *(ptr_u *)&g_14250f8f0;
            v12 = v10;
            for (;;) {
                v13 = v11 + (int64_t)v12 * 24;
                if (*(uint32_u *)v13 == (uint32_t)a2) break;
                v14 = *(uint32_u *)(v13 + 16);
                if (v14 == -1) goto L_b27;
                v12 = v14;
            }
            if (v12 != -1) {
                if ((v13 == NULL ? 0 : (uint64_t)v13 + 8) != 0) goto L_b39;
            }
        }
    }
L_b27:
    v15 = (struct class_141e2c590 *)sub_14038f5c0(24) /* likely */;
    if (v15 != NULL) {
        v15->vt = (void *)&g_141e2c590;
        v15->f0x8_64 = 0;
        v15->f0x10_64 = 0;
    }
    *(uint32_u *)local_1d0 = a2;
    *(ptr_u *)&local_1d0[8] = v15;
    sub_1407625b0(&g_14250f8f0, local_1b0, local_1d0, 0);
    v16 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
    if (v16 != NULL) {
        v16->f0x8_64 = 0;
        v16->f0x10_64 = 0;
        v16->f0x18_64 = 0;
        v16->f0x20_64 = 0;
        v16->f0x28_64 = 0;
        v16->f0x30_64 = 0;
        v16->f0x38_64 = 0;
        v16->vt = (void *)&g_141e2a168;
        v16->f0x40_64 = 0;
    }
    v15->f0x10_64 = (uint64_t)v16;
    *(uint32_u *)local_1d0 = a2;
    *(ptr_u *)&local_1d0[8] = a1;
    local_98 = (uint64_t)&g_141e2dad8;
    local_90 = *(uint128_u *)local_1d0;
    local_60 = (uint64_t)&local_98;
    sub_140d87340(&local_98, (void *)v16 + 8);
    v17 = (void *)local_60;
    if (v17 != NULL) {
        VCALL(v17, 4)(v17, (void *)v17 != &local_98) /* likely */;
    }
    local_1d4 = 1;
    v15->f0x8_64 = EOS_Connect_AddNotifyAuthExpiration(a1->f0x80_64, &local_1d4, v16, sub_140d68e80) /* likely */;
L_b39:
    sub_140d661d0(a1, (uint32_t)a2, a3, a4);
    *(uint64_u *)local_1d0 = 0;
    *(uint64_u *)&local_1d0[8] = 0;
    local_1c0 = 0;
    *(uint64_u *)local_1b8 = 0;
    sub_140d7e090(a1, (uint8_t)a2, 0xffffffff, local_1d0, &local_1c0);
    v18 = v1 * 40;
    if (*(uint32_u *)(g_14250f290 + v18) != 0) {
        sub_140d7f6d0(a1, (uint8_t)a2, (void *)&g_14250f298 + v18, (void *)&g_14250f2a8 + v18);
    }
    local_1d8 = a2;
    sub_140c46840(a1, sub_140467610(local_1b0, (void *)a1 + 504), &local_1d8) /* likely */;
    v19 = *(ptr_u *)&g_14250f700;
    if (v19 != NULL) {
        v20 = (struct s_140d8c270_0 *)v19->f0x48_64;
        if (v20 != NULL && a1->f0xb8_32 == (uint32_t)a2) {
            local_168 = 0;
            sub_140d8c270(v20, a4, local_1a0);
        }
    }
    v21 = (void *)local_1c0;
    v22 = *(uint32_u *)local_1b8;
    if (v22 >= 1) {
        v23 = v21 + 8;
        v24 = (uint32_t)v22;
        do {
            sub_140b5e370(v23);
            v23 = (void *)v23 + 32;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    if (v21 != NULL) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
