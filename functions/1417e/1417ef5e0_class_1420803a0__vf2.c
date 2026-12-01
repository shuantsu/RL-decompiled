/* class_1420803a0::vf2 @ 0x1417ef5e0
 * name: class_1420803a0::vf2 (vtable); C name class_1420803a0__vf2
 * source (likely, from 3 reporter calls): ..\..\Core\Common\src\HeightField.cpp
 * 886 bytes, 62 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ef6a6 sub_141748260
 *   0x1417ef6d6 sub_141748260
 *   0x1417ef6f1 (indirect)
 *   0x1417ef751 (indirect)
 *   0x1417ef77b sub_141748260
 *   0x1417ef791 memcpy (import)
 *   0x1417ef7ba (indirect)
 *   0x1417ef7e2 memset (import)
 *   0x1417ef8c6 (indirect)
 *   0x1417ef93b __security_check_cookie
 * structure: 31 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x142080420 "HeightField::load: desc::checkValid() returned %d!"
 *   0x142080458 "..\\..\\Core\\Common\\src\\HeightField.cpp"
 *   0x142080480 "HeightField::load: vertical extent is deprecated. Use thickn..."
 *   0x1420804c8 "HeightField::load: NX_ALLOC failed!"
 * globals:
 *   0x1423ab978 g_1423ab978 read 4
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420803a0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420803a0 vtable_1420803a0 [code]
 * interface:
 *   signature: i8@rax class_1420803a0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ef5e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ef5e0_1) == 40, "");

struct class_1420803a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_16, f0x40_32, f0x42_16 */

