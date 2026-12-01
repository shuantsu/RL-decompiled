/* class_141c9e040::vf79 @ 0x14078b7e0
 * name: class_141c9e040::vf79 (vtable); C name class_141c9e040__vf79
 * 1471 bytes, 57 blocks, 346 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078b822 (indirect)
 *   0x14078b84c sub_140788670
 *   0x14078b880 sub_140794090
 *   0x14078b88e class_141c9dd98::vf79
 *   0x14078b8c5 sub_1407d48c0
 *   0x14078b8d3 sub_1407d48c0
 *   0x14078b8e4 sub_14077e0b0
 *   0x14078b926 sub_140324c10
 *   0x14078b947 memcpy (import)
 *   0x14078b973 sub_140324c10
 *   0x14078b994 memcpy (import)
 *   0x14078b9a3 sub_1403c4d50
 *   0x14078b9e0 sub_140324c10
 *   0x14078ba01 memcpy (import)
 *   0x14078ba2e sub_140324c10
 *   0x14078ba4f memcpy (import)
 *   0x14078ba5e sub_1403c4d50
 *   0x14078ba81 sub_1403963c0
 *   0x14078ba94 sub_140324820
 *   0x14078baaa sub_140324820
 *   0x14078bac3 sub_14094ce20
 *   0x14078bb21 sub_14094d1d0
 *   0x14078bbb3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14078bbc1 sub_14094d1d0
 *   0x14078bc19 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14078bc47 sub_1405b79a0
 *   0x14078bc53 sub_1405bb570
 *   0x14078bcdd sub_140324c10
 *   0x14078bcfe memcpy (import)
 *   0x14078bd2b sub_140324c10
 *   0x14078bd4c memcpy (import)
 *   0x14078bd5b sub_1403c4d50
 *   0x14078bd7f sub_1403963c0
 *   0x14078bd92 sub_140324820
 * structure: 30 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c98df0 u"VERBOSE PATH MESSAGE: TOP LEVEL EARLY OUT! No high level pat..."
 *   0x141c98ec0 u"WARNING! infinite loop in top level path for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c9e040 (slot 79, overrides class_141c9dd98::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141c9e040 vtable_141c9e040 [code]
 * interface:
 *   signature: i32@rax class_141c9e040__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078b7e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078b7e0_2) == 48, "");

struct s_14078b7e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[96];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[79];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078b7e0_1) == 296, "");

struct class_141c9e040; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x98_64 */

struct s_14078b7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078b7e0_32) == 60, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14078b7e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078b7e0_33) == 60, "");

struct s_14078b7e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078b7e0_34) == 60, "");

struct s_14078b7e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14078b7e0_36 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[628];
    uint64_t f0x310_64; /* struct s_14078b7e0_35 * */
    uint8_t _pad_0x318[248];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078b7e0_35) == 1044, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14078b7e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14078b7e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078b7e0_36) == 136, "");

