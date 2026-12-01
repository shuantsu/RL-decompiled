/* class_141ce41f0::class_141ce41f0 @ 0x1408ec200
 * name: class_141ce41f0::class_141ce41f0 (vtable); C name class_141ce41f0__ctor
 * 1212 bytes, 54 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cfe10, unwind sub_1419cfe30, unwind sub_1419cfe50
 * calls:
 *   0x1408ec274 sub_140324c10
 *   0x1408ec28a memcpy (import)
 *   0x1408ec306 sub_14090fe00
 *   0x1408ec316 sub_14090e200
 *   0x1408ec339 sub_140375a70
 *   0x1408ec453 sub_140324c10
 *   0x1408ec46d memcpy (import)
 *   0x1408ec493 sub_140324c10
 *   0x1408ec4d3 sub_140324c10
 *   0x1408ec4ed memcpy (import)
 *   0x1408ec513 sub_140324c10
 *   0x1408ec568 sub_140324c10
 *   0x1408ec57e memcpy (import)
 *   0x1408ec5a4 sub_140324c10
 *   0x1408ec5f1 sub_140324c10
 *   0x1408ec607 memcpy (import)
 *   0x1408ec62d sub_140324c10
 *   0x1408ec67c sub_140324c10
 *   0x1408ec696 memcpy (import)
 * structure: 33 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce41f0 g_141ce41f0 stored
 * constructor candidate of class_141ce41f0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ce41f0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce41f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_32, f0x38_64, f0x3c_32, f0x80_64, f0x88_32, f0x88_64, f0x8c_32, f0x90_64, f0x98_32, f0x98_64, … (32 in all) */

struct s_1408ec200_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ec200_3) == 12, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x4fc_8, f0x5a0_64, f0x5b0_64, f0x5b8_32, f0x5c0_64, f0x5c8_32, f0x5d0_64, f0x5d8_32, f0x5e0_32, f0x5e8_64, f0x5f0_32, f0x600_64, f0x610_64, f0x690_64, f0x698_32 */

struct s_1408ec200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[172];
    uint8_t f0x368_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ec200_32) == 873, "");

