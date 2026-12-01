/* sub_140d752b0 @ 0x140d752b0
 * 989 bytes, 56 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d752d3 sub_1403963c0
 *   0x140d753c4 sub_140d7bf40
 *   0x140d753d9 sub_140467610
 *   0x140d753e9 sub_140c46840
 *   0x140d75410 EOS_Auth_RemoveNotifyLoginStatusChanged (import)
 *   0x140d7542a (indirect)
 *   0x140d7544a EOS_Friends_RemoveNotifyFriendsUpdate (import)
 *   0x140d75464 (indirect)
 *   0x140d75484 EOS_Presence_RemoveNotifyOnPresenceChanged (import)
 *   0x140d7549e (indirect)
 *   0x140d754b7 sub_140d69d20
 *   0x140d7565f EOS_Connect_RemoveNotifyAuthExpiration (import)
 *   0x140d75670 (indirect)
 * structure: 30 ifs, 0 switches, 5 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e28260 u"Data->CurrentStatus: %d, Data->LocalUserId: %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f038 g_14250f038 read|write 8
 *   0x14250f040 g_14250f040 read|write 8
 *   0x14250f048 g_14250f048 read|write 8
 *   0x14250f050 g_14250f050 read|write 8
 *   0x14250f058 g_14250f058 read|write 8
 *   0x14250f060 g_14250f060 read|write 8
 *   0x14250f480 g_14250f480 read 8
 *   0x14250f4b8 g_14250f4b8 addr
 *   0x14250f4c0 g_14250f4c0 read 8
 *   0x14250f4c8 g_14250f4c8 read 8
 *   0x14250f518 g_14250f518 read 4
 *   0x14250f544 g_14250f544 read 4
 *   0x14250f8f0 g_14250f8f0 read|arg 8
 *   0x14250f900 g_14250f900 addr
 *   0x14250f910 g_14250f910 read 8
 *   (5 more)
 * interface:
 *   signature: void sub_140d752b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d752b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d752b0_1) == 24, "");

struct s_140d752b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d752b0_0) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2a168; /* likely: a class, its layout is in types.h */

struct s_140d752b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d752b0_32) == 16, "");

