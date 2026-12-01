/* sub_140d7a350 @ 0x140d7a350
 * 601 bytes, 25 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7a3ea sub_140396550
 *   0x140d7a3ff sub_140467610
 *   0x140d7a40f sub_140c46840
 *   0x140d7a421 __security_check_cookie
 *   0x140d7a4cd sub_14038f5c0
 *   0x140d7a55b sub_140d87340
 *   0x140d7a57b (indirect)
 *   0x140d7a591 EOS_Friends_QueryFriends (import)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e245e0 u"Can't ReadFriendsList() for user (%d) since they are not log..."
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2dbc8 g_141e2dbc8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 *   0x14250f510 g_14250f510 read 8
 *   0x14250f548 g_14250f548 addr
 *   0x14250f550 g_14250f550 read 8
 *   0x14250f558 g_14250f558 read 8
 * interface:
 *   signature: i32@rax sub_140d7a350(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d7a350_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d7a350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[184];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7a350_0) == 297, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x140d7a350 sub_140d7a350 (601 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_140d7a350(struct s_140d7a350_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1, v3, v7, v10, v15;
    int32_t v2, v6, v9, v13;
    uint32_t v4, v8, v11, v16, v19;
    void *v5, *v12, *v14, *v18;
    struct class_141e2a168 *v17;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[24];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint32_t local_57;
    uint16_t local_53;
    uint8_t local_51;
    uint64_t local_30;

    v1 = a2;
    v2 = *(uint64_u *)&g_14250f558;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14250f550;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f548 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
        v5 = *(ptr_u *)&g_14250f510;
        v6 = v4;
        while (v6 != -1) {
            v7 = (int64_t)v6 * 88 + (uint64_t)v5;
            v8 = a2;
            if (*(uint32_u *)v7 != v8) goto continue_140d7a3cf;
            if ((v7 == 0 ? 0 : v7 + 8) == 0) break;
            if (a1->f0x128_8 == 1) {
                return 1;
            }
            v9 = *(uint64_u *)&g_14250f3c8;
            local_90 = 1;
            if (v9 != 0) {
                v10 = *(uint64_u *)&g_14250f3c0;
                v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v10) + ((((int64_t)v9 - 1) & v1) << 2));
                v12 = *(ptr_u *)&g_14250f380;
                v13 = v11;
                while (v13 != -1) {
                    v14 = v12 + (int64_t)v13 * 24;
                    if (*(uint32_u *)v14 != v8) goto continue_140d7a4b1;
                    if (v14 == NULL) break;
                    v15 = *(uint64_u *)(v14 + 8);
                    goto L_b16;
                continue_140d7a4b1:
                    v16 = *(uint32_u *)(v14 + 16);
                    v13 = v16;
                }
            }
            v15 = 0;
        L_b16:
            *(uint64_u *)local_88 = v15;
            a1->f0x128_8 = 1;
            v17 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
            if (v17 != NULL) {
                v17->f0x8_64 = 0;
                v17->f0x10_64 = 0;
                v17->f0x18_64 = 0;
                v17->f0x20_64 = 0;
                v17->f0x28_64 = 0;
                v17->f0x30_64 = 0;
                v17->f0x38_64 = 0;
                v17->vt = (void *)&g_141e2a168;
                v17->f0x40_64 = 0;
            }
            local_60 = (uint64_t)a1;
            local_68 = (uint64_t)&g_141e2dbc8;
            local_57 = *(uint32_u *)&local_88[1];
            local_53 = *(uint16_u *)&local_88[5];
            local_51 = *(uint8_t *)&local_88[7];
            local_30 = (uint64_t)&local_68;
            local_58 = a2;
            sub_140d87340(&local_68, (void *)v17 + 8);
            v18 = (void *)local_30;
            if (v18 != NULL) {
                VCALL(v18, 4)(v18, (void *)v18 != &local_68) /* likely */;
            }
            EOS_Friends_QueryFriends(a1->f0x68_64, &local_90, v17, sub_140d68e10) /* likely */;
            return 1;
        continue_140d7a3cf:
            v19 = *(uint32_u *)(v7 + 80);
            v6 = v19;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"Can't ReadFriendsList() for user (%d) since they are not logged in", v1) /* likely */;
    local_98 = 0;
    sub_140c46840(a1, sub_140467610(local_80, (void *)a1 + 280), &local_98) /* likely */;
    return 0;
}
