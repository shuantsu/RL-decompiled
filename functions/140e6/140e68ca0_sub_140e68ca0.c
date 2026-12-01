/* sub_140e68ca0 @ 0x140e68ca0
 * 1817 bytes, 73 blocks, 434 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e68cf7 TryEnterCriticalSection (import)
 *   0x140e68d08 EnterCriticalSection (import)
 *   0x140e68d3c sub_1402d7bd0
 *   0x140e68d6e sub_140324c10
 *   0x140e68d81 LeaveCriticalSection (import)
 *   0x140e68d8d sub_140e58880
 *   0x140e68d9e LeaveCriticalSection (import)
 *   0x140e68dd4 (indirect)
 *   0x140e68dee (indirect)
 *   0x140e68df6 ordinal_9 (import)
 *   0x140e68e00 sub_14039d920
 *   0x140e68e74 (indirect)
 *   0x140e68e8c ordinal_15 (import)
 *   0x140e68eb2 sub_140398300
 *   0x140e68efa sub_140396550
 *   0x140e68f0f sub_140324820
 *   0x140e68f3d sub_1402d7bd0
 *   0x140e68f55 sub_140e558a0
 *   0x140e68fd3 sub_14039d920
 *   0x140e6902d TryEnterCriticalSection (import)
 *   0x140e6903e EnterCriticalSection (import)
 *   0x140e69068 sub_1402d7bd0
 *   0x140e6908f sub_140324c10
 *   0x140e690b9 LeaveCriticalSection (import)
 *   0x140e690ec sub_140396550
 *   0x140e69124 memmove (import)
 *   0x140e69145 sub_1402d7bd0
 *   0x140e69160 sub_140e558a0
 *   0x140e691de sub_14039d920
 *   0x140e69210 TryEnterCriticalSection (import)
 *   0x140e6921e EnterCriticalSection (import)
 *   0x140e69246 sub_1402d7bd0
 *   0x140e6926e sub_140324c10
 *   0x140e69291 LeaveCriticalSection (import)
 *   0x140e692ca sub_140324820
 *   0x140e6930c memmove (import)
 *   0x140e6932e sub_1402d7bd0
 *   0x140e6935c sub_140324c10
 *   0x140e6938c __security_check_cookie
 * structure: 35 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141e7b388 u"%s PacketLost SendTime=%f"
 *   0x141e7b3c0 u"%s SendPingPacket Address=%s SendTime=%f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141e7b2b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140e68ca0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7b2b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0xd0_32, f0xd8_64, f0xe0_32, f0xe4_32, f0x158_64, f0x160_32, f0x164_32, f0x198_64, f0x1a0_32, f0x1a4_32 */

struct s_140e68ca0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68ca0_32) == 112, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e68ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68ca0_33) == 168, "");

