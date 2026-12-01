/* class_141eefd30::vf90 @ 0x140f128a0
 * name: class_141eefd30::vf90 (vtable); C name class_141eefd30__vf90
 * 699 bytes, 49 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1294e sub_1402dbf50
 *   0x140f12963 sub_1403bd850
 *   0x140f12992 wcsstr (import)
 *   0x140f129c3 sub_140ee4080
 *   0x140f129f0 sub_1403963c0
 *   0x140f12a39 sub_140324c10
 *   0x140f12a62 memcpy (import)
 *   0x140f12a85 (indirect)
 *   0x140f12a9b sub_140324820
 *   0x140f12ab1 sub_1402dbf50
 *   0x140f12ad3 sub_1403c39d0
 *   0x140f12aff sub_140396550
 *   0x140f12b35 sub_140396550
 * structure: 23 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e81230 u"UReplayPackageMap_TA::IndexToObject() Map is missing replica..."
 *   0x141e812d0 u"IndexToObject could not find or load object '%s'"
 *   0x141e81340 u"IndexToObject invalid serialized table index %d"
 *   0x141e813a0 u"IndexToObject invalid table index %d"
 *   0x141e81420 u"TheWorld:PersistentLevel"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142515a18 g_142515a18 read 8
 *   0x1425175c0 g_1425175c0 read 8
 * class: class_141eefd30 (slot 90, overrides sub_140371fc0) [likely]
 * vtable slots:
 *   slot 90 of 0x141eefd30 vtable_141eefd30 [code]
 * interface:
 *   signature: i64@rax class_141eefd30__vf90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141eefd30::vf81 at 0x140f3fcd3, through class_141eefd30::vf90
 */
struct class_141eefd30; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_32, f0x150_64, f0x160_64, f0x168_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f128a0 class_141eefd30__vf90 (699 bytes)
// likely: the result (heuristic)
uint64_t class_141eefd30__vf90(struct class_141eefd30 *this, int32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v9, v10, v11, v12, v13, v18, v20, v21, v23;
    void *v4, *v5, *v8, *v14, *v22;
    uint32_t v6, v19;
    bool v7, v16;
    int32_t v15, v17;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];

    if (a2 == -1) {
        return 0;
    }
    if (a2 < 0 || a2 >= (int32_t)this->f0x168_32) {
        v1 = (uint64_t)u"IndexToObject invalid table index %d";
    } else {
        v2 = a2;
        v3 = this->f0x160_64 + (v2 << 2);
        if (*(uint32_u *)v3 != 0) {
            return *(uint64_u *)(this->f0x150_64 + (v2 << 3));
        }
        *(uint32_u *)v3 = 1;
        if (a2 < (int32_t)this->f0x148_32) {
            v4 = (void *)((v2 << 4) + this->f0x140_64);
            v5 = v4 + 8;
            v6 = *(uint32_u *)v5;
            v7 = v6 == 0;
            if ((v7 ? 0 : v6 - 1) == 0) {
                return 0;
            }
            if (v7) {
                v8 = (void *)&g_141a682c0;
            } else {
                v8 = *(ptr_u *)v4;
            }
            v9 = sub_1403bd850(sub_1402dbf50(), 0xffffffffffffffff, v8, 0);
            if (v9 != 0) {
                *(uint64_u *)(this->f0x150_64 + (v2 << 3)) = v9;
                return v9;
            }
            if (a3 != 0) {
                if (*(uint32_u *)v5 == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = *(uint64_u *)v4;
                }
                v11 = wcsstr(v10, u"TheWorld:PersistentLevel") /* likely */;
                if (v11 != 0) {
                    if (*(uint32_u *)v5 == 0) {
                        v12 = (uint64_t)&g_141a682c0;
                    } else {
                        v12 = *(uint64_u *)v4;
                    }
                    if ((uint32_t)((v11 - v12) >> 1) != -1) {
                        v9 = sub_140ee4080(this, v4);
                        if (v9 != 0) {
                            *(uint64_u *)(this->f0x150_64 + (v2 << 3)) = v9;
                            return v9;
                        }
                        if (*(uint32_u *)v5 == 0) {
                            v13 = (uint64_t)&g_141a682c0;
                        } else {
                            v13 = *(uint64_u *)v4;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UReplayPackageMap_TA::IndexToObject() Map is missing replicated object %s", v13) /* likely */;
                        v14 = *(ptr_u *)&g_142515a18;
                        if (v14 == NULL) goto L_b40;
                        local_30 = 0;
                        *(uint64_u *)local_28 = 0;
                        local_38 = (uint64_t)v14;
                        if ((void *)&local_30 != v4) {
                            v15 = *(uint32_u *)v5;
                            *(uint32_u *)&local_28[4] = v15;
                            *(uint32_u *)local_28 = v15;
                            if (v15 < 1) {
                                v16 = v15 == 0;
                                v17 = v15;
                                v18 = 0;
                            } else {
                                v18 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                                local_30 = v18;
                                v19 = *(uint32_u *)local_28;
                                v16 = v19 == 0;
                                v17 = v19;
                            }
                            if (!v16) {
                                if (*(uint32_u *)v5 == 0) {
                                    v20 = (uint64_t)&g_141a682c0;
                                } else {
                                    v20 = *(uint64_u *)v4;
                                }
                                memcpy(v18, v20, (int64_t)v17 << 1) /* likely */;
                            }
                        }
                        VCALL(v14, 69)(v14, *(uint64_u *)&g_1425175c0, v14 + 752, &local_38, 0) /* likely */;
                        *(uint64_u *)local_28 = 0;
                        v21 = local_30;
                        if (v21 != 0) {
                            sub_140324820(v21) /* likely */;
                        }
                        goto L_b40;
                    }
                }
                if (*(uint32_u *)v5 == 0) {
                    v22 = (void *)&g_141a682c0;
                } else {
                    v22 = *(ptr_u *)v4;
                }
                v9 = sub_1403c39d0(sub_1402dbf50(), 0, v22, 0, 0, 0, 1) /* likely */;
                if (v9 != 0) {
                    *(uint64_u *)(this->f0x150_64 + (v2 << 3)) = v9;
                    return v9;
                }
            }
        L_b40:
            if (*(uint32_u *)v5 == 0) {
                v23 = (uint64_t)&g_141a682c0;
            } else {
                v23 = *(uint64_u *)v4;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 979, u"IndexToObject could not find or load object '%s'", v23) /* likely */;
            return 0;
        }
        v1 = (uint64_t)u"IndexToObject invalid serialized table index %d";
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 979, v1, (uint32_t)a2) /* likely */;
    return 0;
}
