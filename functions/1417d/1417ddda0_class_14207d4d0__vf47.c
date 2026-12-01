/* class_14207d4d0::vf47 @ 0x1417ddda0
 * name: class_14207d4d0::vf47 (vtable); C name class_14207d4d0__vf47
 * 1358 bytes, 50 blocks, 323 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd66d, unwind sub_1419fd679, unwind sub_1419fd685, unwind sub_1419fd691
 * calls:
 *   0x1417ddde5 TlsGetValue (import)
 *   0x1417dddf3 sub_14180d7e0
 *   0x1417dddfd sub_1417dbf90
 *   0x1417dde12 sub_1417c06e0
 *   0x1417dde4d sub_14180a470
 *   0x1417dde80 (indirect)
 *   0x1417dde9d sub_1418a2bf0
 *   0x1417ddeb2 sub_1418a2c10
 *   0x1417ddeba sub_1417e9c00
 *   0x1417ddee2 sub_141753c30
 *   0x1417ddf14 (indirect)
 *   0x1417ddf44 sub_141753c30
 *   0x1417ddfab sub_1417e7910
 *   0x1417ddfdd TlsGetValue (import)
 *   0x1417ddfeb sub_14180d7e0
 *   0x1417ddff8 sub_1417dbf90
 *   0x1417de00e sub_1417c06e0
 *   0x1417de021 sub_1417e8540
 *   0x1417de035 sub_1418ac1c0
 *   0x1417de04d sub_1417e8c30
 *   0x1417de055 sub_1417e76b0
 *   0x1417de061 TlsGetValue (import)
 *   0x1417de06f sub_14180d7e0
 *   0x1417de07c sub_1417d9950
 *   0x1417de092 sub_1417c07d0
 *   0x1417de0a0 sub_1417e51d0
 *   0x1417de0c4 TlsGetValue (import)
 *   0x1417de0d2 sub_14180d7e0
 *   0x1417de0df sub_1417dbf90
 *   0x1417de0f5 sub_1417c06e0
 *   0x1417de116 sub_1418ac230
 *   0x1417de122 TlsGetValue (import)
 *   0x1417de133 sub_14180d7e0
 *   0x1417de178 QueryPerformanceCounter (import)
 *   0x1417de1c9 sub_1417c07d0
 *   0x1417de1f6 sub_1417e4f70
 *   0x1417de20a (indirect)
 *   0x1417de213 sub_1417e76b0
 *   0x1417de221 sub_1418a2c00
 *   0x1417de22e TlsGetValue (import)
 *   0x1417de23f sub_14180d7e0
 *   0x1417de27a QueryPerformanceCounter (import)
 *   0x1417de2ca sub_1417c07d0
 * structure: 27 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207d4d0 (slot 47, introduced)
 * vtable slots:
 *   slot 47 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf47(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xc0_32, f0xc4_32, f0xd0_32, f0xd4_32, f0x198_64, f0x1a0_64, f0x1c8_64, f0x1d0_64, f0x1d8_64, f0x240_64, f0x250_64, f0x290_64, f0x2d0_64, f0x518_64, f0x560_32 */

struct s_1417ddda0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417ddda0_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ddda0_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417ddda0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[42];
    uint16_t f0x2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ddda0_33) == 46, "");

struct s_1417ddda0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ddda0_34) == 136, "");

struct s_1417ddda0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ddda0_35) == 36, "");

struct s_1418ac1c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

struct s_14187f8c0_3; /* likely: accessed elsewhere (types.h) */

struct s_1417ddda0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1417ddda0_37 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ddda0_36) == 116, "");

struct s_1417ddda0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1232];
    uint64_t f0x4d0_64;
    uint8_t _pad_0x4d8[4];
    uint32_t f0x4dc_32;
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[16];
    uint64_t f0x4f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ddda0_37) == 1280, "");

struct s_1417ddda0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1417ddda0_39 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ddda0_38) == 116, "");

struct s_1417ddda0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ddda0_39) == 48, "");