// 0x140e68ca0 sub_140e68ca0 (1817 bytes)
// likely: the result (heuristic)
uint64_t sub_140e68ca0(struct class_141e7b2b8 *this)
{
    void *v1, *v5, *v6, *v8, *v24, *v28, *v29, *v37, *v59, *v69;
    int32_t v2, v17, v19, v25, v26, v38, v39, v40, v41, v45, v50, v51, v55, v61, v62, v71, v75;
    struct s_140e68ca0_32 *v3, *v22, *v56;
    uint64_t v4, v14, v15, v16, v20, v21, v23, v27, v30, v32, v33, v34, v35, v36, v42, v43, v44, v46,
        v47, v49, v52, v63, v64, v65, v66, v67, v68, v70, v72, v74, v76, v78, v79;
    uint128_t v7, v31;
    uint8_t v9, v10, v11, v12;
    uint32_t v13, v18, v48, v60, v73, v77;
    int64_t v53, v54;
    double v57;
    struct s_140e68ca0_33 *v58;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_58[8];

    local_80 = (uint64_t)this + 232;
    for (;;) {
        v1 = (void *)this + 240;
        if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
            EnterCriticalSection(v1) /* likely */;
        }
        v2 = this->f0xe0_32;
        if (v2 == 0) {
            LeaveCriticalSection(v1) /* likely */;
            v3 = (struct s_140e68ca0_32 *)this->f0x198_64;
            v4 = (int64_t)(int32_t)this->f0x1a0_32 * 112 + (uint64_t)v3;
            for (; (uint64_t)v3 != v4; v3 = (uint64_t)v3 + 112) {
                if ((int32_t)v3->f0xc_32 < 1) continue;
                v5 = (void *)v3->f0x10_64;
                if ((uint32_t)VCALL(v5, 1)(v5) /* likely */ == 0) continue;
                v3->f0xc_32 = v3->f0xc_32 - 1;
                v6 = (void *)v3->f0x10_64;
                VCALL(v6, 3)(v6, local_68) /* likely */;
                *(uint16_u *)&local_68[2] = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(v3->f0x8_16) /* likely */;
                v7 = sub_14039d920();
                *(uint8_t *)local_58 = (uint8_t)(v7 >> 56);
                *(uint8_t *)&local_58[1] = (uint8_t)(v7 >> 48);
                *(uint8_t *)&local_58[2] = (uint8_t)(v7 >> 40);
                *(uint8_t *)&local_58[3] = (uint8_t)(v7 >> 32);
                *(uint8_t *)&local_58[4] = (uint8_t)(v7 >> 24);
                *(uint8_t *)&local_58[5] = (uint8_t)(v7 >> 16);
                *(uint8_t *)&local_58[6] = (uint8_t)(v7 >> 8);
                *(uint8_t *)&local_58[7] = v7;
                v8 = (void *)this->f0x18_64;
                VCALL(v8, 12)(v8, local_58, 8, &local_88, local_68) /* likely */;
                v9 = *(uint8_t *)&local_68[4];
                v10 = *(uint8_t *)&local_68[5];
                v11 = *(uint8_t *)&local_68[6];
                v12 = *(uint8_t *)&local_68[7];
                v13 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&local_68[2]) /* likely */;
                sub_140398300(&local_80, u"%i.%i.%i.%i:%i", v9, v10, v11, v12, v13) /* likely */;
                v14 = *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0;
                if (this->f0x10_32 == 0) {
                    v15 = (uint64_t)&g_141a682c0;
                } else {
                    v15 = this->f0x8_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s SendPingPacket Address=%s SendTime=%f", v15, v14, (uint64_t)v7) /* likely */;
                *(uint64_u *)local_78 = 0;
                v16 = local_80;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    local_80 = 0;
                }
                v17 = v3->f0x68_32;
                v18 = v17 + 1;
                v3->f0x68_32 = v18;
                v19 = v3->f0x6c_32;
                if ((int32_t)v18 > v19) {
                    if (v18 > 8) {
                        v20 = sub_1402d7bd0(v18, (uint32_t)v19, 8);
                    } else {
                        v20 = 8;
                    }
                    v3->f0x6c_32 = v20;
                    sub_140e558a0((void *)v3 + 32, (uint32_t)v17, (uint32_t)v20, 8);
                }
                v21 = v3->f0x60_64;
                *(uint64_u *)(((v21 == 0 ? (uint64_t)v3 + 32 : 0) | v21) + ((int64_t)v17 << 3)) = v7;
            }
            v22 = (struct s_140e68ca0_32 *)this->f0x198_64;
            *(ptr_u *)local_58 = v22;
            v23 = (int64_t)(int32_t)this->f0x1a0_32 * 112 + (uint64_t)v22;
            local_70 = v23;
            if ((uint64_t)v22 != v23) {
                v24 = (void *)v22 + 108;
                for (;;) {
                    v25 = 0;
                    v26 = 1;
                    for (;;) {
                        if (v25 < 0) break;
                        v27 = (uint64_t)v24 - 76;
                        v28 = v24 - 4;
                        if (v25 >= *(int32_u *)v28) break;
                        v29 = v24 - 12;
                        v30 = *(uint64_u *)v29;
                        v31 = sub_14039d920();
                        v32 = v25;
                        v33 = v32 << 3;
                        if (!(as_f64((uint64_t)v31) - *(double_u *)(((v30 == 0 ? v27 : 0) | v30) + v33) > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0xd0_32)))) goto continue_b48;
                        v34 = v22->f0x0_64;
                        v35 = *(uint64_u *)v29;
                        v36 = *(uint64_u *)(((v35 == 0 ? v27 : 0) | v35) + v33);
                        local_80 = (uint64_t)this + 360;
                        v37 = (void *)this + 368;
                        if ((uint32_t)TryEnterCriticalSection(v37, v32) /* likely */ == 0) {
                            EnterCriticalSection(v37) /* likely */;
                        }
                        v38 = this->f0x160_32;
                        v39 = v38 + 1;
                        this->f0x160_32 = v39;
                        v40 = this->f0x164_32;
                        if (v39 > v40) {
                            v41 = (uint32_t)sub_1402d7bd0((uint32_t)v39, (uint32_t)v40, 16);
                            this->f0x164_32 = v41;
                            v42 = this->f0x158_64;
                            if (v42 != 0 || v41 >= 1) {
                                this->f0x158_64 = sub_140324c10(v42, (uint32_t)(v41 << 4), 8) /* likely */;
                            }
                        }
                        v43 = this->f0x158_64 + ((int64_t)v38 << 4);
                        *(uint64_u *)v43 = v34;
                        *(uint64_u *)(v43 + 8) = v36;
                        LeaveCriticalSection(v37, (int64_t)v38 << 1) /* likely */;
                        if (this->f0x10_32 == 0) {
                            v44 = (uint64_t)&g_141a682c0;
                        } else {
                            v44 = this->f0x8_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s PacketLost SendTime=%f", v44, v36) /* likely */;
                        v45 = ~v25 + *(uint32_u *)v28;
                        if (v45 != 0) {
                            v46 = *(uint64_u *)v29;
                            v47 = (v46 == 0 ? v27 : 0) | v46;
                            memmove(v47 + v33, v47 + ((int64_t)v26 << 3), (int64_t)v45 << 3, v47) /* likely */;
                        }
                        v48 = *(uint32_u *)v28 - 1;
                        *(uint32_u *)v28 = v48;
                        if (v48 > 8) {
                            v49 = sub_1402d7bd0(v48, *(uint32_u *)v24, 8);
                        } else {
                            v49 = 8;
                        }
                        if ((uint32_t)v49 != *(uint32_u *)v24) {
                            *(uint32_u *)v24 = v49;
                            sub_140e558a0(v27, *(uint32_u *)v28, (uint32_t)v49, 8);
                        }
                        v25 = v25 - 1;
                        v26 = v26 - 1;
                        v22 = *(ptr_u *)local_58;
                    continue_b48:
                        v25 = v25 + 1;
                        v26 = v26 + 1;
                    }
                    v22 = (void *)v22 + 112;
                    *(ptr_u *)local_58 = v22;
                    if ((uint64_t)v22 == local_70) break;
                    v24 = v24 + 112;
                }
            }
            v50 = this->f0x1a0_32;
            v51 = v50 - 1;
            if (v51 < 0) {
                return v50;
            }
            local_70 = v50;
            *(uint64_u *)local_58 = (int64_t)v50 * 112;
            v52 = (int64_t)v51 * 112;
            v53 = v51;
            v54 = v50;
            v55 = v51;
            do {
                v56 = (struct s_140e68ca0_32 *)this->f0x198_64;
                v57 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0xd0_32)) + *(double_u *)((void *)v56 + v52 + 24) + 1.0;
                if (!(as_f64((uint64_t)sub_14039d920()) >= v57)) goto continue_b71;
                local_80 = *(uint64_u *)(v52 + this->f0x198_64 + 16);
                v58 = *(ptr_u *)&g_14250ade0;
                *(ptr_u *)local_68 = (void *)v58 + 8;
                v59 = (void *)v58 + 16;
                if ((uint32_t)TryEnterCriticalSection(v59) /* likely */ == 0) {
                    EnterCriticalSection(v59) /* likely */;
                }
                v60 = v58->f0xa0_32;
                local_88 = v60;
                v61 = v60 + 1;
                v58->f0xa0_32 = v61;
                v62 = v58->f0xa4_32;
                if (v61 > v62) {
                    v63 = sub_1402d7bd0((uint32_t)v61, (uint32_t)v62, 8);
                    v58->f0xa4_32 = v63;
                    v64 = v58->f0x98_64;
                    if (v64 != 0 || (int32_t)v63 >= 1) {
                        v58->f0x98_64 = sub_140324c10(v64, (uint32_t)(v63 << 3), 8) /* likely */;
                    }
                }
                v65 = (int32_t)local_88;
                *(uint64_u *)(v58->f0x98_64 + (v65 << 3)) = local_80;
                LeaveCriticalSection(v59, v65) /* likely */;
                if (v53 < v54) {
                    v66 = v52;
                    v67 = v54 - v53;
                    do {
                        v68 = v66 + this->f0x198_64;
                        *(uint64_u *)(v68 + 104) = 0;
                        v69 = (void *)(v68 + 96);
                        v70 = *(uint64_u *)v69;
                        if (v70 != 0) {
                            sub_140324820(v70) /* likely */;
                            *(uint64_u *)v69 = 0;
                        }
                        v66 = v66 + 112;
                        v67 = v67 - 1;
                    } while (v67 != 0);
                    v54 = local_70;
                }
                v71 = this->f0x1a0_32 + ~v55;
                if (v71 != 0) {
                    v72 = this->f0x198_64;
                    memmove(v72 + v52, *(uint64_u *)local_58 + v72, (int64_t)v71 * 112) /* likely */;
                }
                v73 = this->f0x1a0_32 - 1;
                this->f0x1a0_32 = v73;
                v56 = (struct s_140e68ca0_32 *)sub_1402d7bd0(v73, this->f0x1a4_32, 112);
                if ((uint32_t)(uint64_t)v56 == this->f0x1a4_32) goto continue_b71;
                this->f0x1a4_32 = (uint32_t)(uint64_t)v56;
                v74 = this->f0x198_64;
                if (v74 != 0 || (int32_t)(uint64_t)v56 >= 1) {
                    v56 = (struct s_140e68ca0_32 *)sub_140324c10(v74, (uint32_t)(uint64_t)v56 * 112, 8) /* likely */;
                    this->f0x198_64 = (uint64_t)v56;
                }
            continue_b71:
                v54 = v54 - 1;
                local_70 = v54;
                *(uint64_u *)local_58 = *(uint64_u *)local_58 - 112;
                v75 = v55 - 1;
                v52 = v52 - 112;
                v53 = v53 - 1;
                v55 = v75;
            } while (v55 > -1);
            return (uint64_t)v56;
        }
        v76 = *(uint64_u *)(this->f0xd8_64 + ((int64_t)v2 << 3) - 8);
        v77 = v2 - 1;
        this->f0xe0_32 = v77;
        v78 = sub_1402d7bd0(v77, this->f0xe4_32, 8);
        if ((uint32_t)v78 == this->f0xe4_32) goto continue_b8;
        this->f0xe4_32 = v78;
        v79 = this->f0xd8_64;
        if (v79 != 0 || (int32_t)v78 >= 1) {
            this->f0xd8_64 = sub_140324c10(v79, (uint32_t)(v78 << 3), 8) /* likely */;
        }
    continue_b8:
        LeaveCriticalSection(v1) /* likely */;
        sub_140e58880(this, v76);
    }
}
