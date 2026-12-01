/* class_141cbce90::vf104 @ 0x140899c20
 * name: class_141cbce90::vf104 (vtable); C name class_141cbce90__vf104
 * 1688 bytes, 88 blocks, 422 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf3d0
 * calls:
 *   0x140899c6e sub_14071aa00
 *   0x140899cb3 sub_140398300
 *   0x140899d2a sub_14060dcb0
 *   0x140899d5f sub_140398300
 *   0x140899d9c sub_140324c10
 *   0x140899dc5 memcpy (import)
 *   0x140899ddb sub_140324820
 *   0x140899e0b _wcsicmp (import)
 *   0x140899e2e sub_1402d7bd0
 *   0x140899e51 sub_140324c10
 *   0x140899ea7 sub_1402d7bd0
 *   0x140899ecc sub_140324c10
 *   0x140899f41 sub_140324c10
 *   0x140899f6a memcpy (import)
 *   0x140899f84 sub_14038f5c0
 *   0x140899ff8 class_141b5e8a8::class_141b5e8a8
 *   0x14089a01e sub_1403ad9a0
 *   0x14089a02a sub_1403ae6f0
 *   0x14089a03d sub_1406ce6c0
 *   0x14089a04b sub_14033a060
 *   0x14089a0a6 sub_1402d7bd0
 *   0x14089a0c9 sub_140324c10
 *   0x14089a0fa sub_140324820
 *   0x14089a1d6 sub_140324820
 *   0x14089a1f6 sub_140324820
 *   0x14089a23b memmove (import)
 *   0x14089a24f sub_1402d7bd0
 *   0x14089a271 sub_140324c10
 *   0x14089a29e sub_140324820
 * structure: 44 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141caf48a u"SeqVar_Object"
 *   0x141cb1690 u"Spawned %d"
 *   0x141cb16c0 u"Spawned %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff0c0 g_1424ff0c0 read|write 8
 * class: class_141cbce90 (slot 104, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 104 of 0x141cbce90 vtable_141cbce90 [code]
 * interface:
 *   signature: void class_141cbce90__vf104(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cbcb38::vf18 at 0x14088d578, through class_141cbcb38::vf104 (vf104_DumpTempAllocsToFile)
 */
struct class_141cbce90; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x110_64, f0x118_32, f0x11c_32, f0x1c0_32 */

