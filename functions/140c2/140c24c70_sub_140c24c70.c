/* sub_140c24c70 @ 0x140c24c70
 * 1124 bytes, 41 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c24ce5 sub_140324c10
 *   0x140c24d06 memcpy (import)
 *   0x140c24d1a (indirect)
 *   0x140c24d30 sub_140324820
 *   0x140c24d52 (indirect)
 *   0x140c24d66 sub_140398300
 *   0x140c24d7d sub_140324820
 *   0x140c24db5 (indirect)
 *   0x140c24dcb (indirect)
 *   0x140c24ddf (indirect)
 *   0x140c24dfa sub_140398300
 *   0x140c24e07 sub_1402d3f90
 *   0x140c24e25 (indirect)
 *   0x140c24e3d sub_1403963c0
 *   0x140c24e51 (indirect)
 *   0x140c24e69 sub_1403963c0
 *   0x140c24e92 (indirect)
 *   0x140c24ea9 (indirect)
 *   0x140c24ed7 sub_140396550
 *   0x140c24f01 (indirect)
 *   0x140c24f0b ordinal_8 (import)
 *   0x140c24f16 ordinal_9 (import)
 *   0x140c24f23 ordinal_14 (import)
 *   0x140c24f2f ordinal_15 (import)
 *   0x140c24f37 ordinal_8 (import)
 *   0x140c24f45 ordinal_9 (import)
 *   0x140c24f62 sub_14039caf0
 *   0x140c24f75 sub_140396ec0
 *   0x140c24f85 ordinal_9 (import)
 *   0x140c24f99 ordinal_15 (import)
 *   0x140c24fbc sub_140c4a010
 *   0x140c24fcf (indirect)
 *   0x140c24fee sub_140398300
 *   0x140c25005 sub_140324820
 *   0x140c25033 ordinal_9 (import)
 *   0x140c2504f (indirect)
 *   0x140c25063 (indirect)
 *   0x140c2507e sub_140398300
 *   0x140c2508b sub_1402d3f90
 *   0x140c2509e sub_140324820
 *   0x140c250b4 __security_check_cookie
 * structure: 19 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7dda8 u"Unreal"
 *   0x141d7ddb8 u"WinSock: socket failed (%i)"
 *   0x141d7ddf0 u"WinSock"
 *   0x141d7de00 u"%s: setsockopt SO_BROADCAST failed (%i)"
 *   0x141d7de50 u"setsockopt with SO_REUSEADDR failed"
 *   0x141d7dea0 u"setsockopt with IP_RECVERR failed"
 *   0x141d7dee8 u"WinSock"
 *   0x141d7def8 u"%s: Socket queue %i / %i"
 *   0x141d7df30 u"ClientPort="
 *   0x141d7df48 u"WinSock"
 *   0x141d7df60 u"%s: binding to port %i failed (%i)"
 *   0x141d7dfa8 u"WinSock"
 *   0x141d7dfb8 u"%s: SetNonBlocking failed (%i)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c24c70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c24c70_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c24c70_3) == 34, "");

struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0x302_16, f0x304_32, f0x310_64 */

struct s_140c24c70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c24c70_32) == 16, "");