// 0x1417ddda0 class_14207d4d0__vf47 (1358 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf47(struct class_14207d4d0 *this, uint32_t a2)
{
    struct s_1417ddda0_32 *v1, *v14, *v17;
    struct s_1417dbf90_0 *v2;
    float v3;
    void *v4, *v5, *v8;
    uint32_t v6, v11, v13, v21;
    uint64_t v7, v9, v10, v23, v27;
    struct s_1417ddda0_35 *v12;
    struct s_1417dbf90_0 *v15;
    struct s_1417d9950_0 *v16;
    struct s_1417dbf90_0 *v18;
    struct s_1418ac1c0_0 *v19;
    struct s_1417ddda0_36 *v20;
    struct s_1417ddda0_37 *v22;
    struct s_1417ddda0_38 *v24;
    int64_t v25;
    struct s_1417ddda0_39 *v26;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    local_78 = 0xfffffffffffffffe;
    v1 = (struct s_1417ddda0_32 *)this->f0x518_64;
    local_70 = 0;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 0);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)v1->f0x0_64, 0);
    this->f0xc0_32 = a2;
    if (a2 == 0) {
        v3 = 0.0f;
    } else {
        v3 = 1.0f / (float)(int64_t)(uint64_t)a2;
    }
    this->f0xc4_32 = as_u32(v3);
    sub_14180a470((void *)this + 1056);
    if (this->f0x250_64 == 0) {
        v4 = (void *)__clobbered_rdx;
    } else {
        do {
            v4 = (void *)this->f0x250_64;
            this->f0x250_64 = *(uint64_u *)v4;
            if (v4 != NULL) {
                v5 = *(ptr_u *)&g_1425578d0;
                VCALL(v5, 5)(v5, v4) /* likely */;
                v4 = (void *)__clobbered_rdx;
            }
        } while (this->f0x250_64 != 0);
    }
    this->f0x250_64 = 0;
    sub_1418a2bf0(shadow_1);
    this->f0x560_32 = this->f0x560_32 & 0xfffffffd;
    sub_1418a2c10();
    sub_1417e9c00(this, v4, __noarg, __noarg);
    this->f0x1d0_64 = this->f0x1c8_64;
    sub_141753c30((void *)this + 456, (int64_t)(this->f0x1a0_64 - this->f0x198_64) >> 3);
    if ((uint32_t)((this->f0x1a0_64 - this->f0x198_64) >> 3) != 0) {
        v6 = 0;
        do {
            v7 = (uint64_t)v6 << 3;
            v8 = (void *)(*(uint64_u *)(this->f0x198_64 + v7) + 128);
            if (((uint8_t)VCALL(v8, 67)(v8) /* likely */ & 8) == 0) goto continue_b15;
            v9 = *(uint64_u *)(this->f0x198_64 + v7);
            v10 = this->f0x1d0_64;
            if (this->f0x1d8_64 <= v10) {
                sub_141753c30((void *)this + 456, (uint32_t)(((int64_t)(v10 - this->f0x1c8_64) >> 3 << 1) + 2));
            }
            *(uint64_u *)this->f0x1d0_64 = v9;
            this->f0x1d0_64 = this->f0x1d0_64 + 8;
        continue_b15:
            v11 = v6 + 1;
            v6 = v11;
        } while (v6 < (uint32_t)((this->f0x1a0_64 - this->f0x198_64) >> 3));
    }
    this->f0xd0_32 = 0;
    if (this->f0xc0_32 != 0) {
        do {
            v12 = (struct s_1417ddda0_35 *)this->f0x2d0_64;
            if (v12 != NULL) {
                v13 = v12->f0x20_32;
                if (v13 == 1) {
                    sub_1417e7910(this, __noarg, __noarg, __noarg) /* likely */;
                    goto continue_b41;
                }
                if (v13 == 2) {
                    v14 = (struct s_1417ddda0_32 *)this->f0x518_64;
                    local_58 = 22;
                    local_50 = (uint64_t)v14;
                    local_48 = 0;
                    v15 = (struct s_1417dbf90_0 *)TlsGetValue(v14->f0x80_32) /* likely */;
                    if (v15 == NULL) {
                        v15 = (struct s_1417dbf90_0 *)sub_14180d7e0(v14, __noarg, __noarg, __noarg) /* likely */;
                    }
                    sub_1417dbf90(v15, 22);
                    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v14->f0x0_64 + 44), 0);
                    if (this->f0x240_64 != 0) {
                        sub_1417e8540(this, __noarg);
                        sub_1418ac1c0(this->f0x240_64, this->f0xb8_32);
                        if (this->f0xd0_32 + 1 == this->f0xc0_32) {
                            sub_1417e8c30(this);
                        }
                        sub_1417e76b0(this);
                    }
                    v16 = (struct s_1417d9950_0 *)TlsGetValue(v14->f0x80_32) /* likely */;
                    if (v16 == NULL) {
                        v16 = (struct s_1417d9950_0 *)sub_14180d7e0(v14, __noarg, __noarg, __noarg) /* likely */;
                    }
                    sub_1417d9950(v16, 22);
                    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v14->f0x0_64 + 44), 0);
                    goto continue_b41;
                }
            }
            sub_1417e51d0(this);
            v17 = (struct s_1417ddda0_32 *)this->f0x518_64;
            local_58 = 22;
            local_50 = (uint64_t)v17;
            local_48 = 0;
            v18 = (struct s_1417dbf90_0 *)TlsGetValue(v17->f0x80_32) /* likely */;
            if (v18 == NULL) {
                v18 = (struct s_1417dbf90_0 *)sub_14180d7e0(v17, __noarg, __noarg, __noarg) /* likely */;
            }
            sub_1417dbf90(v18, 22);
            sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v17->f0x0_64 + 44), 0);
            v19 = (struct s_1418ac1c0_0 *)this->f0x240_64;
            if (v19 != NULL) {
                sub_1418ac230(v19, this->f0xb8_32, this->f0x290_64);
            }
            v20 = (struct s_1417ddda0_36 *)TlsGetValue(v17->f0x80_32) /* likely */;
            if (v20 == NULL) {
                v20 = (struct s_1417ddda0_36 *)sub_14180d7e0(v17, __noarg, __noarg, __noarg) /* likely */;
            }
            v21 = (uint32_t)((int64_t)(v20->f0x10_64 - v20->f0x8_64) / 56) - 1;
            if (v21 >= 23) {
                v22 = (struct s_1417ddda0_37 *)v20->f0x60_64;
                if (v22->f0x4d0_64 != 0) {
                    QueryPerformanceCounter(&shadow_0, v21) /* likely */;
                    v22->f0x4f8_64 = shadow_0 - v22->f0x4f8_64;
                    v20->f0x70_32 = v20->f0x70_32 - 1;
                    v22->f0x4dc_32 = v22->f0x4dc_32 + 1;
                    v22->f0x4e0_64 = v22->f0x4e0_64 + v22->f0x4f8_64;
                    v20->f0x68_64 = v20->f0x68_64 - 4;
                    v23 = (uint64_t)*(uint32_u *)v20->f0x68_64 * 56 + v20->f0x60_64 + 24;
                    *(uint64_u *)v23 = *(uint64_u *)v23 + v22->f0x4f8_64;
                }
            }
            sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v17->f0x0_64 + 44), 0);
        continue_b41:
            this->f0xd0_32 = this->f0xd0_32 + 1;
        } while (this->f0xd0_32 < this->f0xc0_32);
    }
    this->f0xd4_32 = this->f0xd4_32 + this->f0xc0_32;
    sub_1417e4f70(this);
    if (!f32_lessgreater(0.0f, this->f0xb8_f32)) {
        this->vt->vf46(this) /* likely */;
        sub_1417e76b0(this);
    }
    sub_1418a2c00();
    v24 = (struct s_1417ddda0_38 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v24 == NULL) {
        v24 = (struct s_1417ddda0_38 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    v25 = (int64_t)(v24->f0x10_64 - v24->f0x8_64) / 56;
    if ((uint32_t)v25 != 1) {
        v26 = (struct s_1417ddda0_39 *)v24->f0x60_64;
        if (v26->f0x0_64 != 0) {
            QueryPerformanceCounter(&shadow_0, v25) /* likely */;
            v26->f0x28_64 = shadow_0 - v26->f0x28_64;
            v24->f0x70_32 = v24->f0x70_32 - 1;
            v26->f0xc_32 = v26->f0xc_32 + 1;
            v26->f0x10_64 = v26->f0x10_64 + v26->f0x28_64;
            v24->f0x68_64 = v24->f0x68_64 - 4;
            v27 = (uint64_t)*(uint32_u *)v24->f0x68_64 * 56 + v24->f0x60_64 + 24;
            *(uint64_u *)v27 = *(uint64_u *)v27 + v26->f0x28_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)v1->f0x0_64, 0);
    return;
}
