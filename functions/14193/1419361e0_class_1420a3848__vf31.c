/* class_1420a3848::vf31 @ 0x1419361e0
 * name: class_1420a3848::vf31 (vtable); C name class_1420a3848__vf31
 * 1001 bytes, 42 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01648
 * calls:
 *   0x141936237 sub_1417c06e0
 *   0x141936241 QueryPerformanceCounter (import)
 *   0x141936261 sub_14195c280
 *   0x141936289 sub_14195e5d0
 *   0x141936295 sub_14194cdb0
 *   0x141936300 sub_1419394b0
 *   0x14193630d sub_141939540
 *   0x141936457 (indirect)
 *   0x14193647e (indirect)
 *   0x1419364cb sub_14194ce50
 *   0x14193655e sub_141936b40
 *   0x141936569 (indirect)
 *   0x14193657b QueryPerformanceCounter (import)
 *   0x14193659d sub_1417c07d0
 * structure: 18 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_1420a3848 (slot 31, overrides _purecall) [likely]
 * vtable slots:
 *   slot 31 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i32@rax class_1420a3848__vf31(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_32, f0x50_64, f0x58_64, f0x21d0_32, f0x21dc_8, f0x21f0_64, f0x2210_64, f0x2218_32, f0x2220_64, f0x2230_32, f0x2230_64, f0x2234_32, f0x22d8_32, f0x22dc_32, f0x22e0_64 */

struct s_1419361e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419361e0_32) == 18, "");

struct s_14195c280_0; /* likely: accessed elsewhere (types.h) */

struct s_1419361e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419361e0_33) == 20, "");

struct s_14195e5d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141939540_0; /* likely: accessed elsewhere (types.h) */

