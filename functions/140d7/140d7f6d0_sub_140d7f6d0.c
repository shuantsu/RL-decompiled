/* sub_140d7f6d0 @ 0x140d7f6d0
 * 895 bytes, 42 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7f783 sub_1402d3fe0
 *   0x140d7f78f sub_1402d3fe0
 *   0x140d7f79e __security_check_cookie
 *   0x140d7f83e EOS_Presence_CreatePresenceModification (import)
 *   0x140d7f85e sub_140396550
 *   0x140d7f899 sub_14038e7a0
 *   0x140d7f8b0 sub_140324e50
 *   0x140d7f8cf sub_14038f780
 *   0x140d7f8dd EOS_PresenceModification_SetRawRichText (import)
 *   0x140d7f8e9 EOS_EResult_ToString (import)
 *   0x140d7f8f9 sub_140311ab0
 *   0x140d7f919 sub_140396550
 *   0x140d7f942 sub_14038f780
 *   0x140d7f9be sub_14038f5c0
 *   0x140d7fa07 sub_140d87340
 *   0x140d7fa23 (indirect)
 *   0x140d7fa39 EOS_Presence_SetPresence (import)
 *   0x140d7fa44 EOS_PresenceModification_Release (import)
 * structure: 24 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e27cd0 u"Failed to create a modification handle for setting presence"
 *   0x141e27d50 u"EOS_PresenceModification_SetRawRichText() failed with result..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2dcb8 g_141e2dcb8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f290 g_14250f290 write|addr|indexed 4
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * interface:
 *   signature: void sub_140d7f6d0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d661d0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140d7f6d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f6d0_2) == 12, "");

struct s_140d7f6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f6d0_0) == 128, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7f6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f6d0_32) == 136, "");

struct s_140d7f6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f6d0_33) == 264, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x140d7f6d0 sub_140d7f6d0 (895 bytes)
// likely: that there is no result (heuristic)
void sub_140d7f6d0(struct s_140d7f6d0_0 *a1, uint8_t a2, struct s_140d7f6d0_2 *a3, struct s_1402d3fe0_1 *a4)
{
    uint64_t v1, v2, v4, v5, v11, v15, v23, v28;
    bool v3;
    uint32_t v6, v10, v12, v16, v19, v24, v29, v32;
    void *v7, *v9, *v14, *v17, *v18, *v21, *v25, *v27, *v31;
    int32_t v8, v13, v22, v26;
    struct s_140d7f6d0_33 *v20;
    struct class_141e2a168 *v30;
    uint64_t local_378;
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_310;
    uint8_t local_308[128];
    uint64_t local_288;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[256];
    uint8_t local_168[256];
    uint64_t local_68;

    v1 = a2;
    v2 = *(uint64_u *)&g_14250f3c8;
    v3 = (uint32_t)v2 == 0;
    if (!v3) {
        v4 = *(uint64_u *)&g_14250f3c0;
        v5 = ((v4 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v4) + ((((int64_t)(int32_t)v2 - 1) & v1) << 2);
        v6 = *(uint32_u *)v5;
        v7 = *(ptr_u *)&g_14250f380;
        v8 = v6;
        while (v8 != -1) {
            v9 = v7 + (int64_t)v8 * 24;
            v10 = a2;
            if (*(uint32_u *)v9 != v10) goto continue_140d7f75f;
            v11 = v1 * 40 + (uint64_t)g_14250f290;
            if ((v9 == NULL ? 0 : (uint64_t)v9 + 8) == 0) goto L_b6;
            *(uint32_u *)v11 = 0;
            local_378 = 0;
            local_370 = 1;
            if (!v3) {
                v12 = *(uint32_u *)v5;
                v13 = v12;
                while (v13 != -1) {
                    v14 = v7 + (int64_t)v13 * 24;
                    if (*(uint32_u *)v14 != v10) goto continue_140d7f820;
                    if (v14 == NULL) break;
                    v15 = *(uint64_u *)(v14 + 8);
                    goto L_b14;
                continue_140d7f820:
                    v16 = *(uint32_u *)(v14 + 16);
                    v13 = v16;
                }
            }
            v15 = 0;
        L_b14:
            local_368 = v15;
            EOS_Presence_CreatePresenceModification(a1->f0x78_64, &local_370, &local_378, v2) /* likely */;
            if (local_378 == 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to create a modification handle for setting presence") /* likely */;
                return;
            }
            local_278 = 1;
            local_270 = (uint64_t)local_268;
            if (a3->f0x8_32 == 0) {
                v17 = (void *)&g_141a682c0;
            } else {
                v17 = (void *)a3->f0x0_64;
            }
            sub_140324e50(local_268, *(uint64_u *)(sub_14038e7a0(local_308, v17) + 128), 255) /* likely */;
            v18 = (void *)local_288;
            if (v18 != NULL) {
                *(uint8_t *)v18 = 0;
                if (local_288 != (uint64_t)local_308) {
                    sub_14038f780();
                }
            }
            v19 = (uint32_t)EOS_PresenceModification_SetRawRichText(local_378, &local_278) /* likely */;
            if (v19 != 0) {
                v20 = (struct s_140d7f6d0_33 *)sub_140311ab0(local_168, EOS_EResult_ToString(v19) /* likely */);
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"EOS_PresenceModification_SetRawRichText() failed with result code (%s)", v20->f0x100_64) /* likely */;
                v21 = (void *)local_68;
                if (v21 != NULL) {
                    *(uint16_u *)v21 = 0;
                    if (local_68 != (uint64_t)local_168) {
                        sub_14038f780();
                    }
                }
            }
            local_360 = 1;
            v22 = *(uint64_u *)&g_14250f3c8;
            if (v22 != 0) {
                v23 = *(uint64_u *)&g_14250f3c0;
                v24 = *(uint32_u *)(((v23 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v23) + ((((int64_t)v22 - 1) & v1) << 2));
                v25 = *(ptr_u *)&g_14250f380;
                v26 = v24;
                while (v26 != -1) {
                    v27 = v25 + (int64_t)v26 * 24;
                    if (*(uint32_u *)v27 != v10) goto continue_140d7f99f;
                    if (v27 == NULL) break;
                    v28 = *(uint64_u *)(v27 + 8);
                    goto L_b34;
                continue_140d7f99f:
                    v29 = *(uint32_u *)(v27 + 16);
                    v26 = v29;
                }
            }
            v28 = 0;
        L_b34:
            local_358 = v28;
            local_350 = local_378;
            v30 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
            if (v30 != NULL) {
                v30->vt = (void *)&g_141e2a168;
                v30->f0x40_64 = 0;
            }
            local_348 = (uint64_t)&g_141e2dcb8;
            local_310 = (uint64_t)&local_348;
            sub_140d87340(&local_348, (void *)v30 + 8);
            v31 = (void *)local_310;
            if (v31 != NULL) {
                VCALL(v31, 4)(v31, (void *)v31 != &local_348) /* likely */;
            }
            EOS_Presence_SetPresence(a1->f0x78_64, &local_360, v30, sub_140d68e10) /* likely */;
            EOS_PresenceModification_Release(local_378) /* likely */;
            return;
        continue_140d7f75f:
            v32 = *(uint32_u *)(v9 + 16);
            v8 = v32;
        }
    }
    v11 = v1 * 40 + (uint64_t)g_14250f290;
L_b6:
    *(uint32_u *)v11 = 1;
    sub_1402d3fe0(v11 + 8, a3);
    sub_1402d3fe0(v11 + 24, a4);
    return;
}
