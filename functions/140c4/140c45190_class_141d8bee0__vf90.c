/* class_141d8bee0::vf90 @ 0x140c45190
 * name: class_141d8bee0::vf90 (vtable); C name class_141d8bee0__vf90
 * 1826 bytes, 81 blocks, 429 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c451d1 class_141b915d0::vf90
 *   0x140c45219 sub_1402d86e0
 *   0x140c4526d sub_1403b2c20
 *   0x140c45287 sub_1402d86e0
 *   0x140c452b1 sub_1403340c0
 *   0x140c452ea (indirect)
 *   0x140c45317 (indirect)
 *   0x140c45355 sub_140c1c0d0
 *   0x140c4537c (indirect)
 *   0x140c45383 sub_1402d35a0
 *   0x140c4539a sub_140c20b80
 *   0x140c4544a (indirect)
 *   0x140c454c4 ordinal_15 (import)
 *   0x140c454eb sub_140398300
 *   0x140c45511 sub_1403963c0
 *   0x140c45528 sub_140324820
 *   0x140c45538 (indirect)
 *   0x140c45567 ordinal_15 (import)
 *   0x140c4558e sub_140398300
 *   0x140c455b4 sub_1403963c0
 *   0x140c455cb sub_140324820
 *   0x140c45622 sub_1403a3420
 *   0x140c456d1 (indirect)
 *   0x140c45709 (indirect)
 *   0x140c45758 ordinal_15 (import)
 *   0x140c4577f sub_140398300
 *   0x140c457a8 sub_140be32f0
 *   0x140c457bf sub_140324820
 *   0x140c457f0 ordinal_15 (import)
 *   0x140c45817 sub_140398300
 *   0x140c45835 (indirect)
 *   0x140c45854 sub_1403963c0
 *   0x140c4586b sub_140324820
 *   0x140c45881 __security_check_cookie
 *   0x140c458ab void std::_Xbad_function_call(void) (import)
 * structure: 40 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d7db00 u"Message received with errors, preemptively marking it as uns..."
 *   0x141d7db90 u"UDP recvfrom error: %i (%s) from %s"
 *   0x141d7dbe0 u"Received ICMP port unreachable from client %s.  Disconnectin..."
 *   0x141d7dc60 u"Received ICMP port unreachable from %s.  No matching connect..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142300630 g_142300630 read|write 4
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d8bee0 (slot 90, overrides class_141b915d0::vf90; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 90 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 90 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: i64@rax class_141d8bee0__vf90(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xd0_64, f0xe8_32, f0x250_32, f0x290_64, f0x2a0_64, f0x2a8_32, f0x2c8_32, f0x2d4_32, f0x2e0_64, f0x2e8_32, f0x2f0_32, f0x2f8_32, f0x2fc_32, f0x310_64, … (17 in all) */

struct s_1403b2c20_0; /* likely: accessed elsewhere (types.h) */

struct s_140c45190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45190_32) == 28, "");

struct s_140c45190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45190_33) == 56, "");

struct s_1402d35a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c45190_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[45356];
    uint16_t f0xb1f8_16;
    uint16_t f0xb1fa_16;
    uint32_t f0xb1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45190_34) == 45568, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c45190 class_141d8bee0__vf90 (1826 bytes)