struct s_140899c20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140899c20_32) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140899c20 class_141cbce90__vf104 (1688 bytes)
// likely: that there is no result (heuristic)
void class_141cbce90__vf104(struct class_141cbce90 *this)
{
    uint32_t v1, v17, v18, v19, v21, v57, v61;
    int32_t v2, v3, v7, v10, v12, v14, v25, v26, v28, v29, v30, v31, v32, v37, v41, v47, v48, v51, v69,
        v71, v73;
    uint64_t v4, v5, v6, v9, v11, v15, v16, v20, v22, v23, v24, v27, v33, v34, v35, v36, v39, v40, v42,
        v45, v46, v49, v50, v52, v53, v55, v59, v62, v63, v64, v66, v68, v70, v72;
    void *v8, *v38, *v56, *v65, *v67;
    struct s_140899c20_32 *v13;
    struct class_141b5e8a8 *v43;
    struct class_141b5e8a8 *v44;
    int64_t v54, v58, v60;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = this->f0x108_32;
    v2 = v1 - this->f0x1c0_32 - 2;
    if (v2 < 1) {
        if (v2 <= -1) {
            v3 = -v2;
            sub_14060dcb0((void *)this + 256, (uint32_t)(v3 < 0 ? v2 : v3));
            if ((int32_t)(this->f0x1c0_32 + 2) >= 3) {
                v4 = 2;
                v5 = 144;
                do {
                    sub_140398300(&local_60, u"Spawned %d", (uint32_t)(v4 - 1)) /* likely */;
                    v6 = this->f0x100_64 + 16 + v5;
                    if (v6 != (uint64_t)&local_60) {
                        v7 = *(uint32_u *)local_58;
                        *(uint32_u *)(v6 + 12) = v7;
                        v8 = (void *)(v6 + 8);
                        *(uint32_u *)v8 = v7;
                        v9 = *(uint64_u *)v6;
                        if (v9 != 0 || v7 >= 1) {
                            v9 = sub_140324c10(v9, (uint32_t)(v7 << 1), 8) /* likely */;
                            *(uint64_u *)v6 = v9;
                        }
                        v10 = *(uint32_u *)v8;
                        if (v10 != 0) {
                            memcpy(v9, *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0, (int64_t)v10 << 1) /* likely */;
                        }
                    }
                    *(uint64_u *)local_58 = 0;
                    v11 = local_60;
                    if (v11 != 0) {
                        sub_140324820(v11) /* likely */;
                        local_60 = 0;
                    }
                    v12 = (uint32_t)v4 + 1;
                    v4 = (uint32_t)v12;
                    v5 = v5 + 72;
                } while (v12 < (int32_t)(this->f0x1c0_32 + 2));
            }
        }
    } else {
        sub_14071aa00((void *)this + 256, v1 - v2, (uint32_t)v2, 1);
    }
    local_80 = 0;
    local_78 = 0;
    local_74 = 0;
    if ((int32_t)this->f0x1c0_32 < 1) {
        v13 = (void *)this + 272;
        v14 = 0;
        v15 = 0;
    } else {
        v16 = 0;
        v17 = 0;
        v15 = 0;
        do {
            v18 = v16 + 1;
            shadow_1 = v18;
            sub_140398300(&local_70, u"Spawned %d", v18) /* likely */;
            if ((int32_t)this->f0x118_32 >= 1) {
                v19 = 0;
                v20 = 0;
                v21 = 0;
                for (;;) {
                    if (v19 != 0) break;
                    v22 = *(uint32_u *)local_68 != v19 ? local_70 : (uint64_t)&g_141a682c0;
                    v23 = v20 + this->f0x110_64;
                    if (*(uint32_u *)(v23 + 32) == v19) {
                        v24 = (uint64_t)&g_141a682c0;
                    } else {
                        v24 = *(uint64_u *)(v23 + 24);
                    }
                    if ((uint32_t)_wcsicmp(v24, v22) /* likely */ != 0) goto continue_b30;
                    v25 = local_78;
                    v26 = v25 + 1;
                    local_78 = v26;
                    if (v26 > (int32_t)v17) {
                        v27 = sub_1402d7bd0((uint32_t)v26, v17, 4);
                        v17 = v27;
                        local_74 = v27;
                        if (v15 != 0 || (int32_t)v27 >= 1) {
                            v15 = sub_140324c10(v15, (uint32_t)(v27 << 2), 8) /* likely */;
                            local_80 = v15;
                        }
                    }
                    *(uint32_u *)(v15 + ((int64_t)v25 << 2)) = v21;
                    v19 = 1;
                continue_b30:
                    v28 = v21 + 1;
                    if (v28 >= (int32_t)this->f0x118_32) {
                        if (v19 != 0) break;
                        goto L_b32;
                    }
                    v20 = v20 + 88;
                    v21 = v28;
                }
                v13 = (void *)this + 272;
                goto L_b56;
            }
        L_b32:
            v29 = this->f0x118_32;
            v30 = v29 + 1;
            this->f0x118_32 = v30;
            v31 = this->f0x11c_32;
            if (v30 > v31) {
                v32 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 88);
                this->f0x11c_32 = v32;
                v33 = this->f0x110_64;
                if (v33 != 0 || v32 >= 1) {
                    this->f0x110_64 = sub_140324c10(v33, (uint32_t)(v32 * 88), 8) /* likely */;
                }
            }
            v34 = (int64_t)v29 * 88;
            v35 = v34 + this->f0x110_64;
            *(uint128_u *)v35 = 0;
            *(uint128_u *)(v35 + 16) = 0;
            *(uint128_u *)(v35 + 32) = 0;
            *(uint128_u *)(v35 + 48) = 0;
            *(uint128_u *)(v35 + 64) = 0;
            *(uint64_u *)(v35 + 80) = 0;
            v36 = this->f0x110_64 + 24 + v34;
            if (v36 != (uint64_t)&local_70) {
                v37 = *(uint32_u *)local_68;
                *(uint32_u *)(v36 + 12) = v37;
                v38 = (void *)(v36 + 8);
                *(uint32_u *)v38 = v37;
                v39 = *(uint64_u *)v36;
                if (v39 != 0 || v37 >= 1) {
                    v40 = sub_140324c10(v39, (uint32_t)(v37 << 1), 8) /* likely */;
                    *(uint64_u *)v36 = v40;
                } else {
                    v40 = 0;
                }
                v41 = *(uint32_u *)v38;
                if (v41 != 0) {
                    memcpy(v40, *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0, (int64_t)v41 << 1) /* likely */;
                }
            }
            v42 = *(uint64_u *)&g_1424ff0c0;
            if (v42 == 0) {
                v43 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                shadow_2 = (uint64_t)v43;
                if (v43 == NULL) {
                    v44 = NULL;
                } else {
                    v44 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v43, 0, 264, 0, 0, u"SeqVar_Object", u"Engine", u"Engine", 0x408408400004000, class_141cd2380__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424ff0c0 = v44;
                v45 = *(uint64_u *)&g_142471e78;
                if (v45 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v45 = *(uint64_u *)&g_142471e78;
                    v44 = *(ptr_u *)&g_1424ff0c0;
                }
                sub_14033a060(sub_1406ce6c0(), v44, v45);
                v42 = *(uint64_u *)&g_1424ff0c0;
            }
            *(uint64_u *)(v34 + this->f0x110_64) = v42;
            *(uint32_u *)(this->f0x110_64 + v34 + 60) = 0;
            *(uint32_u *)(this->f0x110_64 + v34 + 64) = 255;
            v46 = this->f0x110_64 + v34 + 56;
            *(uint32_u *)v46 = *(uint32_u *)v46 | 1;
            v47 = local_78;
            v48 = v47 + 1;
            local_78 = v48;
            if (v48 <= (int32_t)v17) {
                *(uint32_u *)(v15 + ((int64_t)v47 << 2)) = v29;
                v13 = (void *)this + 272;
            } else {
                v49 = sub_1402d7bd0((uint32_t)v48, v17, 4);
                local_74 = v49;
                if (v15 != 0 || (int32_t)v49 >= 1) {
                    v15 = sub_140324c10(v15, (uint32_t)(v49 << 2), 8) /* likely */;
                    local_80 = v15;
                }
                v17 = v49;
                *(uint32_u *)(v15 + ((int64_t)v47 << 2)) = v29;
                v13 = (void *)this + 272;
            }
        L_b56:
            *(uint64_u *)local_68 = 0;
            v50 = local_70;
            if (v50 != 0) {
                sub_140324820(v50) /* likely */;
                local_70 = 0;
            }
            v51 = shadow_1;
            v16 = (uint32_t)v51;
        } while (v51 < (int32_t)this->f0x1c0_32);
        v14 = local_78;
    }
    if ((int32_t)this->f0x118_32 >= 1) {
        v52 = 0;
        v53 = 0;
        v54 = 0;
        do {
            shadow_1 = v52;
            local_88 = v53;
            if (*(uint64_u *)(v53 + v13->f0x0_64 + 48) != 0) goto continue_b83;
            v55 = ((int64_t)v14 << 2) + v15;
            v56 = (void *)v15;
            while ((uint64_t)v56 < v55) {
                if (*(uint32_u *)v56 == (uint32_t)v52) {
                    if ((uint32_t)(((uint64_t)v56 - v15) >> 2) != -1) goto continue_b83;
                    break;
                }
                v56 = v56 + 4;
            }
            v57 = (uint32_t)v52 - 1;
            v58 = v54 - 1;
            shadow_2 = v58;
            v59 = v53 - 88;
            v60 = (int32_t)(v52 + 1);
            shadow_3 = v60;
            if (v54 >= v60) {
                v61 = v52;
            } else {
                v62 = v54 * 88;
                v63 = v60 - v54;
                do {
                    v64 = v62 + v13->f0x0_64;
                    *(uint64_u *)(v64 + 32) = 0;
                    v65 = (void *)(v64 + 24);
                    v66 = *(uint64_u *)v65;
                    if (v66 != 0) {
                        sub_140324820(v66) /* likely */;
                        *(uint64_u *)v65 = 0;
                    }
                    *(uint64_u *)(v64 + 16) = 0;
                    v67 = (void *)(v64 + 8);
                    v68 = *(uint64_u *)v67;
                    if (v68 != 0) {
                        sub_140324820(v68) /* likely */;
                        *(uint64_u *)v67 = 0;
                    }
                    v62 = v62 + 88;
                    v63 = v63 - 1;
                } while (v63 != 0);
                v61 = shadow_1;
                v60 = shadow_3;
                v53 = local_88;
                v58 = shadow_2;
                this = (struct class_141cbce90 *)shadow_0;
            }
            v69 = ~v61 + v13->f0x8_32;
            if (v69 != 0) {
                v70 = v13->f0x0_64;
                memmove(v70 + v53, v60 * 88 + v70, (int64_t)v69 * 88, v60) /* likely */;
            }
            v13->f0x8_32 = v13->f0x8_32 - 1;
            v71 = (uint32_t)sub_1402d7bd0(v13->f0x8_32, v13->f0xc_32, 88);
            if ((uint32_t)v71 == v13->f0xc_32) {
                v52 = v57;
                v54 = v58;
                v53 = v59;
            } else {
                v13->f0xc_32 = v71;
                v72 = v13->f0x0_64;
                if (v72 != 0 || v71 >= 1) {
                    v13->f0x0_64 = sub_140324c10(v72, (uint32_t)(v71 * 88), 8) /* likely */;
                    v52 = v57;
                    v54 = v58;
                    v53 = v59;
                } else {
                    v52 = v57;
                    v54 = v58;
                    v53 = v59;
                }
            }
        continue_b83:
            v73 = (uint32_t)v52 + 1;
            v52 = (uint32_t)v73;
            v53 = v53 + 88;
            v14 = local_78;
            v54 = v54 + 1;
        } while (v73 < (int32_t)this->f0x118_32);
    }
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