struct s_140c24c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c24c70_33) == 40, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c24c70 sub_140c24c70 (1124 bytes)
// likely: the result (heuristic)
int32_t sub_140c24c70(struct class_141d8bee0 *a1, uint32_t a2, uint64_t a3, struct s_140c24c70_3 *a4, uint64_t a5)
{
    struct s_140c24c70_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v9, v20, v22, v24, v29;
    int32_t v4, v21;
    void *v7, *v10, *v11, *v12, *v13, *v14, *v17, *v18, *v19, *v25, *v26, *v27;
    bool v15;
    uint32_t v16, v28;
    uint16_t v23;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[16];

    v1 = (struct s_140c24c70_32 *)a5;
    if (a1->f0x310_64 == 0) {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 32);
        *(uint64_u *)local_58 = 0;
        *(uint32_u *)&local_58[8] = 7;
        *(uint32_u *)&local_58[12] = 7;
        v3 = sub_140324c10(0, 14, 8) /* likely */;
        *(uint64_u *)local_58 = v3;
        v4 = *(uint32_u *)&local_58[8];
        if (v4 != 0) {
            memcpy(v3, u"Unreal", (int64_t)v4 << 1) /* likely */;
        }
        v5 = ((fn_t)v2)(*(uint64_u *)&g_14250ade0, local_58, 0) /* likely */;
        a1->f0x310_64 = v5;
        *(uint64_u *)&local_58[8] = 0;
        v6 = *(uint64_u *)local_58;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            v5 = a1->f0x310_64;
        }
        if (v5 == 0) {
            a1->f0x310_64 = 0;
            v7 = *(ptr_u *)&g_14250ade0;
            sub_140398300(&local_78, u"WinSock: socket failed (%i)", (uint32_t)VCALL(v7, 19)(v7) /* likely */) /* likely */;
            if ((void *)v1 == &local_78) {
                v8 = local_78;
            } else {
                v9 = v1->f0x0_64;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                }
                v1->f0x0_64 = local_78;
                local_78 = 0;
                v1->f0x8_32 = *(uint32_u *)local_70;
                v1->f0xc_32 = *(uint32_u *)&local_70[4];
                v8 = 0;
            }
            *(uint64_u *)local_70 = 0;
            goto L_b36;
        }
    }
    v10 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v10, 12)(v10) /* likely */ == 0) {
        v11 = (void *)a1->f0x310_64;
        if ((uint32_t)VCALL(v11, 20)(v11, 1) /* likely */ == 0) {
            v12 = *(ptr_u *)&g_14250ade0;
            sub_140398300(local_58, u"%s: setsockopt SO_BROADCAST failed (%i)", u"WinSock", (uint32_t)VCALL(v12, 19)(v12) /* likely */) /* likely */;
            sub_1402d3f90(v1, local_58);
            *(uint64_u *)&local_58[8] = 0;
            v8 = *(uint64_u *)local_58;
            goto L_b36;
        }
    }
    v13 = (void *)a1->f0x310_64;
    if ((uint32_t)VCALL(v13, 21)(v13, 1) /* likely */ == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"setsockopt with SO_REUSEADDR failed") /* likely */;
    }
    v14 = (void *)a1->f0x310_64;
    if ((uint32_t)VCALL(v14, 24)(v14, 1) /* likely */ == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"setsockopt with IP_RECVERR failed") /* likely */;
    }
    v15 = a2 != 0;
    v16 = v15 ? (uint32_t)0x8000 : 0x20000;
    local_80 = v16;
    local_88 = v16;
    v17 = (void *)a1->f0x310_64;
    VCALL(v17, 27)(v17, v16, &local_80) /* likely */;
    v18 = (void *)a1->f0x310_64;
    VCALL(v18, 26)(v18, local_88, &local_88) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"%s: Socket queue %i / %i", u"WinSock", local_80, local_88) /* likely */;
    *(uint128_u *)local_58 = 0;
    *(uint16_u *)local_58 = 2;
    v19 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v19, 15)(v19, *(uint64_u *)&g_1422b1420, local_58) /* likely */ == 1) {
        *(uint32_u *)&local_58[4] = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(0) /* likely */;
        *(uint16_u *)&local_58[2] = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(0) /* likely */;
    }
    v20 = ((fn_t)*(uint64_u *)&g_141a4be58)(*(uint32_u *)&local_58[4]) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&local_58[2]) /* likely */;
    a1->f0x304_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)((uint32_t)v20) /* likely */;
    a1->f0x302_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(0) /* likely */;
    if (v15) {
        local_84 = 0;
        if ((uint32_t)sub_140396ec0(sub_14039caf0(), u"ClientPort=", &local_84) == 0) goto L_b26;
        v21 = local_84;
        if (v21 < 1) goto L_b26;
        v22 = (uint32_t)v21;
    } else {
        v22 = a4->f0x20_16;
    }
    a1->f0x302_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(v22) /* likely */;
L_b26:
    v23 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(a1->f0x302_16) /* likely */;
    v24 = sub_140c4a010(a1->f0x310_64, (void *)a1 + 768, 20, 1) /* likely */;
    if ((uint32_t)v24 != 0) {
        a1->f0x302_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)v24) /* likely */;
        v25 = (void *)a1->f0x310_64;
        if ((uint32_t)VCALL(v25, 19)(v25, 1) /* likely */ != 0) {
            return 1;
        }
        v26 = *(ptr_u *)&g_14250ade0;
        sub_140398300(local_58, u"%s: SetNonBlocking failed (%i)", u"WinSock", (uint32_t)VCALL(v26, 19)(v26) /* likely */) /* likely */;
        sub_1402d3f90(v1, local_58);
        *(uint64_u *)&local_58[8] = 0;
        v8 = *(uint64_u *)local_58;
    } else {
        v27 = *(ptr_u *)&g_14250ade0;
        v28 = (uint32_t)VCALL(v27, 19)(v27) /* likely */;
        sub_140398300(&local_68, u"%s: binding to port %i failed (%i)", u"WinSock", v23, v28) /* likely */;
        if ((void *)v1 == &local_68) {
            v8 = local_68;
        } else {
            v29 = v1->f0x0_64;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
            v1->f0x0_64 = local_68;
            local_68 = 0;
            v1->f0x8_32 = *(uint32_u *)local_60;
            v1->f0xc_32 = *(uint32_u *)&local_60[4];
            v8 = 0;
        }
        *(uint64_u *)local_60 = 0;
    }
L_b36:
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return 0;
}