// likely: the result (heuristic)
uint64_t class_141d8bee0__vf90(struct class_141d8bee0 *this, uint128_t a2)
{
    int64_t v1;
    struct s_1403b2c20_0 *v2;
    uint64_t v3, v8, v9, v18, v19, v26, v28, v31, v32, v38, v44, v46, v47, v48, v54, v60;
    struct s_140c45190_33 *v4;
    void *v5, *v7, *v11, *v21, *v29, *v30, *v45;
    uint32_t v6, v13, v16, v20, v22, v27, v37, v43, v53, v59;
    struct s_1402d35a0_0 *v10;
    struct s_140c45190_34 *v12;
    uint16_t v14, v15, v23, v24;
    int32_t v17, v25;
    uint8_t v33, v34, v35, v36, v39, v40, v41, v42, v49, v50, v51, v52, v55, v56, v57, v58;
    uint64_t local_358;
    uint8_t local_350[8];
    uint32_t local_348;
    uint32_t local_344;
    uint64_t local_340;
    uint8_t local_338[8];
    uint64_t local_328;
    uint32_t local_320;
    uint32_t local_31c;
    uint64_t local_318;
    uint32_t local_310;
    uint8_t local_30c[8];
    uint64_t local_300;
    uint64_t local_2f8;
    uint8_t local_2f0[8];
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[576];

    class_141b915d0__vf90((struct class_141b915d0 *)this, a2);
    this->f0x2f0_32 = this->f0xe8_32;
    local_328 = (uint64_t)&this->f0x2a0_64;
    local_320 = 0;
    local_31c = 1;
    local_318 = (uint64_t)this + 688;
    local_310 = 0xffffffff;
    *(uint64_u *)local_30c = 0;
    if (this->f0x2c8_32 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_320);
        v1 = *(uint32_u *)local_30c;
    }
    local_300 = (uint64_t)&this->f0x2a0_64;
    local_2f8 = (uint64_t)&this->f0x2a0_64;
    *(uint64_u *)local_2f0 = 0;
    v2 = (void *)this + 672;
    for (;;) {
        if ((int32_t)v1 < 0 || (int32_t)v1 >= *(int32_u *)(local_318 + 24)) break;
        v3 = ((int64_t)(int32_t)v1 << 5) + *(uint64_u *)local_328;
        if (*(int32_u *)(v3 + 16) > 4) goto continue_b8;
        if (this->f0x2f0_f32 - *(float_u *)(v3 + 20) > 30.0f) {
            sub_1403b2c20(v2, v1);
            *(uint32_u *)local_2f0 = 1;
        }
    continue_b8:
        local_310 = local_310 & ~local_31c;
        sub_1402d86e0(&local_320);
        v1 = *(uint32_u *)local_30c;
        v2 = (struct s_1403b2c20_0 *)local_300;
    }
    if (*(uint32_u *)local_2f0 != 0 && *(uint32_u *)&local_2f0[4] != 0) {
        v4 = (struct s_140c45190_33 *)local_2f8;
        sub_1403340c0(v4, v4->f0x8_32 - v4->f0x34_32, 1);
    }
    local_344 = 0;
    *(uint128_u *)local_2b8 = 0;
    *(uint16_u *)local_2b8 = 2;
    v5 = (void *)this->f0x310_64;
    if (v5 == NULL) {
        return 2;
    }
    v6 = 0;
    for (;;) {
        VCALL(v5, 25)(v5) /* likely */;
        local_348 = 0;
        v7 = (void *)this->f0x310_64;
        v8 = VCALL(v7, 14)(v7, local_2a8, 576, &local_348, local_2b8) /* likely */;
        if ((int32_t)(this->f0x2a8_32 - this->f0x2d4_32) < (int32_t)this->f0x318_32) {
            v9 = v8;
        } else {
            if (this->f0x290_64 != 0 && v6 == 0) {
                local_344 = 1;
                v10 = (struct s_1402d35a0_0 *)sub_140c1c0d0(this, local_2c8);
                *(ptr_u *)local_2e8 = v10;
                v11 = (void *)this->f0x290_64;
                if (v11 == NULL) {
                    std__Xbad_function_call(v11) /* likely */;
                    __trap("bp");
                }
                VCALL(v11, 2)(v11, v10) /* likely */;
                sub_1402d35a0(v10);
            }
            v9 = sub_140c20b80((void *)this + 672, this->f0xe8_32, a2);
            if ((int32_t)v9 > (int32_t)this->f0x318_32) break;
        }
        v12 = (struct s_140c45190_34 *)this->f0xd0_64;
        v13 = *(uint32_u *)&local_2b8[4];
        v14 = *(uint16_u *)&local_2b8[2];
        v15 = *(uint16_u *)local_2b8;
        if (v12 == NULL || v12->f0xb1fc_32 != v13 || v12->f0xb1fa_16 != v14 || v12->f0xb1f8_16 != v15) {
            if ((int32_t)this->f0xc8_32 < 1) {
                v12 = NULL;
            } else {
                v9 = this->f0xc0_64;
                v16 = 0;
                for (;;) {
                    v12 = *(ptr_u *)v9;
                    if (v12 != NULL && v12->f0xb1fc_32 == v13 && v12->f0xb1fa_16 == v14 && v12->f0xb1f8_16 == v15) break;
                    v17 = v16 + 1;
                    v9 = v9 + 8;
                    if (v17 >= (int32_t)this->f0xc8_32) {
                        v12 = NULL;
                        break;
                    }
                    v16 = v17;
                }
            }
        }
        if ((uint32_t)v8 != 0) {
            if ((int32_t)local_348 >= 1) {
                if ((int32_t)(this->f0x2a8_32 - this->f0x2d4_32) < (int32_t)this->f0x318_32) {
                    if (this->f0x2e8_32 == 0) {
                        v9 = 1;
                    } else {
                        v18 = sub_1403a3420(local_2b8, 16, 0);
                        v19 = this->f0x2e0_64;
                        v20 = *(uint32_u *)(((v19 == 0 ? (uint64_t)this + 728 : 0) | v19) + ((((int64_t)(int32_t)this->f0x2e8_32 - 1) & (int32_t)v18) << 2));
                        if (v20 == -1) {
                            v9 = 1;
                        } else {
                            v21 = (void *)this->f0x2a0_64;
                            v22 = *(uint32_u *)&local_2b8[4];
                            v23 = *(uint16_u *)&local_2b8[2];
                            v24 = *(uint16_u *)local_2b8;
                            v25 = v20;
                            for (;;) {
                                v26 = ((int64_t)v25 << 5) + (uint64_t)v21;
                                if (*(uint32_u *)(v26 + 4) == v22 && *(uint16_u *)(v26 + 2) == v23 && *(uint16_u *)v26 == v24) break;
                                v27 = *(uint32_u *)(v26 + 24);
                                if (v27 == -1) {
                                    v9 = 1;
                                    goto L_b59;
                                }
                                v25 = v27;
                            }
                            if (v25 == -1) {
                                v9 = 1;
                            } else {
                                v28 = v26 == 0 ? 0 : v26 + 16;
                                if (v28 == 0) {
                                    v9 = 1;
                                } else if (*(int32_u *)v28 > 4) {
                                    v9 = 0;
                                } else if (!(1.0f > this->f0x2f0_f32 - *(float_u *)(v28 + 4))) {
                                    v9 = 1;
                                } else {
                                    v9 = 0;
                                }
                            }
                        }
                    }
                } else {
                    v9 = v12 != NULL;
                }
            L_b59:
                if ((uint32_t)v9 != 0) {
                    *(ptr_u *)local_2d8 = local_2a8;
                    *(uint32_u *)&local_2d8[8] = local_348;
                    v29 = (void *)(uint64_t)this->vt;
                    *(uint128_u *)local_2e8 = *(uint128_u *)local_2d8;
                    if (this->f0x250_32 == 0) {
                        v9 = ((struct class_141d8bee0_vtbl *)v29)->vf99(this, local_2b8, local_2e8) /* likely */;
                    } else {
                        v9 = ((struct class_141d8bee0_vtbl *)v29)->vf98(this, local_2b8, local_2e8) /* likely */;
                    }
                }
            }
        } else {
            v30 = *(ptr_u *)&g_14250ade0;
            v9 = VCALL(v30, 19)(v30, v13, v14, v15) /* likely */;
            if ((uint32_t)v9 == 0x2733 || (uint32_t)v9 == 0) break;
            if ((uint32_t)v9 != 0x2746) {
                if (v12 != NULL) {
                    v31 = (uint64_t)&g_141a682c0;
                    v32 = v9;
                } else {
                    v33 = *(uint8_t *)&local_2b8[4];
                    v34 = *(uint8_t *)&local_2b8[5];
                    v35 = *(uint8_t *)&local_2b8[6];
                    v36 = *(uint8_t *)&local_2b8[7];
                    v37 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&local_2b8[2]) /* likely */;
                    sub_140398300(&local_358, u"%i.%i.%i.%i:%i", v33, v34, v35, v36, v37) /* likely */;
                    v32 = sub_140be32f0((void *)this + 672, local_2b8, *(uint32_u *)local_350 != 0 ? local_358 : (uint64_t)&g_141a682c0, u"Message received with errors, preemptively marking it as unstable");
                    *(uint64_u *)local_350 = 0;
                    v38 = local_358;
                    if (v38 != 0) {
                        v32 = sub_140324820(v38) /* likely */;
                    }
                    v31 = (uint64_t)&g_141a682c0;
                }
                if (*(uint32_u *)&g_142300630 != 0) {
                    v39 = *(uint8_t *)&local_2b8[4];
                    v40 = *(uint8_t *)&local_2b8[5];
                    v41 = *(uint8_t *)&local_2b8[6];
                    v42 = *(uint8_t *)&local_2b8[7];
                    v43 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&local_2b8[2]) /* likely */;
                    sub_140398300(&local_358, u"%i.%i.%i.%i:%i", v39, v40, v41, v42, v43) /* likely */;
                    v44 = *(uint32_u *)local_350 != 0 ? local_358 : v31;
                    v45 = *(ptr_u *)&g_14250ade0;
                    v46 = (uint32_t)v9;
                    v47 = VCALL(v45, 18)(v45, v46) /* likely */;
                    v32 = sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UDP recvfrom error: %i (%s) from %s", v46, v47, v44) /* likely */;
                    *(uint64_u *)local_350 = 0;
                    v48 = local_358;
                    if (v48 != 0) {
                        v32 = sub_140324820(v48) /* likely */;
                    }
                }
                *(uint32_u *)&g_142300630 = 0;
                return v32;
            }
            if (v12 == NULL) {
                if (this->f0x2fc_32 != 0) {
                    v49 = *(uint8_t *)&local_2b8[4];
                    v50 = *(uint8_t *)&local_2b8[5];
                    v51 = *(uint8_t *)&local_2b8[6];
                    v52 = *(uint8_t *)&local_2b8[7];
                    v53 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&local_2b8[2]) /* likely */;
                    sub_140398300(&local_358, u"%i.%i.%i.%i:%i", v49, v50, v51, v52, v53) /* likely */;
                    v9 = sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Received ICMP port unreachable from %s.  No matching connection found.", *(uint32_u *)local_350 != 0 ? local_358 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_350 = 0;
                    v54 = local_358;
                    if (v54 != 0) {
                        v9 = sub_140324820(v54) /* likely */;
                        local_358 = 0;
                    }
                }
            } else if ((uint64_t)v12 != this->f0xd0_64 && (v12->f0xc8_32 != 3 || this->f0x2f8_32 == (uint32_t)v8)) {
                if (this->f0x2fc_32 != 0) {
                    v55 = *(uint8_t *)&local_2b8[4];
                    v56 = *(uint8_t *)&local_2b8[5];
                    v57 = *(uint8_t *)&local_2b8[6];
                    v58 = *(uint8_t *)&local_2b8[7];
                    v59 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&local_2b8[2]) /* likely */;
                    sub_140398300(&local_340, u"%i.%i.%i.%i:%i", v55, v56, v57, v58, v59) /* likely */;
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Received ICMP port unreachable from client %s.  Disconnecting.", *(uint32_u *)local_338 != 0 ? local_340 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_338 = 0;
                    v60 = local_340;
                    if (v60 != 0) {
                        sub_140324820(v60) /* likely */;
                        local_340 = 0;
                    }
                }
                v9 = VCALL(v12, 94)(v12) /* likely */;
            }
        }
        v5 = (void *)this->f0x310_64;
        if (v5 == NULL) break;
        v6 = local_344;
    }
    return v9;
}