// 0x1417ef5e0 class_1420803a0__vf2 (886 bytes)
// likely: the result (heuristic)
int8_t class_1420803a0__vf2(struct class_1420803a0 *this, struct s_1417ef5e0_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    bool v1;
    uint32_t v2, v5, v13, v14, v15, v16, v17, v18, v20, v21, v23, v24, v26, v27, v28, v29, v31, v33, v35;
    uint64_t v3, v7, v8, v11, v12, v19, v32, v38;
    void *v4, *v6, *v10, *v30, *v34;
    uint8_t v9;
    int32_t v22, v25;
    float v36, v37, v39;
    uint8_t local_228[512];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    if (a2->f0x4_32 > 1) {
        if (a2->f0x0_32 > 1) {
            if (a2->f0x8_32 == 1) {
                if (a2->f0xc_32 > 3) {
                    if (!(0.0f > a2->f0x20_f32)) {
                        if ((a2->f0x24_32 & 1) == a2->f0x24_32) {
                            v1 = !f32_lessgreater(a2->f0x18_f32, 0.0f);
                            if (!v1) {
                                if (f32_lessgreater(0.0f, a2->f0x1c_f32)) {
                                    v2 = 7;
                                    goto L_b15;
                                }
                                if (!v1) {
                                    sub_141748260(206, "..\\..\\Core\\Common\\src\\HeightField.cpp", 54, 0, "HeightField::load: vertical extent is deprecated. Use thickness!");
                                }
                            }
                            v3 = this->f0x20_64;
                            if (v3 != 0) {
                                v4 = *(ptr_u *)&g_1425578d0;
                                VCALL(v4, 5)(v4, v3) /* likely */;
                                this->f0x20_64 = 0;
                            }
                            this->f0x10_32 = a2->f0x0_32;
                            this->f0x14_32 = a2->f0x4_32;
                            this->f0x18_32 = a2->f0x8_32;
                            this->f0x1c_32 = a2->f0xc_32;
                            this->f0x28_32 = a2->f0x18_32;
                            this->f0x2c_32 = a2->f0x1c_32;
                            this->f0x30_32 = a2->f0x20_32;
                            this->f0x34_32 = a2->f0x24_32;
                            this->f0x20_64 = 0;
                            v5 = a2->f0xc_32 * a2->f0x0_32 * a2->f0x4_32;
                            if (v5 != 0) {
                                v6 = *(ptr_u *)&g_1425578d0;
                                v7 = VCALL(v6, 2)(v6, v5, 51) /* likely */;
                                this->f0x20_64 = v7;
                                if (v7 == 0) {
                                    sub_141748260(3, "..\\..\\Core\\Common\\src\\HeightField.cpp", 77, 0, "HeightField::load: NX_ALLOC failed!");
                                    return 0;
                                }
                                memcpy(v7, a2->f0x10_64, v5) /* likely */;
                                if (*(uint32_u *)&g_1423ab978 > 1023) {
                                    v8 = (uint64_t)local_228;
                                    v9 = 0;
                                } else {
                                    v10 = *(ptr_u *)&g_1425578d0;
                                    v8 = VCALL(v10, 2)(v10, 512, 1) /* likely */;
                                    v9 = 1;
                                }
                                memset(v8, 0, 512) /* likely */;
                                if (this->f0x10_32 == 1) {
                                    v11 = __clobbered_r8;
                                    v12 = 0;
                                } else {
                                    v13 = a2->f0x4_32 - 1;
                                    v14 = 0;
                                    v15 = 0;
                                    do {
                                        if (v13 == 0) {
                                            v11 = 0;
                                            goto continue_b33;
                                        }
                                        v16 = 0;
                                        for (;;) {
                                            v17 = v16 + 1;
                                            v18 = v14 + 1;
                                            v19 = this->f0x1c_32 * v14 + this->f0x20_64;
                                            *(uint32_u *)(v8 + ((uint64_t)((uint32_t)*(uint8_t *)(v19 + 2) & 0x7f) << 2)) = 1;
                                            *(uint32_u *)(v8 + ((uint64_t)((uint32_t)*(uint8_t *)(v19 + 3) & 0x7f) << 2)) = 1;
                                            v20 = a2->f0x4_32 - 1;
                                            if (v17 < v20) {
                                                v16 = v17;
                                                v14 = v18;
                                            } else {
                                                v14 = v18;
                                                v13 = v20;
                                                v11 = v17;
                                                break;
                                            }
                                        }
                                    continue_b33:
                                        v21 = v15 + 1;
                                        v14 = v14 + 1;
                                        v15 = v21;
                                    } while (v15 < this->f0x10_32 - 1);
                                    v12 = v21;
                                }
                                v22 = 0;
                                for (;;) {
                                    if (*(uint32_u *)(v8 + ((int64_t)v22 << 2)) != 0) {
                                        this->f0x40_16 = v22;
                                        break;
                                    }
                                    v23 = v22 + 1;
                                    if (v23 >= 128) {
                                        v22 = v23;
                                        break;
                                    }
                                    v22 = v23;
                                }
                                v24 = v22 + 1;
                                if (v24 > 127) {
                                    v25 = v24;
                                } else {
                                    v25 = v24;
                                    for (;;) {
                                        if (*(uint32_u *)(v8 + ((int64_t)v25 << 2)) != 0) break;
                                        v26 = v25 + 1;
                                        if (v26 >= 128) {
                                            v25 = v26;
                                            goto L_b45;
                                        }
                                        v25 = v26;
                                    }
                                    this->f0x42_16 = v25;
                                }
                            L_b45:
                                v27 = v25 + 1;
                                if (v27 <= 127) {
                                    v28 = v27;
                                    do {
                                        if (*(uint32_u *)(v8 + ((int64_t)(int32_t)v28 << 2)) != 0) {
                                            this->f0x40_32 = 0xffffffff;
                                            break;
                                        }
                                        v29 = v28 + 1;
                                        v28 = v29;
                                    } while (v28 < 128);
                                }
                                if (v9 != 0 && v8 != 0) {
                                    v30 = *(ptr_u *)&g_1425578d0;
                                    VCALL(v30, 5)(v30, v8, v11, v12) /* likely */;
                                }
                            }
                            v31 = this->f0x14_32 * this->f0x10_32;
                            this->f0x38_32 = 0x7f7fffff;
                            this->f0x3c_32 = 0xff7fffff;
                            if (v31 == 0) {
                                v32 = v31;
                                return 1;
                            }
                            v33 = this->f0x1c_32;
                            v34 = (void *)this->f0x20_64;
                            v35 = 0;
                            v36 = 3.4028235e38f;
                            v37 = -3.4028235e38f;
                            v38 = v31;
                            do {
                                v32 = v35;
                                v39 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v34 + v32)));
                                if (!(v39 >= v36)) {
                                    this->f0x38_f32 = v39;
                                    v36 = v39;
                                }
                                if (v39 > v37) {
                                    this->f0x3c_f32 = v39;
                                    v37 = v39;
                                }
                                v35 = v35 + v33;
                                v38 = v38 - 1;
                            } while (v38 != 0);
                            return 1;
                        }
                        v2 = 6;
                    } else {
                        v2 = 5;
                    }
                } else {
                    v2 = 3;
                }
            } else {
                v2 = 4;
            }
        } else {
            v2 = 2;
        }
    } else {
        v2 = 1;
    }
L_b15:
    if (*(uint64_u *)&g_1425578c8 != 0) {
        sub_141748260(1, "..\\..\\Core\\Common\\src\\HeightField.cpp", 51, 0, "HeightField::load: desc::checkValid() returned %d!", v2) /* likely */;
        return 0;
    }
    __trap("bp");
}