// 0x140d752b0 sub_140d752b0 (989 bytes)
// likely: that there is no result (heuristic)
void sub_140d752b0(struct s_140d752b0_0 *a1, struct s_140d752b0_1 *a2)
{
    uint64_t v1, v4, v5, v15, v17, v19, v23, v25, v31, v32, v36, v42, v44, v45;
    int32_t v2, v8, v11, v21, v27, v35, v38, v41;
    bool v3, v24;
    uint32_t v6, v10, v13, v14, v26, v30, v34, v37, v40, v43;
    void *v7, *v9, *v12, *v22, *v28, *v33, *v39;
    struct class_141e2a168 *v16;
    struct class_141e2a168 *v18;
    struct class_141e2a168 *v20;
    struct s_140d752b0_32 *v29;
    uint8_t local_38[16];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Data->CurrentStatus: %d, Data->LocalUserId: %d", a2->f0x14_32, a2->f0x8_64) /* likely */;
    if (a2->f0x14_32 != 0) {
        return;
    }
    v1 = a2->f0x8_64;
    v2 = *(uint64_u *)&g_14250f4c8;
    v3 = v2 == 0;
    if (v3) {
        return;
    }
    v4 = *(uint64_u *)&g_14250f4c0;
    v5 = ((v4 == 0 ? (uint64_t)&g_14250f4b8 : 0) | v4) + ((((int64_t)v2 - 1) & (int32_t)v1) << 2);
    v6 = *(uint32_u *)v5;
    if (v6 == -1) {
        return;
    }
    v7 = *(ptr_u *)&g_14250f480;
    v8 = v6;
    for (;;) {
        v9 = v7 + (int64_t)v8 * 24;
        if (*(uint64_u *)v9 == v1) break;
        v10 = *(uint32_u *)(v9 + 16);
        if (v10 == -1) {
            return;
        }
        v8 = v10;
    }
    if ((v9 == NULL ? 0 : (uint64_t)v9 + 8) == 0) {
        return;
    }
    if (!v3) {
        v11 = *(uint32_u *)v5;
        do {
            v12 = v7 + (int64_t)v11 * 24;
            if (*(uint64_u *)v12 != v1) goto continue_140d753b5;
            if (v12 == NULL) break;
            v13 = *(uint32_u *)(v12 + 8);
            goto L_b13;
        continue_140d753b5:
            v14 = *(uint32_u *)(v12 + 16);
            v11 = v14;
        } while (v11 != -1);
    }
    v13 = 0;
L_b13:
    sub_140d7bf40(a1, v13);
    shadow_1 = v13;
    sub_140c46840(a1, sub_140467610(local_38, (void *)a1 + 504), &shadow_1) /* likely */;
    if (*(uint32_u *)&g_14250f518 != *(uint32_u *)&g_14250f544) {
        return;
    }
    v15 = *(uint64_u *)&g_14250f038;
    if (v15 != 0) {
        EOS_Auth_RemoveNotifyLoginStatusChanged(a1->f0x60_64, v15) /* likely */;
        v16 = *(ptr_u *)&g_14250f040;
        if (v16 != NULL) {
            v16->vt->vf0_deleting_dtor(v16, 1) /* likely */;
        }
        *(uint64_u *)&g_14250f040 = 0;
        *(uint64_u *)&g_14250f038 = 0;
    }
    v17 = *(uint64_u *)&g_14250f048;
    if (v17 != 0) {
        EOS_Friends_RemoveNotifyFriendsUpdate(a1->f0x68_64, v17) /* likely */;
        v18 = *(ptr_u *)&g_14250f050;
        if (v18 != NULL) {
            v18->vt->vf0_deleting_dtor(v18, 1) /* likely */;
        }
        *(uint64_u *)&g_14250f050 = 0;
        *(uint64_u *)&g_14250f048 = 0;
    }
    v19 = *(uint64_u *)&g_14250f058;
    if (v19 != 0) {
        EOS_Presence_RemoveNotifyOnPresenceChanged(a1->f0x78_64, v19) /* likely */;
        v20 = *(ptr_u *)&g_14250f060;
        if (v20 != NULL) {
            v20->vt->vf0_deleting_dtor(v20, 1) /* likely */;
        }
        *(uint64_u *)&g_14250f060 = 0;
        *(uint64_u *)&g_14250f058 = 0;
    }
    if ((uint32_t)sub_140d69d20(&g_14250f8f0, v13) == 0) {
        return;
    }
    v21 = *(uint32_u *)&g_14250f938;
    v22 = *(ptr_u *)&g_14250f8f0;
    v23 = *(uint64_u *)&g_14250f930;
    v24 = v21 == 0;
    if (!v24) {
        v25 = (int32_t)v13;
        v26 = *(uint32_u *)(((v23 == 0 ? (uint64_t)&g_14250f928 : 0) | v23) + ((((int64_t)v21 - 1) & v25) << 2));
        v27 = v26;
        while (v27 != -1) {
            v28 = v22 + (int64_t)v27 * 24;
            if (*(uint32_u *)v28 != v13) goto continue_140d75531;
            if (v27 == -1 || v28 == NULL) goto L_b33;
            v29 = *(ptr_u *)(v28 + 8);
            goto L_b34;
        continue_140d75531:
            v30 = *(uint32_u *)(v28 + 16);
            v27 = v30;
        }
    }
    v25 = (int32_t)v13;
L_b33:
    v29 = NULL;
L_b34:
    if (!v24) {
        v31 = v21 - 1;
        v25 = v25 & v31;
        v32 = (v23 == 0 ? (uint64_t)&g_14250f928 : 0) | v23;
        v33 = (void *)(v32 + (v25 << 2));
        v34 = *(uint32_u *)v33;
        if (v34 != -1) {
            v35 = v34;
            for (;;) {
                v25 = (int64_t)v35 * 24;
                v36 = v25 + (uint64_t)v22;
                if (*(uint32_u *)v36 == v13) break;
                v33 = v22 + 16 + v25;
                v37 = *(uint32_u *)v33;
                if (v37 == -1) goto L_b51;
                v35 = v37;
            }
            v38 = *(uint32_u *)v33;
            v39 = (void *)(v32 + ((*(int32_u *)(v36 + 20) & v31) << 2));
            v40 = *(uint32_u *)v39;
            if (v40 != -1) {
                v41 = v40;
                for (;;) {
                    if (v41 == v38) break;
                    v42 = v41;
                    v39 = v22 + ((v42 + ((v42 + 1) << 1)) << 3);
                    v43 = *(uint32_u *)v39;
                    if (v43 == -1) goto L_b50;
                    v41 = v43;
                }
                *(uint32_u *)v39 = *(uint32_u *)(v36 + 16);
                v22 = *(ptr_u *)&g_14250f8f0;
            }
        L_b50:
            *(uint32_u *)(v22 + v25) = *(int32_u *)&g_14250f924 > 0 ? *(uint32_u *)&g_14250f920 : 0xffffffff;
            v44 = *(uint64_u *)&g_14250f910;
            *(uint32_u *)&g_14250f924 = *(uint32_u *)&g_14250f924 + 1;
            *(uint32_u *)&g_14250f920 = v38;
            v45 = ((v44 == 0 ? (uint64_t)&g_14250f900 : 0) | v44) + ((int64_t)(v38 / 32) << 2);
            *(uint32_u *)v45 = *(uint32_u *)v45 & ~((uint32_t)1 << ((uint8_t)v38 & 0x1f));
        }
    }
L_b51:
    EOS_Connect_RemoveNotifyAuthExpiration(a1->f0x80_64, v29->f0x8_64, v22, v25) /* likely */;
    VCALL(v29, 0)(v29, 1) /* likely */;
    return;
}
