/* class_141d5f628::vf4 @ 0x140b78520
 * name: class_141d5f628::vf4 (vtable); C name class_141d5f628__vf4
 * 3071 bytes, 88 blocks, 693 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140b78689 sub_140411410
 *   0x140b7870d sub_140324c10
 *   0x140b787a3 sub_1402d7bd0
 *   0x140b787ba sub_1404200e0
 *   0x140b7887f sub_1402d7bd0
 *   0x140b788a7 sub_140324c10
 *   0x140b788fb sub_140b75270
 *   0x140b78a38 (indirect)
 *   0x140b78aa7 sub_140324c10
 *   0x140b78ace sub_140396550
 *   0x140b78cb0 sub_140324c10
 *   0x140b78d37 sub_1402d7bd0
 *   0x140b78d7a memcpy (import)
 *   0x140b78d9a sub_140324c10
 *   0x140b78dbe sub_140324c10
 *   0x140b78ddc memcpy (import)
 *   0x140b78df6 sub_140396550
 *   0x140b78e17 sub_140396550
 *   0x140b78f49 sub_140453f80
 *   0x140b78f62 sub_140324820
 *   0x140b78fde sub_140453f80
 *   0x140b790c0 sub_140841840
 *   0x140b790ce sub_140324820
 *   0x140b790e5 sub_140324820
 *   0x140b790f5 __security_check_cookie
 * structure: 46 ifs, 0 switches, 5 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140b78520: likely: the text leaves out a computation its likely facts hide: add at 0x140b78f12 from shl at 0x140b78f07 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140b78f49, 0x140b78fde and the likely result (printed as the first integer and vector result registers)
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422fd580 g_1422fd580 read 4
 * class: class_141d5f628 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141d5f628 vtable_141d5f628 [code]
 * interface:
 *   signature: void class_141d5f628__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b78520_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b78520_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[896];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b78520_2) == 972, "");

struct class_141d5f628; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x60_32, f0x90_32, f0x98_64, f0xa0_32, f0xf0_32, f0xf8_32, f0x128_64, f0x188_64, f0x198_64, f0x1a0_64, f0x1b8_64, f0x1f0_32 */

struct s_140b78520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b78520_32) == 40, "");

struct s_140b78520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[8];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[8];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b78520_33) == 120, "");

struct s_140b78520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b78520_34) == 168, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140b78520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b78520_35) == 28, "");

struct s_140b78520_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b78520_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b78520_36) == 24, "");

struct s_140b78520_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b78520_37) == 48, "");

struct s_140b78520_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b78520_38) == 116, "");

// 0x140b78520 class_141d5f628__vf4 (3071 bytes)
__regs_t class_141d5f628__vf4(struct class_141d5f628 *this, void *a2, struct s_140b78520_2 *a3, uint32_t a4)
{
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v2, v8, v14, v15, v17, v21, v23, v25, v45, v46, v47, v48, v49, v54, v69, v78;
    uint64_t v3, v4, v5, v18, v27, v28, v30, v31, v32, v33, v38, v40, v44, v56, v57, v59, v60, v62, v63,
        v64, v66, v67, v68, v71, v73, v74, v75, v76, v79, v80, v81, v92;
    void *v6, *v36, *v41, *v42, *v53;
    int64_t v7, v43;
    uint128_t v9, v77, v84;
    struct s_140b78520_33 *v10;
    float v11, v12, v13, v86, v87, v88, v89, v90, v91;
    int32_t v16, v19, v20, v22, v24, v26, v34, v35, v37, v39, v50, v51, v52, v55, v58, v61, v65, v70,
        v72, v82, v83;
    struct s_140b78520_34 *v29;
    struct s_140b78520_38 *v85;
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint32_t local_3d8;
    uint64_t local_3d0;
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint8_t local_3a8[4];
    uint8_t local_3a0[16];
    uint64_t local_390;
    uint8_t local_388[16];
    uint8_t local_378[192];
    uint64_t local_2b8;
    uint8_t local_2a8[8];
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint16_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248;
    uint64_t local_240;
    uint8_t local_238[16];
    uint32_t local_228;
    uint32_t local_224;
    uint8_t local_220;
    uint8_t local_218[192];
    uint64_t local_158;
    uint8_t local_148[8];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint16_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint32_u *)local_3a8 = a4;
    local_390 = (uint64_t)a3;
    *(ptr_u *)local_3b8 = a2;
    v1 = *(uint32_u *)&g_1422c2a40;
    if (v1 >= 5 && v1 != 6) {
        return __regs(/*rax*/ v1, /*xmm0*/ xmm0);
    }
    v2 = this->f0x90_32;
    if ((v2 >> 9) & 1) {
        v3 = a3->f0x38_64;
        v4 = this->f0x98_64;
        v5 = v4 + ((int64_t)(int32_t)this->f0xa0_32 << 3);
        if (v4 < v5) {
            v6 = (void *)v4;
            for (;;) {
                if (*(uint64_u *)v6 != v3) goto continue_140b785bb;
                v7 = (uint64_t)v6 - v4;
                v4 = v7 >> 3;
                if ((uint32_t)((uint64_t)v7 >> 3) == -1) break;
                v8 = v2 >> 14;
                goto L_b7;
            continue_140b785bb:
                v6 = v6 + 8;
                if ((uint64_t)v6 >= v5) {
                    v4 = (uint64_t)v6;
                    break;
                }
            }
        }
    } else {
        v4 = v1;
    }
    v8 = v2 >> 11;