// 0x1408ec200 class_141ce41f0__ctor (1212 bytes)
// likely: the result (heuristic)
struct class_141ce41f0 *class_141ce41f0__ctor(struct class_141ce41f0 *this, struct class_141cdf598 *a2, uint32_t a3, struct s_1408ec200_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v6, v7, v9, v10, v12, v13, v15, v19, v22, v25, v28;
    int32_t v2, v8, v16, v17, v20, v23, v26, v29;
    struct s_1408ec200_32 *v4;
    uint32_t v5, v11, v14, v18, v21, v24, v27;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a5;
    local_48 = (uint64_t)this;
    this->vt = (void *)&g_141ce41f0;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = a3;
    local_40 = (uint64_t)&this->f0x30_64;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    if ((void *)&this->f0x30_64 != a4) {
        v2 = a4->f0x8_32;
        if (v2 >= 1) {
            this->f0x3c_32 = v2;
            v3 = sub_140324c10(0, (uint32_t)(v2 << 4), 8) /* likely */;
            this->f0x30_64 = v3;
            memcpy(v3, a4->f0x0_64, (int64_t)(int32_t)a4->f0x8_32 << 4) /* likely */;
            this->f0x38_32 = a4->f0x8_32;
        }
    }
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0x3f800000;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 1;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    sub_14090fe00((void *)this + 8, a2, this->f0x28_32, v1);
    sub_14090e200((void *)this + 24, a2, this->f0x28_32);
    *(uint128_u *)((void *)this + 64) = sub_140375a70(0, *(uint128_u *)((void *)a2 + 224), *(uint128_u *)((void *)a2 + 240), *(uint128_u *)((void *)a2 + 256));
    *(uint128_u *)((void *)this + 80) = __clobbered_xmm1;
    *(uint128_u *)((void *)this + 96) = __clobbered_xmm2;
    *(uint128_u *)((void *)this + 112) = __clobbered_xmm3;
    v4 = (struct s_1408ec200_32 *)a2->f0x280_64;
    if (v4 == NULL || (v4->f0x368_8 & 1) == 0) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    if (a2->f0x5a0_64 == 0) {
        this->f0xb8_32 = 0;
    } else if ((a2->f0x4fc_8 & 4) == 0 || v5 != 0) {
        if ((int32_t)a2->f0x5b8_32 < 1) {
            this->f0xb8_32 = 0;
        } else if (this->f0x28_32 != 0) {
            this->f0xb8_32 = 0;
        } else {
            if ((int32_t)v4->f0x2b8_32 >= 1) {
                v6 = 0;
                v7 = 0;
                v8 = 0;
                do {
                    v9 = (int64_t)*(int32_u *)(v6 + v4->f0x2b0_64) * 12;
                    v10 = a2->f0x600_64 + v9;
                    v11 = *(uint32_u *)(v10 + 8);
                    v12 = v7 + a2->f0x5b0_64;
                    *(uint64_u *)v12 = *(uint64_u *)v10;
                    *(uint32_u *)(v12 + 8) = v11;
                    v13 = a2->f0x610_64 + v9;
                    v14 = *(uint32_u *)(v13 + 8);
                    v15 = v7 + a2->f0x5c0_64;
                    *(uint64_u *)v15 = *(uint64_u *)v13;
                    *(uint32_u *)(v15 + 8) = v14;
                    v16 = v8 + 1;
                    v6 = v6 + 4;
                    v7 = v7 + 12;
                    v8 = v16;
                } while (v8 < (int32_t)a2->f0x5b8_32);
            }
            if ((void *)&this->f0x80_64 != &a2->f0x5b0_64) {
                v17 = a2->f0x5b8_32;
                this->f0x88_32 = 0;
                v18 = this->f0x8c_32;
                if (v17 < 1) {
                    if (v18 != 0) {
                        this->f0x8c_32 = 0;
                        v19 = this->f0x80_64;
                        if (v19 != 0) {
                            this->f0x80_64 = sub_140324c10(v19, 0, 8) /* likely */;
                        }
                    }
                } else {
                    if (v18 != (uint32_t)v17) {
                        this->f0x8c_32 = v17;
                        this->f0x80_64 = sub_140324c10(this->f0x80_64, (uint32_t)(v17 * 12), 8) /* likely */;
                    }
                    memcpy(this->f0x80_64, a2->f0x5b0_64, (int64_t)(int32_t)a2->f0x5b8_32 * 12) /* likely */;
                    this->f0x88_32 = a2->f0x5b8_32;
                }
            }
            if ((void *)&this->f0x90_64 != &a2->f0x5c0_64) {
                v20 = a2->f0x5c8_32;
                this->f0x98_32 = 0;
                v21 = this->f0x9c_32;
                if (v20 < 1) {
                    if (v21 != 0) {
                        this->f0x9c_32 = 0;
                        v22 = this->f0x90_64;
                        if (v22 != 0) {
                            this->f0x90_64 = sub_140324c10(v22, 0, 8) /* likely */;
                        }
                    }
                } else {
                    if (v21 != (uint32_t)v20) {
                        this->f0x9c_32 = v20;
                        this->f0x90_64 = sub_140324c10(this->f0x90_64, (uint32_t)(v20 * 12), 8) /* likely */;
                    }
                    memcpy(this->f0x90_64, a2->f0x5c0_64, (int64_t)(int32_t)a2->f0x5c8_32 * 12) /* likely */;
                    this->f0x98_32 = a2->f0x5c8_32;
                }
            }
            this->f0xa0_32 = *(uint32_u *)((void *)a2 + (((uint64_t)v5 ^ 1) << 2) + 1372);
            if ((void *)&this->f0xa8_64 != &a2->f0x5d0_64) {
                v23 = a2->f0x5d8_32;
                this->f0xb0_32 = 0;
                v24 = this->f0xb4_32;
                if (v23 < 1) {
                    if (v24 != 0) {
                        this->f0xb4_32 = 0;
                        v25 = this->f0xa8_64;
                        if (v25 != 0) {
                            this->f0xa8_64 = sub_140324c10(v25, 0, 8) /* likely */;
                        }
                    }
                } else {
                    if (v24 != (uint32_t)v23) {
                        this->f0xb4_32 = v23;
                        this->f0xa8_64 = sub_140324c10(this->f0xa8_64, (uint32_t)(v23 << 2), 8) /* likely */;
                    }
                    memcpy(this->f0xa8_64, a2->f0x5d0_64, (int64_t)(int32_t)a2->f0x5d8_32 << 2) /* likely */;
                    this->f0xb0_32 = a2->f0x5d8_32;
                }
            }
            this->f0xb8_32 = a2->f0x5e0_32;
            if ((void *)&this->f0xc0_64 != &a2->f0x5e8_64) {
                v26 = a2->f0x5f0_32;
                this->f0xc8_32 = 0;
                v27 = this->f0xcc_32;
                if (v26 < 1) {
                    if (v27 != 0) {
                        this->f0xcc_32 = 0;
                        v28 = this->f0xc0_64;
                        if (v28 != 0) {
                            this->f0xc0_64 = sub_140324c10(v28, 0, 8) /* likely */;
                        }
                    }
                } else {
                    if (v27 != (uint32_t)v26) {
                        this->f0xcc_32 = v26;
                        this->f0xc0_64 = sub_140324c10(this->f0xc0_64, (uint32_t)(v26 << 2), 8) /* likely */;
                    }
                    memcpy(this->f0xc0_64, a2->f0x5e8_64, (int64_t)(int32_t)a2->f0x5f0_32 << 2) /* likely */;
                    this->f0xc8_32 = a2->f0x5f0_32;
                }
            }
        }
    } else {
        this->f0xb8_32 = 0;
    }
    v29 = a2->f0x698_32;
    if (v29 < 1) {
        return this;
    }
    if (this->f0x28_32 != 0) {
        return this;
    }
    if ((void *)&this->f0xd8_64 != &a2->f0x690_64) {
        this->f0xe0_32 = 0;
        if (this->f0xe4_32 != (uint32_t)v29) {
            this->f0xe4_32 = v29;
            this->f0xd8_64 = sub_140324c10(this->f0xd8_64, (uint32_t)(v29 * 12), 8) /* likely */;
        }
        memcpy(this->f0xd8_64, a2->f0x690_64, (int64_t)(int32_t)a2->f0x698_32 * 12) /* likely */;
        this->f0xe0_32 = a2->f0x698_32;
    }
    return this;
}