// 0x14078b7e0 class_141c9e040__vf79 (1471 bytes)
// likely: the result (heuristic)
int32_t class_141c9e040__vf79(struct class_141c9e040 *this, struct s_14078b7e0_1 *a2, struct s_14078b7e0_2 *a3)
{
    void *v1, *v4, *v11;
    struct s_14078b7e0_32 *v2;
    uint32_t v3, v8, v13, v19, v25;
    struct s_14078b7e0_33 *v5;
    struct s_14078b7e0_34 *v6;
    struct s_14078b7e0_35 *v7, *v10;
    int32_t v9, v15, v17, v21, v23, v27, v29;
    struct s_14078b7e0_36 *v12;
    uint64_t v14, v16, v18, v20, v22, v24, v26, v28, v30, v31;
    struct s_14094ce20_0 *v32;
    uint8_t local_a8;
    uint8_t local_a0;
    uint32_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a3->f0x0_64;
    v2 = (struct s_14078b7e0_32 *)VCALL(v1, 1)(v1) /* likely */;
    shadow_0 = 0;
    if ((uint32_t)sub_140788670((void *)this + 128, a3->f0x2c_32, &shadow_0, (void *)this + 152, 0) != 0) {
        *(uint64_u *)local_68 = this->f0x80_64;
        *(uint32_u *)local_60 = this->f0x88_32;
        sub_140794090(a2, local_68);
        v3 = (uint32_t)class_141c9dd98__vf79((struct class_141c9dd98 *)this, a2, a3);
        if (v3 == 0 || a2->f0x68_64 != 0) {
            v4 = (void *)a2->f0x68_64;
            if (v4 == NULL || this->f0x98_64 == 0) {
                return v3;
            }
            v5 = (struct s_14078b7e0_33 *)sub_1407d48c0(*(uint64_u *)v4);
            v6 = (struct s_14078b7e0_34 *)sub_1407d48c0(*(uint64_u *)this->f0x98_64);
            v7 = (struct s_14078b7e0_35 *)sub_14077e0b0(a2, v5, v6);
            if (v7 != NULL) {
                v8 = 0;
                for (;;) {
                    v9 = v8 + 1;
                    if (v9 > 500) break;
                    if ((a2->f0xd0_8 & 0x18) != 0) {
                        if (v7->f0x310_64 != 0) {
                            sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                            v10 = (struct s_14078b7e0_35 *)v7->f0x310_64;
                            local_88 = as_u32(v10->f0x90_f32 + 0.0f);
                            local_84 = as_u32(v10->f0x94_f32 + 0.0f);
                            local_80 = as_u32(v10->f0x98_f32 + 100.0f);
                            *(float_u *)local_78 = v7->f0x90_f32 + 0.0f;
                            *(float_u *)&local_78[4] = v7->f0x94_f32 + 0.0f;
                            *(float_u *)local_70 = v7->f0x98_f32 + 100.0f;
                            local_98 = 1;
                            local_a0 = 0;
                            local_a8 = 200;
                            AK__TempAlloc__DumpTempAllocsToFile();
                            sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                            *(float_u *)local_68 = v7->f0x90_f32 + 0.0f;
                            *(float_u *)&local_68[4] = v7->f0x94_f32 + 0.0f;
                            *(float_u *)local_60 = v7->f0x98_f32 + 100.0f;
                            local_98 = 1;
                            local_a0 = 0;
                            local_a8 = 200;
                            AK__TempAlloc__DumpTempAllocsToFile();
                        }
                    }
                    v7->f0x410_32 = v7->f0x410_32 | 8;
                    v7 = (struct s_14078b7e0_35 *)v7->f0x310_64;
                    if (v7 == NULL) {
                        return v3;
                    }
                    v11 = *(ptr_u *)&g_1424f7d70;
                    if (v11 == NULL) {
                        *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                        sub_1405bb570();
                        v11 = *(ptr_u *)&g_1424f7d70;
                        if (v11 == NULL) {
                            v8 = v9;
                            continue;
                        }
                    }
                    v12 = (struct s_14078b7e0_36 *)v7->f0x50_64;
                    if (v12 == NULL) {
                        return v3;
                    }
                    while (v12 != v11) {
                        v12 = (struct s_14078b7e0_36 *)v12->f0x80_64;
                        if (v12 == NULL) {
                            return v3;
                        }
                    }
                    v8 = v9;
                }
                if (v2 != NULL) {
                    if (v2->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v2 + 72, local_68);
                        v13 = *(uint32_u *)local_60;
                    } else {
                        *(uint64_u *)local_68 = 0;
                        *(uint32_u *)local_60 = 16;
                        *(uint32_u *)&local_60[4] = 16;
                        v14 = sub_140324c10(0, 32, 8) /* likely */;
                        *(uint64_u *)local_68 = v14;
                        v15 = *(uint32_u *)local_60;
                        if (v15 == 0) {
                            v13 = v15;
                        } else {
                            memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                            v13 = *(uint32_u *)local_60;
                        }
                    }
                } else {
                    *(uint64_u *)local_68 = 0;
                    *(uint32_u *)local_60 = 5;
                    *(uint32_u *)&local_60[4] = 5;
                    v16 = sub_140324c10(0, 10, 8) /* likely */;
                    *(uint64_u *)local_68 = v16;
                    v17 = *(uint32_u *)local_60;
                    if (v17 == 0) {
                        v13 = v17;
                    } else {
                        memcpy(v16, u"None", (int64_t)v17 << 1) /* likely */;
                        v13 = *(uint32_u *)local_60;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING! infinite loop in top level path for %s", v13 != 0 ? *(uint64_u *)local_68 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_60 = 0;
                v18 = *(uint64_u *)local_68;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                }
                return 0;
            }
            if ((a2->f0xd0_8 & 8) != 0) {
                if (v6 != NULL) {
                    if (v6->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v6 + 72, local_78);
                        v19 = *(uint32_u *)local_70;
                    } else {
                        *(uint64_u *)local_78 = 0;
                        *(uint32_u *)local_70 = 16;
                        *(uint32_u *)&local_70[4] = 16;
                        v20 = sub_140324c10(0, 32, 8) /* likely */;
                        *(uint64_u *)local_78 = v20;
                        v21 = *(uint32_u *)local_70;
                        if (v21 == 0) {
                            v19 = v21;
                        } else {
                            memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                            v19 = *(uint32_u *)local_70;
                        }
                    }
                } else {
                    *(uint64_u *)local_78 = 0;
                    *(uint32_u *)local_70 = 5;
                    *(uint32_u *)&local_70[4] = 5;
                    v22 = sub_140324c10(0, 10, 8) /* likely */;
                    *(uint64_u *)local_78 = v22;
                    v23 = *(uint32_u *)local_70;
                    if (v23 == 0) {
                        v19 = v23;
                    } else {
                        memcpy(v22, u"None", (int64_t)v23 << 1) /* likely */;
                        v19 = *(uint32_u *)local_70;
                    }
                }
                v24 = v19 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0;
                if (v5 != NULL) {
                    if (v5->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v5 + 72, local_68);
                        v25 = *(uint32_u *)local_60;
                    } else {
                        *(uint64_u *)local_68 = 0;
                        *(uint32_u *)local_60 = 16;
                        *(uint32_u *)&local_60[4] = 16;
                        v26 = sub_140324c10(0, 32, 8) /* likely */;
                        *(uint64_u *)local_68 = v26;
                        v27 = *(uint32_u *)local_60;
                        if (v27 == 0) {
                            v25 = v27;
                        } else {
                            memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                            v25 = *(uint32_u *)local_60;
                        }
                    }
                } else {
                    *(uint64_u *)local_68 = 0;
                    *(uint32_u *)local_60 = 5;
                    *(uint32_u *)&local_60[4] = 5;
                    v28 = sub_140324c10(0, 10, 8) /* likely */;
                    *(uint64_u *)local_68 = v28;
                    v29 = *(uint32_u *)local_60;
                    if (v29 == 0) {
                        v25 = v29;
                    } else {
                        memcpy(v28, u"None", (int64_t)v29 << 1) /* likely */;
                        v25 = *(uint32_u *)local_60;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"VERBOSE PATH MESSAGE: TOP LEVEL EARLY OUT! No high level path to target (tried to path from %s to %s)", v25 != 0 ? *(uint64_u *)local_68 : (uint64_t)&g_141a682c0, v24) /* likely */;
                *(uint64_u *)local_60 = 0;
                v30 = *(uint64_u *)local_68;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                    *(uint64_u *)local_68 = 0;
                }
                *(uint64_u *)local_70 = 0;
                v31 = *(uint64_u *)local_78;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                }
            }
            a2->f0x120_8 = 3;
        } else {
            a2->f0x120_8 = 2;
        }
    } else {
        a2->f0x120_8 = 1;
    }
    v32 = *(ptr_u *)&g_1424ffc98;
    if (v32 != NULL) {
        a2->f0x124_32 = (uint32_t)sub_14094ce20(v32);
    }
    return 0;
}