L_b7:
    if ((v8 & 7) != a4) {
        return __regs(/*rax*/ v4, /*xmm0*/ xmm0);
    }
    *(uint64_u *)local_3c8 = *(uint64_u *)(a3->f0x10_64 + 32) & 0x800000000;
    *(uint64_u *)&local_3c8[8] = 0;
    v9 = *(uint128_u *)local_3c8;
    xmm0 = v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v4 = (uint64_t)v9 | (uint64_t)xmm0;
    if (v4 == 0) {
        return __regs(/*rax*/ v4, /*xmm0*/ xmm0);
    }
    v10 = (struct s_140b78520_33 *)this->f0x128_64;
    v11 = a3->f0x3c0_f32;
    v12 = a3->f0x3c4_f32;
    v13 = a3->f0x3c8_f32;
    *(float_u *)local_3a0 = v12 * v10->f0x50_f32 + v11 * v10->f0x40_f32 + v13 * v10->f0x60_f32 + v10->f0x70_f32;
    *(float_u *)&local_3a0[4] = v12 * v10->f0x54_f32 + v11 * v10->f0x44_f32 + v13 * v10->f0x64_f32 + v10->f0x74_f32;
    sub_140411410(local_378);
    local_280 = this->f0x1b8_64;
    v14 = (0.0f > this->f0x60_f32 ? (uint32_t)10 : 8) | (local_290 & 0xfffff81d);
    local_260 = this->f0x188_64;
    local_290 = (((a4 << 14) ^ v14) & 0x1c000) ^ v14;
    *(uint64_u *)local_3c8 = 0;
    *(uint64_u *)&local_3c8[8] = 0;
    v15 = this->f0xf0_32;
    v16 = v15 * v15;
    if (v16 == 0) {
        v17 = 0;
        v18 = 0;
    } else {
        *(uint32_u *)&local_3c8[12] = v16;
        if (v16 < 1) {
            v17 = v16;
            v18 = 0;
        } else {
            v18 = sub_140324c10(0, (uint32_t)(v16 << 5), 8) /* likely */;
            *(uint64_u *)local_3c8 = v18;
            v17 = v16;
        }
    }
    v19 = this->f0xf0_32;
    if (v19 >= 1) {
        v20 = v19;
        v21 = 0;
        do {
            if (v20 < 1) {
                v22 = v20;
                goto continue_b40;
            }
            v23 = 0;
            do {
                if (v23 != 0 || v21 != 0) {
                    v24 = *(uint32_u *)local_2a8;
                    v25 = v24 + 1;
                    *(uint32_u *)local_2a8 = v25;
                    v26 = *(uint32_u *)&local_2a8[4];
                    if ((int32_t)v25 > v26) {
                        if (v25 > 1) {
                            v27 = sub_1402d7bd0(v25, (uint32_t)v26, 192);
                        } else {
                            v27 = 1;
                        }
                        *(uint32_u *)&local_2a8[4] = v27;
                        sub_1404200e0(local_378, (uint32_t)v24, (uint32_t)v27, 192);
                    }
                    v28 = local_2b8;
                    v29 = (struct s_140b78520_34 *)((int64_t)v24 * 192 + ((v28 != 0 ? 0 : (uint64_t)local_378) | v28));
                    if (v29 != NULL) {
                        v29->f0x80_64 = 0;
                        *(uint64_u *)&v29->f0x8c_32 = 0;
                        v29->f0xa0_64 = 0;
                        *(uint64_u *)((void *)v29 + 168) = 0;
                    }
                } else {
                    v30 = local_2b8;
                    v29 = (struct s_140b78520_34 *)((v30 != 0 ? 0 : (uint64_t)local_378) | v30);
                }
                v31 = (int64_t)(int32_t)(v20 * v21 + v23) * 320;
                v32 = v31 + this->f0x128_64;
                *(uint128_u *)v29 = *(uint128_u *)v32;
                *(uint128_u *)((void *)v29 + 16) = *(uint128_u *)(v32 + 16);
                *(uint128_u *)((void *)v29 + 32) = *(uint128_u *)(v32 + 32);
                *(uint128_u *)((void *)v29 + 48) = *(uint128_u *)(v32 + 48);
                v33 = v31 + this->f0x128_64;
                *(uint128_u *)((void *)v29 + 64) = *(uint128_u *)(v33 + 64);
                *(uint128_u *)((void *)v29 + 80) = *(uint128_u *)(v33 + 80);
                *(uint128_u *)((void *)v29 + 96) = *(uint128_u *)(v33 + 96);
                *(uint128_u *)((void *)v29 + 112) = *(uint128_u *)(v33 + 112);
                v34 = *(uint32_u *)&local_3c8[8];
                v35 = v34 + 1;
                *(uint32_u *)&local_3c8[8] = v35;
                if (v35 <= (int32_t)v17) {
                    v36 = *(ptr_u *)local_3c8;
                } else {
                    v37 = (uint32_t)sub_1402d7bd0((uint32_t)v35, v17, 32);
                    *(uint32_u *)&local_3c8[12] = v37;
                    v36 = *(ptr_u *)local_3c8;
                    if (v36 != NULL || v37 >= 1) {
                        v36 = (void *)sub_140324c10(v36, (uint32_t)(v37 << 5), 8) /* likely */;
                        *(ptr_u *)local_3c8 = v36;
                        v17 = v37;
                    } else {
                        v17 = v37;
                    }
                }
                v38 = ((int64_t)v34 << 5) + (uint64_t)v36;
                v29->f0xa0_64 = v38;
                *(ptr_u *)(v38 + 8) = this;
                *(uint32_u *)(v38 + 16) = v23;
                *(uint32_u *)(v38 + 20) = v21;
                *(uint64_u *)v38 = this->f0x128_64 + v31;
                v39 = this->f0x1f0_32;
                if (v39 > -1) {
                    v40 = (uint32_t)v39;
                } else {
                    v40 = sub_140b75270(this, v23, v21, local_3a0);
                }
                v41 = (void *)(v38 + 24);
                *(uint32_u *)v41 = v40;
                v42 = (void *)this->f0x198_64;
                v43 = 256 / (int64_t)((int32_t)this->f0xf8_32 >> ((uint8_t)v40 & 0x1f));
                if ((int32_t)v43 != v43) __trap("de");
                v44 = (uint32_t)v43;
                if ((uint32_t)v43 != 0) {
                    v45 = (uint32_t)((uint32_t)v43 == 0 ? v44 : (uint64_t)(31 - clz32((uint32_t)v43))) << 26;
                    v46 = (int32_t)(0x7c000000 - v45) >> 31;
                    if ((uint32_t)v43 == 1) {
                        v47 = 32;
                        goto continue_b39;
                    }
                    v48 = (uint32_t)v43 - 1;
                    v44 = v45;
                } else {
                    v48 = (uint32_t)v43 - 1;
                    v46 = 0xffffffff;
                }
                v47 = 31 - (uint32_t)(v48 == 0 ? v44 : (uint64_t)(31 - clz32(v48)));
            continue_b39:
                v29->f0x80_64 = *(uint64_u *)(v42 + (((32 - v47) & (uint64_t)~v46) << 3));
                v49 = ((int32_t)this->f0xf8_32 >> ((uint8_t)*(uint32_u *)v41 & 0x1f)) - 1;
                v29->f0x8c_32 = (v49 * v49) << 1;
                v29->f0x88_32 = 0;
                v29->f0x94_32 = 0;
                v29->f0x98_32 = ((int32_t)this->f0xf8_32 >> ((uint8_t)*(uint32_u *)v41 & 0x1f) << 8) - 1;
                v50 = v23 + 1;
                v51 = this->f0xf0_32;
                v20 = v51;
                v23 = v50;
            } while ((int32_t)v23 < v20);
            v22 = v51;
        continue_b40:
            v52 = v21 + 1;
            v20 = v22;
            v21 = v52;
        } while ((int32_t)v21 < v20);
        a2 = *(ptr_u *)local_3b8;
        v18 = *(uint64_u *)local_3c8;
    }
    local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_c8 = u128(0x3f80000000000000, 0x3f800000);
    local_b8 = u128(0x3f80000000000000, 0x3f80000000000000);
    local_a8 = u128(0x3f8000003f800000, 0x0);
    local_98 = u128(0x3f80000000000000, 0x3f8000003f800000);
    local_88 = u128(0x3f8000003f800000, 0x3f800000);
    local_78 = u128(0x3f8000003f800000, 0x3f80000000000000);
    v53 = (void *)this->f0x1a0_64;
    local_258 = VCALL(v53, 97)(v53, 0, 0) /* likely */;
    if (*(uint32_u *)&g_1422fd580 != 0) {
        *(uint64_u *)local_238 = 0;
        *(uint64_u *)&local_238[8] = 0;
        *(uint64_u *)local_388 = 0x3f8000003f800000;
        *(uint64_u *)&local_388[8] = 0x3f8000003f800000;
        *(uint64_u *)local_3b8 = 0x3f8000003f800000;
        *(uint64_u *)&local_3b8[8] = 0x3f8000003f800000;
        v54 = (this->f0x90_32 >> 6) & 1;
        local_3d0 = (uint64_t)local_238;
        local_3d8 = v54;
        local_3e0 = this->f0x10_64;
        local_3e8 = (uint64_t)local_388;
        sub_140453f80(a2, local_378, local_3b8, (void *)this + 448);
    } else {
        v55 = *(uint32_u *)local_2a8;
        if (v55 >= 1) {
            *(ptr_u *)local_388 = local_218;
            v56 = (uint32_t)v55;
            v57 = 0;
            v58 = 0;
            do {
                local_158 = 0;
                *(uint32_u *)&local_148[4] = 0;
                if ((int32_t)v56 < 1) {
                    v59 = 0;
                } else {
                    *(uint32_u *)local_148 = 0;
                    *(uint32_u *)&local_148[4] = v56;
                    if ((uint32_t)v56 < 2) {
                        v59 = 0;
                    } else {
                        v59 = sub_140324c10(0, (uint32_t)(v56 * 3) << 6, 8) /* likely */;
                        local_158 = v59;
                        if (v59 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!", v59) /* likely */;
                            v59 = local_158;
                        }
                        v56 = *(uint32_u *)local_2a8;
                    }
                    if ((int32_t)v56 >= 1) {
                        v60 = 0;
                        v61 = 0;
                        do {
                            v62 = ((v59 != 0 ? 0 : (uint64_t)local_218) | v59) + v60;
                            v63 = local_2b8;
                            v64 = (v63 | (v63 != 0 ? 0 : (uint64_t)local_378)) + v60;
                            *(uint128_u *)v62 = *(uint128_u *)v64;
                            *(uint128_u *)(v62 + 16) = *(uint128_u *)(v64 + 16);
                            *(uint128_u *)(v62 + 32) = *(uint128_u *)(v64 + 32);
                            *(uint128_u *)(v62 + 48) = *(uint128_u *)(v64 + 48);
                            *(uint128_u *)(v62 + 64) = *(uint128_u *)(v64 + 64);
                            *(uint128_u *)(v62 + 80) = *(uint128_u *)(v64 + 80);
                            *(uint128_u *)(v62 + 96) = *(uint128_u *)(v64 + 96);
                            *(uint128_u *)(v62 + 112) = *(uint128_u *)(v64 + 112);
                            *(uint128_u *)(v62 + 128) = *(uint128_u *)(v64 + 128);
                            *(uint128_u *)(v62 + 144) = *(uint128_u *)(v64 + 144);
                            *(uint128_u *)(v62 + 160) = *(uint128_u *)(v64 + 160);
                            *(uint128_u *)(v62 + 176) = *(uint128_u *)(v64 + 176);
                            v65 = v61 + 1;
                            v59 = local_158;
                            v60 = v60 + 192;
                            v61 = v65;
                        } while (v61 < *(int32_u *)local_2a8);
                    }
                }
                local_138 = local_298;
                local_134 = local_294;
                local_130 = (local_130 & 0xff800000) | (local_290 & 0x7fffff);
                local_12c = (local_12c & 0xfffff000) | (local_28c & 0xfff);
                local_128 = local_288;
                local_120 = local_280;
                local_118 = local_278;
                local_110 = local_270;
                local_108 = local_268;
                local_100 = local_260;
                local_f8 = local_258;
                local_f0 = local_250;
                local_e8 = local_248;
                local_e0 = local_240;
                *(uint32_u *)local_148 = 0;
                if (*(uint32_u *)&local_148[4] == 1) {
                    v66 = 0;
                } else {
                    *(uint32_u *)&local_148[4] = 1;
                    if (v59 == 0) {
                        v66 = 0;
                    } else {
                        v59 = sub_140324c10(v59, 0, 8) /* likely */;
                        local_158 = v59;
                        v66 = *(uint32_u *)local_148;
                    }
                }
                v67 = local_2b8;
                v68 = ((v67 != 0 ? 0 : (uint64_t)local_378) | v67) + v57;
                v69 = v66 + 1;
                *(uint32_u *)local_148 = v69;
                v70 = *(uint32_u *)&local_148[4];
                if ((int32_t)v69 > v70) {
                    if (v69 > 1) {
                        v71 = sub_1402d7bd0(v69, (uint32_t)v70, 192);
                        *(uint32_u *)&local_148[4] = v71;
                        v72 = (uint32_t)(v66 * 3) << 6;
                        if ((int32_t)v71 < 0) goto L_b73;
                        v59 = local_158;
                    } else {
                        *(uint32_u *)&local_148[4] = 1;
                        v72 = (uint32_t)(v66 * 3) << 6;
                        v71 = 1;
                    }
                    if (v72 >= 0) {
                        if ((uint32_t)v71 > 1) {
                            v73 = (uint32_t)(v71 * 3) << 6;
                            if (v59 == 0) {
                                v74 = sub_140324c10(0, v73, 8) /* likely */;
                                local_158 = v74;
                                if (v74 == 0) {
                                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                    goto L_140b78e1c;
                                }
                                memcpy(v74, local_218, (int64_t)v72) /* likely */;
                                goto L_140b78e1c;
                            }
                            v75 = 8;
                        } else {
                            if (v59 == 0) goto L_b75;
                            memcpy(local_218, v59, (int64_t)v72) /* likely */;
                            v59 = local_158;
                            if (v59 == 0) goto L_b75;
                            v73 = 0;
                            v75 = 8;
                        }
                        v59 = sub_140324c10(v59, v73, v75) /* likely */;
                        local_158 = v59;
                        goto L_b75;
                    }
                L_b73:
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v71, v72) /* likely */;
                L_140b78e1c:
                    v59 = local_158;
                L_b75:
                    a2 = *(ptr_u *)local_3b8;
                }
                v76 = ((v59 != 0 ? 0 : (uint64_t)local_218) | v59) + (int64_t)(int32_t)v66 * 192;
                *(uint128_u *)v76 = *(uint128_u *)v68;
                *(uint128_u *)(v76 + 16) = *(uint128_u *)(v68 + 16);
                *(uint128_u *)(v76 + 32) = *(uint128_u *)(v68 + 32);
                *(uint128_u *)(v76 + 48) = *(uint128_u *)(v68 + 48);
                *(uint128_u *)(v76 + 64) = *(uint128_u *)(v68 + 64);
                *(uint128_u *)(v76 + 80) = *(uint128_u *)(v68 + 80);
                *(uint128_u *)(v76 + 96) = *(uint128_u *)(v68 + 96);
                *(uint128_u *)(v76 + 112) = *(uint128_u *)(v68 + 112);
                *(uint128_u *)(v76 + 128) = *(uint128_u *)(v68 + 128);
                *(uint128_u *)(v76 + 144) = *(uint128_u *)(v68 + 144);
                *(uint128_u *)(v76 + 160) = *(uint128_u *)(v68 + 160);
                v77 = *(uint128_u *)(v68 + 176);
                *(uint128_u *)(v76 + 176) = v77;
                *(uint64_u *)local_238 = 0;
                *(uint64_u *)&local_238[8] = 0;
                *(uint64_u *)local_3a0 = 0x3f8000003f800000;
                *(uint64_u *)&local_3a0[8] = 0x3f8000003f800000;
                v78 = (this->f0x90_32 >> 6) & 1;
                v79 = local_158;
                v80 = (uint64_t)&local_d8 + ((int64_t)*(int32_u *)(*(uint64_u *)(((v79 != 0 ? 0 : (uint64_t)local_218) | v79) + 160) + 24) << 4);
                local_3d0 = (uint64_t)local_238;
                local_3d8 = v78;
                local_3e0 = this->f0x10_64;
                local_3e8 = (uint64_t)local_3a0;
                sub_140453f80(a2, local_218, v80, (void *)this + 448, v77);
                *(uint64_u *)local_148 = 0;
                v81 = local_158;
                if (v81 != 0) {
                    sub_140324820(v81) /* likely */;
                }
                v82 = v58 + 1;
                v83 = *(uint32_u *)local_2a8;
                v56 = (uint32_t)v83;
                v57 = v57 + 192;
                v58 = v82;
            } while (v58 < v83);
            v18 = *(uint64_u *)local_3c8;
        }
    }
    *(uint64_u *)local_238 = 0;
    *(uint64_u *)&local_238[8] = *(uint64_u *)(*(uint64_u *)(local_390 + 16) + 40) & 0x4000000000;
    v84 = *(uint128_u *)local_238;
    xmm0 = v_shuffle8x16(v84, v84, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v4 = v84 | xmm0;
    if (v4 != 0) {
        v85 = (struct s_140b78520_38 *)this->f0x10_64;
        v86 = v85->f0x70_f32;
        v87 = v85->f0x64_f32;
        v88 = v85->f0x6c_f32;
        v89 = v85->f0x60_f32;
        v90 = v85->f0x68_f32;
        v91 = v85->f0x5c_f32;
        *(float_u *)local_238 = v91 - v90;
        *(float_u *)&local_238[4] = v89 - v88;
        *(float_u *)&local_238[8] = v87 - v86;
        *(float_u *)&local_238[12] = v91 + v90;
        local_228 = as_u32(v89 + v88);
        local_224 = as_u32(v87 + v86);
        local_220 = 1;
        sub_140841840(a2, local_238, 0xffffff00, *(uint8_t *)local_3a8, /*out rax*/ &v4, /*out xmm0*/ &xmm0);
    }
    if (v18 != 0) {
        sub_140324820(v18, /*out rax*/ &v4, /*out xmm0*/ &xmm0) /* likely */;
    }
    *(uint64_u *)local_2a8 = 0;
    v92 = local_2b8;
    if (v92 != 0) {
        sub_140324820(v92, /*out xmm0*/ &xmm0, /*out rax*/ &v4) /* likely */;
    }
    return __regs(/*rax*/ v4, /*xmm0*/ xmm0);
}
