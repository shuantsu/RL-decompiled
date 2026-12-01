/* sub_1417cea30 @ 0x1417cea30
 * 1391 bytes, 58 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd327
 * calls:
 *   0x1417cea76 sub_141773420
 *   0x1417cea7f sub_141773420
 *   0x1417ceb3d sub_141814fa0
 *   0x1417ceb54 (indirect)
 *   0x1417ceb73 (indirect)
 *   0x1417ceb80 SetEvent (import)
 *   0x1417ceb8c sub_1418150e0
 *   0x1417cec5c TlsGetValue (import)
 *   0x1417cec6a sub_14180d7e0
 *   0x1417cec77 sub_1417dbf90
 *   0x1417cec8d sub_1417c06e0
 *   0x1417ced3e (indirect)
 *   0x1417ced47 (indirect)
 *   0x1417cee0b sub_141819710
 *   0x1417cee1f (indirect)
 *   0x1417cee28 (indirect)
 *   0x1417cee5a sub_141855390
 *   0x1417cee8f sub_1418180c0
 *   0x1417ceee6 sub_141819d00
 *   0x1417ceef8 sub_1418180c0
 *   0x1417cef1c TlsGetValue (import)
 *   0x1417cef2a sub_14180d7e0
 *   0x1417cef37 sub_1417d9950
 *   0x1417cef4d sub_1417c07d0
 *   0x1417cef57 sub_1417734d0
 *   0x1417cef6d sub_1417734d0
 * tail calls:
 *   SetEvent
 * structure: 31 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417cea30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm9, xmm10}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x70_64, f0x220_64, f0x228_64, f0x258_32, f0x260_64, f0x278_8, f0x279_8, f0x560_64, f0x568_64, f0x620_64, f0x628_64, f0x7e0_32, f0x7e4_32, f0x808_32, f0x80c_32, … (22 in all) */

struct s_1417cea30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6744];
    uint32_t f0x1a58_32;
    uint32_t f0x1a5c_32;
    uint8_t _pad_0x1a60[16];
    uint32_t f0x1a70_32;
    uint32_t f0x1a74_32;
    uint8_t _pad_0x1a78[16];
    uint32_t f0x1a88_32;
    uint32_t f0x1a8c_32;
    uint8_t _pad_0x1a90[16];
    uint32_t f0x1aa0_32;
    uint32_t f0x1aa4_32;
    uint8_t _pad_0x1aa8[16];
    uint32_t f0x1ab8_32;
    uint32_t f0x1abc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cea30_32) == 6848, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417cea30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[14];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cea30_33) == 16, "");

struct s_141819710_0; /* likely: accessed elsewhere (types.h) */

struct s_141855390_0; /* likely: accessed elsewhere (types.h) */

