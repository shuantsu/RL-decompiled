/* class_141d097c8::vf81 @ 0x1409dc080
 * name: class_141d097c8::vf81 (vtable); C name class_141d097c8__vf81
 * 887 bytes, 48 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409dc1e2 sub_14063ff20
 *   0x1409dc1f4 sub_14063fd70
 *   0x1409dc206 sub_14063fd20
 *   0x1409dc251 sub_140a08e80
 *   0x1409dc2d9 sub_1402dce80
 *   0x1409dc366 (indirect)
 *   0x1409dc3c4 (indirect)
 * structure: 24 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d097c8 (slot 81, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 81 of 0x141d097c8 vtable_141d097c8 [code]
 * interface:
 *   signature: i32@rax class_141d097c8__vf81(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d097c8; /* likely: a class, its layout is in types.h; fields used here: f0x120_64, f0x140_8, f0x144_32, f0x14c_32, f0x180_64, f0x1c0_64, f0x1c8_32 */

struct s_1409dc080_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[112];
            uint64_t f0x78_64; /* pointer */
            uint8_t _pad_0x80[264];
            uint8_t f0x188_8;
            uint8_t _pad_0x189[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[392];
            uint32_t f0x188_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dc080_32) == 396, "");

struct s_1409dc080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dc080_33) == 1900, "");

struct s_1409dc080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dc080_34) == 204, "");

// 0x1409dc080 class_141d097c8__vf81 (887 bytes)
// likely: the result (heuristic)
int32_t class_141d097c8__vf81(struct class_141d097c8 *this, uint32_t a2, uint64_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v6, v9, v13, v22;
    struct s_1409dc080_32 *v2, *v29, *v30;
    int32_t v3, v8, v15, v17;
    uint64_t v4, v5, v11, v18, v20, v21, v24, v27, v28;
    void *v7, *v14, *v19, *v23;
    struct s_1409dc080_33 *v10;
    bool v12;
    struct s_1409dc080_34 *v16;
    uint128_t v25;
    uint8_t v26;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x140_8 & 1) == 0) {
        v1 = 0;
        return v1;
    }
    v2 = (struct s_1409dc080_32 *)this->f0x120_64;
    if (v2 == NULL) {
        v1 = 0;
        return v1;
    }
    v3 = this->f0x1c8_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = this->f0x1c0_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)this + 440 : 0) | v5) + ((((int64_t)v3 - 1) & (int32_t)a3) << 2));
        if (v6 == -1) {
            v4 = 0;
        } else {
            v7 = (void *)this->f0x180_64;
            v8 = v6;
            for (;;) {
                v4 = (int64_t)v8 * 52 + (uint64_t)v7;
                if (*(uint64_u *)v4 == a3) break;
                v9 = *(uint32_u *)(v4 + 44);
                if (v9 == -1) {
                    v4 = 0;
                    break;
                }
                v8 = v9;
            }
        }
    }
    v10 = *(ptr_u *)&g_1424fb810;
    v11 = v4 == 0 ? 0 : v4 + 8;
    v12 = as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= this->f0x144_f32;
    shadow_0 = v12;
    if ((int32_t)v10->f0x768_32 < 1) {
        v13 = 0xffffffff;
    } else {
        v14 = (void *)v10->f0x760_64;
        v15 = 0;
        do {
            v16 = *(ptr_u *)v14;
            if (v16 != NULL && v16->f0xc8_32 == a2) {
                v13 = v15;
                goto L_b15;
            }
            v17 = v15 + 1;
            v14 = v14 + 8;
            v15 = v17;
        } while (v15 < (int32_t)v10->f0x768_32);
        v13 = 0xffffffff;
    }
L_b15:
    if (v11 == 0 || (*(uint8_t *)(v11 + 16) & 1) == 0) {
        v18 = v12;
        v1 = 0;
    } else if ((int32_t)v13 < 0) {
        v18 = v12;
        v1 = 0;
    } else {
        if (v13 > 3) {
            v18 = v12;
            v1 = 0;
            goto L_b42;
        }
        v19 = (void *)this + (int64_t)(int32_t)v13 * 24;
        if ((*(uint8_t *)(v19 + 480) & 1) == 0) {
            v18 = v12;
            v1 = 0;
            goto L_b42;
        }
        v20 = sub_14063ff20(v2->f0x78_64);
        v21 = sub_14063fd70(*(uint64_u *)(this->f0x120_64 + 120));
        v22 = (uint32_t)sub_14063fd20(*(uint64_u *)(this->f0x120_64 + 120));
        sub_140a08e80(local_70, v13, a2, *(uint64_u *)((as_f32((uint32_t)a4) > 0.0f ? (uint32_t)20 : 28) + v11), 5, v22, (uint32_t)v21, (uint32_t)v20, 0x3f800000);
        v23 = v19 + 464;
        v24 = *(uint64_u *)v23;
        if (shadow_0 != 0) {
            if (v24 != a3) {
                if (v24 == 0 || a3 == *(uint64_u *)(v11 + 8)) {
                    local_60 = 0;
                    *(uint64_u *)v23 = a3;
                    v1 = 0;
                } else {
                    v1 = (*(uint32_u *)(this->f0x120_64 + 392) >> 4) & 1;
                }
            } else {
                local_60 = 2;
                v1 = 0;
            }
        } else {
            if (v24 != a3) {
                return 1;
            }
            local_60 = 1;
            *(uint64_u *)v23 = 0;
            local_78 = 0;
            v1 = 0;
        }
        v25 = sub_1402dce80();
        v26 = local_60;
        if (v26 != 2) {
            if (v26 != 0) {
                if (v26 == 5) goto L_b39;
            } else {
                v27 = (uint64_t)as_u32(this->f0x14c_f32 * 1.5f);
                *(double_u *)(v19 + 472) = as_f64((uint64_t)v_fconvert32to64x2(v27)) + as_f64((uint64_t)v25);
            }
        } else {
            if (*(double_u *)(v19 + 472) > as_f64((uint64_t)v25)) {
                v1 = 1;
                return v1;
            }
            v28 = (uint64_t)as_u32(this->f0x14c_f32 * 0.5f);
            *(double_u *)(v19 + 472) = as_f64((uint64_t)v_fconvert32to64x2(v28)) + as_f64((uint64_t)v25);
        }
        v29 = (struct s_1409dc080_32 *)this->f0x120_64;
        v1 = (uint32_t)VCALL(v29, 84)(v29, a2, local_68, v26, 0x3f800000, a6) /* likely */;
    L_b39:
        if (v1 != 0) {
            return v1;
        }
        v18 = shadow_0;
    }
    if (v13 == -1) {
        return v1;
    }
L_b42:
    if ((uint32_t)v18 != 0 || (*(uint8_t *)(this->f0x120_64 + 392) & 1) == 0) {
        v30 = (struct s_1409dc080_32 *)this->f0x120_64;
        v1 = (uint32_t)VCALL(v30, 85)(v30, a2, a3, v18, a5, a6) /* likely */;
    }
    return v1;
}