struct s_1419361e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1419361e0_35 * */
    uint64_t f0x20_64; /* struct s_1419361e0_38 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419361e0_34) == 52, "");

struct s_1419361e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419361e0_35) == 196, "");

struct s_1419361e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1419361e0_37 * */
    uint64_t f0x20_64; /* struct s_1419361e0_39 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419361e0_36) == 52, "");

struct s_1419361e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419361e0_37) == 196, "");

struct s_1419361e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419361e0_38) == 24, "");

struct s_1419361e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419361e0_39) == 24, "");

struct s_1419361e0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419361e0_40) == 12, "");

// 0x1419361e0 class_1420a3848__vf31 (1001 bytes)
// likely: the result (heuristic)
int32_t class_1420a3848__vf31(struct class_1420a3848 *this, uint128_t a2)
{
    struct s_1419361e0_32 *v1;
    uint64_t v2, v20, v30, v34;
    struct s_14195c280_0 *v3;
    uint32_t v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v28, v36;
    struct s_1419361e0_33 *v5;
    void *v8, *v21, *v29, *v32, *v37;
    struct s_141939540_0 *v9;
    struct s_1419361e0_34 *v24;
    struct s_1419361e0_35 *v25;
    struct s_1419361e0_36 *v26;
    struct s_1419361e0_37 *v27;
    uint8_t v31, v33;
    struct s_1419361e0_40 *v35;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_60 = 0xfffffffffffffffe;
    if (this->f0x38_32 < 2) {
        v1 = (void *)this + 24;
    } else {
        v1 = (struct s_1419361e0_32 *)(this->f0x10_64 + 32);
    }
    local_80 = (uint64_t)v1;
    local_58 = (uint64_t)v1;
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, v1->f0x10_16, 0);
    QueryPerformanceCounter(&local_88) /* likely */;
    v2 = local_88;
    local_50 = v2;
    v3 = (struct s_14195c280_0 *)this->f0x22e0_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1419361e0_33 *)sub_14195c280(v3, __noarg, __noarg, __noarg) /* likely */;
        local_68 = (uint64_t)v5;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v5->f0x8_32 = 1;
            v5->f0x10_32 = 1;
            sub_14195e5d0(this->f0x50_64);
            sub_14194cdb0((void *)this + 8736);
            this->f0x2230_64 = 0;
            this->f0x22d8_32 = this->f0x22d8_32 + 1;
            if (this->f0x58_64 != (uint64_t)sub_141937790) {
                sub_141936b40(this, a2, v5);
            } else {
                local_98 = (uint64_t)&this->f0x2210_64;
                local_a8 = 0;
                local_a4 = 0;
                if (this->f0x2218_32 == 0) {
                    local_a0 = 0;
                    v6 = 0;
                } else {
                    v7 = *(uint32_u *)this->f0x2210_64;
                    local_a0 = v7;
                    v6 = v7;
                }
                v8 = (void *)this + 136;
                local_70 = (uint64_t)v8;
                v9 = (struct s_141939540_0 *)sub_1419394b0(v8);
                local_90 = (uint64_t)v9;
                sub_141939540(v9);
                v10 = 0;
                v11 = 0;
                for (;;) {
                    if (v6 == 0) {
                        v12 = this->f0x2218_32;
                        for (;;) {
                            v13 = v10 + 1;
                            local_a8 = v13;
                            if (v13 >= v12) goto break_141936517;
                            local_a4 = 0;
                            v14 = *(uint32_u *)(this->f0x2210_64 + ((uint64_t)v13 << 2));
                            local_a0 = v14;
                            if (v14 == 0) {
                                v10 = v13;
                            } else {
                                v6 = v14;
                                v11 = 0;
                                v10 = v13;
                                break;
                            }
                        }
                    }
                    v15 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v6 & v6) * 0x77cb531) >> 27 << 2));
                    v16 = v11 + v15;
                    v17 = (v10 << 5) + v16;
                    v18 = v6 >> ((uint8_t)v15 & 0x1f) >> 1;
                    local_a0 = v18;
                    v19 = v16 + 1;
                    local_a4 = v19;
                    if (v17 == -1) break;
                    local_78 = v17;
                    v20 = ((this->f0x21d0_32 - 1) & (uint64_t)v17) * 160 + *(uint64_u *)(this->f0x21f0_64 + ((uint64_t)v17 >> (this->f0x21dc_8 & 0x3f) << 3));
                    shadow_3 = this->f0x22dc_32;
                    *(uint32_u *)shadow_2 = this->f0x22d8_32;
                    v21 = (void *)(v20 + 120);
                    v22 = *(uint32_u *)v21;
                    if (((uint8_t)v22 & 0x10) == 0) {
                        shadow_0 = 0;
                        v23 = v22 & 0xffffffdf;
                    } else {
                        shadow_0 = 1;
                        v23 = v22 | 0x20;
                    }
                    *(uint32_u *)v21 = v23;
                    v24 = *(ptr_u *)(v20 + 24);
                    v25 = (struct s_1419361e0_35 *)v24->f0x18_64;
                    if (v25 == NULL || *(uint32_u *)(v20 + 44) >= v25->f0xc0_32) {
                        v26 = *(ptr_u *)(v20 + 32);
                        v27 = (struct s_1419361e0_37 *)v26->f0x18_64;
                        if (v27 == NULL || *(uint32_u *)(v20 + 44) >= v27->f0xc0_32) {
                            v28 = *(uint32_u *)(v20 + 40);
                            if (v28 >= v24->f0x30_32 && v28 >= v26->f0x30_32) {
                                if (v28 >= *(uint32_u *)(v24->f0x20_64 + 20) && v28 >= *(uint32_u *)(v26->f0x20_64 + 20)) {
                                    v29 = *(ptr_u *)(v20 + 104);
                                    VCALL(v29, 3)(v29, v26, v24, v17) /* likely */;
                                    v30 = shadow_0;
                                    v31 = v30;
                                    goto L_b28;
                                }
                            }
                        }
                    }
                    v32 = *(ptr_u *)(v20 + 104);
                    v30 = VCALL(v32, 4)(v32, *(uint64_u *)(v20 + 96), local_90, v20 + 128) /* likely */;
                    *(uint32_u *)(v20 + 40) = *(uint32_u *)shadow_2;
                    *(uint32_u *)(v20 + 44) = shadow_3;
                    v31 = shadow_0;
                L_b28:
                    if ((uint8_t)v30 == 0) {
                        *(uint32_u *)v21 = *(uint32_u *)v21 & 0xffffffef;
                        v33 = 0;
                    } else {
                        *(uint32_u *)v21 = *(uint32_u *)v21 | 0x10;
                        v33 = 1;
                    }
                    if (v31 == v33) {
                        v6 = v18;
                        v11 = v19;
                        continue;
                    }
                    sub_14194ce50((void *)this + 8736, v17);
                    v34 = this->f0x2220_64 + (local_78 >> 5 << 2);
                    *(uint32_u *)v34 = *(uint32_u *)v34 | shl32(1, (uint8_t)(v17 & 0x1f));
                    if (v33 == 0) {
                        this->f0x2234_32 = this->f0x2234_32 + 1;
                        v6 = v18;
                        v11 = v19;
                    } else {
                        this->f0x2230_32 = this->f0x2230_32 + 1;
                        v6 = v18;
                        v11 = v19;
                    }
                }
            break_141936517:
                v35 = *(ptr_u *)local_70;
                do {
                    v36 = v35->f0x8_32;
                    v35->f0x8_32 = v36 == -1 ? 0 : v36;
                } while (v36 != -1);
                v37 = (void *)local_90;
                *(uint64_u *)v37 = v35->f0x0_64;
                v35->f0x0_64 = (uint64_t)v37;
                v35->f0x8_32 = 0xffffffff;
                v5 = (struct s_1419361e0_33 *)local_68;
                v5->f0x10_32 = 2;
                v2 = local_88;
                v1 = (struct s_1419361e0_32 *)local_80;
            }
            v4 = (uint32_t)VCALL(v5, 0)(v5) /* likely */;
        }
    }
    QueryPerformanceCounter(shadow_2) /* likely */;
    v1->f0x0_64 = v1->f0x0_64 + (*(uint64_u *)shadow_2 - v2);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, v1->f0x10_16, 0);
    return v4;
}