struct s_1418180c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141819d00_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1417cea30 sub_1417cea30 (1391 bytes)
// likely: that there is no result (heuristic)
void sub_1417cea30(struct class_14207a490 *this)
{
    void *v1, *v7, *v8, *v9, *v26, *v27, *v37, *v40, *v41;
    uint32_t v2, v5, v6, v25, v28, v31, v32, v35, v36, v39, v42, v43, v44, v46;
    float v3, v4, v29, v30, v33, v34;
    uint64_t v10, v45;
    struct s_1417cea30_32 *v11, *v13, *v15, *v17, *v19;
    int32_t v12, v14, v16, v18, v20;
    struct s_1417dbf90_0 *v21;
    bool v22;
    uint128_t v23, v24;
    int64_t v38;
    struct s_1417d9950_0 *v47;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    local_88 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_14255ab80;
    if ((this->f0x894_8 & 0x40) == 0) {
        sub_141773420(v1 + 232);
    }
    sub_141773420(this->f0x20_64);
    v2 = this->f0x86c_32;
    v3 = this->f0x868_f32;
    v4 = this->f0x80c_f32;
    if (this->f0x870_32 != 1) {
        this->f0x808_f32 = v4 + this->f0x808_f32;
        this->f0x7e4_f32 = v3;
        v5 = f32_to_i64_trunc(this->f0x808_f32 / v3 + 1e-6f);
        v6 = v5 < v2 ? v5 : v2;
        this->f0x7e0_32 = v6;
        this->f0x808_f32 = f32_min_x86(this->f0x808_f32 - (float)(int64_t)(uint64_t)v6 * v3, v3);
    } else {
        this->f0x7e4_f32 = v4;
        this->f0x7e0_32 = 1;
    }
    v7 = (void *)this + 168;
    sub_141814fa0(v7, __noarg, this->f0x7e0_32, __noarg) /* likely */;
    v8 = (void *)this->f0x628_64;
    VCALL(v8, 13)(v8, this->f0x7e4_32) /* likely */;
    if (this->f0x278_8 != 0) {
        v9 = (void *)this->f0x628_64;
        v10 = this->f0x7e0_32;
        VCALL(v9, 47)(v9, v10) /* likely */;
    }
    SetEvent((void *)this + 1600) /* likely */;
    sub_1418150e0(v7);
    *(uint32_u *)(this->f0x70_64 + 6744) = 0;
    v11 = (struct s_1417cea30_32 *)this->f0x70_64;
    v12 = v11->f0x1a58_32;
    if (v12 > (int32_t)v11->f0x1a5c_32) {
        v11->f0x1a5c_32 = v12;
    }
    *(uint32_u *)(this->f0x70_64 + 6768) = 0;
    v13 = (struct s_1417cea30_32 *)this->f0x70_64;
    v14 = v13->f0x1a70_32;
    if (v14 > (int32_t)v13->f0x1a74_32) {
        v13->f0x1a74_32 = v14;
    }
    *(uint32_u *)(this->f0x70_64 + 6792) = 0;
    v15 = (struct s_1417cea30_32 *)this->f0x70_64;
    v16 = v15->f0x1a88_32;
    if (v16 > (int32_t)v15->f0x1a8c_32) {
        v15->f0x1a8c_32 = v16;
    }
    *(uint32_u *)(this->f0x70_64 + 6816) = 0;
    v17 = (struct s_1417cea30_32 *)this->f0x70_64;
    v18 = v17->f0x1aa0_32;
    if (v18 > (int32_t)v17->f0x1aa4_32) {
        v17->f0x1aa4_32 = v18;
    }
    *(uint32_u *)(this->f0x70_64 + 6840) = 0;
    v19 = (struct s_1417cea30_32 *)this->f0x70_64;
    v20 = v19->f0x1ab8_32;
    if (v20 > (int32_t)v19->f0x1abc_32) {
        v19->f0x1abc_32 = v20;
    }
    local_80 = 7;
    local_78 = (uint64_t)&this->f0x9c0_64;
    local_70 = 0;
    v21 = (struct s_1417dbf90_0 *)TlsGetValue(this->f0xa40_32) /* likely */;
    if (v21 == NULL) {
        v21 = (struct s_1417dbf90_0 *)sub_14180d7e0((void *)this + 2496, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v21, 7);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(this->f0x9c0_64 + 14), 0);
    v22 = this->f0x7e0_32 == 0;
    if (v22) {
        v23 = 0;
    } else {
        v23 = this->f0x7e4_32;
    }
    if (v22) {
        v24 = 0;
    } else {
        v24 = this->f0x7e4_32;
    }
    if (this->f0x279_8 == 0) {
        v25 = this->f0x258_32;
    } else {
        v25 = (int64_t)(this->f0x228_64 - this->f0x220_64) >> 3;
    }
    if (v25 != 0) {
        if (this->f0x279_8 == 0) {
            v26 = (void *)this->f0x260_64;
        } else {
            v26 = (void *)this->f0x220_64;
        }
        do {
            v27 = *(ptr_u *)v26;
            shadow_0 = 0;
            shadow_1 = 0;
            VCALL(v27, 7)(v27, &shadow_0, &shadow_1, &shadow_2, 0) /* likely */;
            v28 = (uint32_t)VCALL(v27, 0)(v27) /* likely */;
            if (v28 == 1) {
                v29 = this->f0x80c_f32;
                if (shadow_2 != 1) {
                    v30 = as_f32(shadow_0);
                    v31 = shadow_1;
                    v32 = f32_to_i64_trunc(v29 / v30 + 1e-6f);
                    if ((v32 < v31 ? v32 : v31) == 0) goto continue_b41;
                    v23 = (uint128_t)as_u32(v30);
                } else {
                    v23 = (uint128_t)as_u32(v29);
                }
            } else {
                if (v28 != 2) goto continue_b41;
                v33 = this->f0x80c_f32;
                if (shadow_2 != v28 - 1) {
                    v34 = as_f32(shadow_0);
                    v35 = shadow_1;
                    v36 = f32_to_i64_trunc(v33 / v34 + 1e-6f);
                    if ((v36 < v35 ? v36 : v35) == 0) goto continue_b41;
                    v24 = (uint128_t)as_u32(v34);
                } else {
                    v24 = (uint128_t)as_u32(v33);
                }
            }
        continue_b41:
            v25 = v25 - 1;
            v26 = v26 + 8;
        } while (v25 != 0);
    }
    if (this->f0x278_8 == 0) {
        v37 = (void *)this->f0x560_64;
        v38 = this->f0x568_64 - (uint64_t)v37;
        if ((uint32_t)((uint64_t)v38 >> 3) != 0) {
            v39 = v38 >> 3;
            do {
                sub_141819710(*(uint64_u *)v37);
                v37 = v37 + 8;
                v39 = v39 - 1;
            } while (v39 != 0);
        }
    }
    v40 = (void *)this->f0x628_64;
    v41 = (void *)VCALL(v40, 1)(v40) /* likely */;
    if ((VCALL(v41, 2)(v41) /* likely */ >> 11) & 1) {
        sub_141855390(this->f0x620_64, this->f0x560_64, (int64_t)(this->f0x568_64 - this->f0x560_64) >> 3, v23, (uint32_t)v24);
        if ((uint32_t)((this->f0x568_64 - this->f0x560_64) >> 3) != 0) {
            v42 = 0;
            do {
                sub_1418180c0(*(uint64_u *)(this->f0x560_64 + ((uint64_t)v42 << 3)), 0);
                v43 = v42 + 1;
                v42 = v43;
            } while (v42 < (uint32_t)((this->f0x568_64 - this->f0x560_64) >> 3));
        }
    } else if ((uint32_t)((this->f0x568_64 - this->f0x560_64) >> 3) != 0) {
        v44 = 0;
        do {
            v45 = (uint64_t)v44 << 3;
            sub_141819d00(*(uint64_u *)(this->f0x560_64 + v45), v23, v24, 0);
            sub_1418180c0(*(uint64_u *)(this->f0x560_64 + v45), 0);
            v46 = v44 + 1;
            v44 = v46;
        } while (v44 < (uint32_t)((this->f0x568_64 - this->f0x560_64) >> 3));
    }
    v47 = (struct s_1417d9950_0 *)TlsGetValue(this->f0xa40_32) /* likely */;
    if (v47 == NULL) {
        v47 = (struct s_1417d9950_0 *)sub_14180d7e0((void *)this + 2496, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v47, 7);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(this->f0x9c0_64 + 14), 0);
    sub_1417734d0(this->f0x20_64);
    if ((this->f0x894_8 & 0x40) == 0) {
        sub_1417734d0(v1 + 232);
    }
    SetEvent((void *)this + 1584) /* likely */; return;
}
