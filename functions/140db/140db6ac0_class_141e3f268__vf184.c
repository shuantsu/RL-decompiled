/* class_141e3f268::vf184 @ 0x140db6ac0
 * name: class_141e3f268::vf184 (vtable); C name class_141e3f268__vf184
 * 1055 bytes, 44 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db6b4a sub_1402edc70
 *   0x140db6b6e sub_1402edc70
 *   0x140db6b92 sub_1402edc70
 *   0x140db6bb6 sub_1402edc70
 *   0x140db6bda sub_1402edc70
 *   0x140db6bfe sub_1402edc70
 *   0x140db6c4f (indirect)
 *   0x140db6c67 (indirect)
 *   0x140db6c9a (indirect)
 *   0x140db6cd2 (indirect)
 *   0x140db6ce9 (indirect)
 *   0x140db6d10 sub_14038f5c0
 *   0x140db6d39 (indirect)
 *   0x140db6dc1 sub_1402d7bd0
 *   0x140db6de1 sub_140324c10
 *   0x140db6e39 sub_14038f780
 *   0x140db6e4e (indirect)
 *   0x140db6e71 sub_140396550
 *   0x140db6e84 (indirect)
 *   0x140db6e97 (indirect)
 *   0x140db6eae (indirect)
 *   0x140db6ebf __security_check_cookie
 * structure: 21 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e3c070 u"MinAllowableResolutionX"
 *   0x141e3c0a0 u"WinDrv.WindowsClient"
 *   0x141e3c0d0 u"MinAllowableResolutionY"
 *   0x141e3c100 u"WinDrv.WindowsClient"
 *   0x141e3c130 u"MaxAllowableResolutionX"
 *   0x141e3c160 u"WinDrv.WindowsClient"
 *   0x141e3c190 u"MaxAllowableResolutionY"
 *   0x141e3c1c0 u"WinDrv.WindowsClient"
 *   0x141e3c1f0 u"MinAllowableRefreshRate"
 *   0x141e3c220 u"WinDrv.WindowsClient"
 *   0x141e3c250 u"MaxAllowableRefreshRate"
 *   0x141e3c280 u"WinDrv.WindowsClient"
 *   0x141e3c3b0 u"This application cannot be run over a remote desktop configu..."
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1425106b0 g_1425106b0 read 4
 *   0x1425106b4 g_1425106b4 read 4
 * class: class_141e3f268 (slot 184, overrides _purecall) [likely]
 * vtable slots:
 *   slot 184 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i32@rax class_141e3f268__vf184(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db6ac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6ac0_1) == 16, "");

struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140db6ac0 class_141e3f268__vf184 (1055 bytes)
// likely: the result (heuristic)
int32_t class_141e3f268__vf184(struct class_141e3f268 *this, struct s_140db6ac0_1 *a2)
{
    void *v1, *v2, *v4, *v6, *v7, *v9, *v11, *v13, *v14, *v20, *v22, *v24, *v35, *v36, *v37, *v38;
    uint32_t v3, v5, v10, v15, v16, v17, v23, v25, v34;
    int32_t v8, v19, v21, v26, v27, v28;
    uint64_t v12, v18, v29, v30, v31, v32, v33;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint64_t local_180;
    uint8_t local_178[304];

    local_190 = 0;
    local_18c = 0;
    local_1a4 = *(uint32_u *)&g_1425106b0;
    local_1a0 = *(uint32_u *)&g_1425106b4;
    local_188 = 0;
    local_19c = 0x28f0;
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"WinDrv.WindowsClient", u"MinAllowableResolutionX", &local_190, &g_1423b9700);
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"WinDrv.WindowsClient", u"MinAllowableResolutionY", &local_18c, &g_1423b9700);
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"WinDrv.WindowsClient", u"MaxAllowableResolutionX", &local_1a4, &g_1423b9700);
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"WinDrv.WindowsClient", u"MaxAllowableResolutionY", &local_1a0, &g_1423b9700);
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"WinDrv.WindowsClient", u"MinAllowableRefreshRate", &local_188, &g_1423b9700);
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"WinDrv.WindowsClient", u"MaxAllowableRefreshRate", &local_19c, &g_1423b9700);
    if (local_1a4 == 0) {
        local_1a4 = *(uint32_u *)&g_1425106b0;
    }
    if (local_1a0 == 0) {
        local_1a0 = *(uint32_u *)&g_1425106b4;
    }
    if (local_19c == 0) {
        local_19c = 0x28f0;
    }
    local_180 = 0;
    v1 = (void *)this->f0x98_64;
    v2 = *(ptr_u *)v1;
    local_180 = 0;
    if ((int32_t)VTCALL(v2, 7)(v1, 0, &local_180) /* likely */ < 0) {
        v3 = 0;
    } else {
        v4 = (void *)local_180;
        VCALL(v4, 8)(v4, local_178) /* likely */;
        v5 = 0;
        for (;;) {
            local_198 = 0;
            v6 = (void *)local_180;
            v7 = *(ptr_u *)v6;
            local_198 = 0;
            v8 = (uint32_t)VTCALL(v7, 7)(v6, v5, &local_198) /* likely */;
            if (v8 != -2005270526) {
                if (v8 < 0) break;
                local_1a8 = 0;
                v9 = (void *)local_198;
                v10 = (uint32_t)VCALL(v9, 8)(v9, 28, 1, &local_1a8, 0) /* likely */;
                if (v10 == 0x887a0002) {
                    v11 = (void *)local_198;
                    if (v11 != NULL) {
                        VCALL(v11, 2)(v11) /* likely */;
                    }
                    goto continue_b32;
                }
                if (v10 == 0x887a0022) {
                    sub_140396550(*(uint64_u *)&g_1423b8e68, 792, u"This application cannot be run over a remote desktop configuration") /* likely */;
                    break;
                }
                v12 = local_1a8;
                v13 = (void *)sub_14038f5c0(mulhi_u64(v12, 28) != 0 ? 0xffffffffffffffff : v12 * 28) /* likely */;
                v14 = (void *)local_198;
                VCALL(v14, 8)(v14, 28, 1, &local_1a8, v13) /* likely */;
                v15 = local_1a8;
                if (v15 != 0) {
                    v16 = 0;
                    v17 = v15;
                    do {
                        v18 = (uint64_t)v16 * 28 + (uint64_t)v13;
                        v19 = *(uint32_u *)v18;
                        if (v19 < (int32_t)local_190 || v19 > (int32_t)local_1a4) goto continue_b28;
                        v20 = (void *)(v18 + 4);
                        v21 = *(uint32_u *)v20;
                        if (v21 < (int32_t)local_18c || v21 > (int32_t)local_1a0) goto continue_b28;
                        v22 = (void *)(v18 + 12);
                        v23 = *(uint32_u *)v22;
                        v24 = (void *)(v18 + 8);
                        v25 = *(uint32_u *)v24;
                        if (v25 < v23 * local_188 || v25 > v23 * local_19c) goto continue_b28;
                        v26 = a2->f0x8_32;
                        v27 = v26 + 1;
                        a2->f0x8_32 = v27;
                        v28 = a2->f0xc_32;
                        if (v27 > v28) {
                            v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 12);
                            a2->f0xc_32 = v29;
                            v30 = a2->f0x0_64;
                            if (v30 != 0 || (int32_t)v29 >= 1) {
                                a2->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 * 3) << 2, 8) /* likely */;
                            }
                        }
                        v31 = (int64_t)v26 * 12;
                        v32 = a2->f0x0_64 + v31;
                        *(uint64_u *)v32 = 0;
                        *(uint32_u *)(v32 + 8) = 0;
                        v33 = a2->f0x0_64 + v31;
                        *(uint32_u *)v33 = *(uint32_u *)v18;
                        *(uint32_u *)(v33 + 4) = *(uint32_u *)v20;
                        *(uint32_u *)(v33 + 8) = *(uint32_u *)v24 / *(uint32_u *)v22;
                        v17 = local_1a8;
                    continue_b28:
                        v34 = v16 + 1;
                        v16 = v34;
                    } while (v16 < v17);
                }
                sub_14038f780();
                v5 = v5 + 1;
                v35 = (void *)local_198;
                if (v35 == NULL) goto continue_b32;
                VCALL(v35, 2)(v35) /* likely */;
                goto continue_b32;
            }
            v36 = (void *)local_198;
            if (v36 != NULL) {
                VCALL(v36, 2)(v36) /* likely */;
            }
        L_b40:
            v3 = 1;
            goto L_b41;
        continue_b32:
            if ((int32_t)v5 >= 1) goto L_b40;
        }
        v37 = (void *)local_198;
        if (v37 != NULL) {
            VCALL(v37, 2)(v37) /* likely */;
        }
        v3 = 0;
    }
L_b41:
    v38 = (void *)local_180;
    if (v38 != NULL) {
        VCALL(v38, 2)(v38) /* likely */;
    }
    return v3;
}
