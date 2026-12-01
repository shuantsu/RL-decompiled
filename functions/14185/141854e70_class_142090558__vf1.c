/* class_142090558::vf1 @ 0x141854e70
 * name: class_142090558::vf1 (vtable); C name class_142090558__vf1
 * 933 bytes, 21 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff840, unwind sub_1419ff84c, unwind sub_1419ff858, unwind sub_1419ff864
 * calls:
 *   0x141854ea6 sub_1417d0550
 *   0x141854ec6 TlsGetValue (import)
 *   0x141854ed4 sub_14180d7e0
 *   0x141854ee1 sub_1417dbf90
 *   0x141854ef7 sub_1417c06e0
 *   0x141854f18 sub_141773420
 *   0x141854f2c (indirect)
 *   0x141854f36 sub_1417734d0
 *   0x141854f47 sub_14174f580
 *   0x141854f84 sub_141855d70
 *   0x141854fbd sub_1417c2b50
 *   0x141854fd6 sub_1417c2b50
 *   0x141854fe3 TlsGetValue (import)
 *   0x141854ff1 sub_14180d7e0
 *   0x141854ffe sub_1417d9950
 *   0x141855014 sub_1417c07d0
 *   0x141855022 sub_1417d0550
 *   0x14185503f TlsGetValue (import)
 *   0x14185504d sub_14180d7e0
 *   0x14185505a sub_1417dbf90
 *   0x141855070 sub_1417c06e0
 *   0x141855081 sub_141773420
 *   0x141855110 (indirect)
 *   0x14185513c sub_1417734d0
 *   0x141855149 TlsGetValue (import)
 *   0x14185515a sub_14180d7e0
 *   0x1418551a1 QueryPerformanceCounter (import)
 *   0x1418551ee sub_1417c07d0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_142090558 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142090558 vtable_142090558 [code]
 * interface:
 *   signature: void class_142090558__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090558; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64 */

struct s_141854e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e70_32) == 88, "");

struct s_141854e70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141854e70_34 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e70_33) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_141854e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e70_34) == 26, "");

struct s_141854e70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e70_35) == 24, "");

struct s_141854e70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e70_36) == 32, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

struct s_141854e70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141854e70_38 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e70_37) == 132, "");

struct s_141854e70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e70_38) == 28, "");

struct s_141854e70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[92];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e70_39) == 128, "");

struct s_141854e70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_141854e70_41 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e70_40) == 116, "");

struct s_141854e70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[4];
    uint32_t f0x2e4_32;
    uint64_t f0x2e8_64;
    uint8_t _pad_0x2f0[16];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854e70_41) == 776, "");

// 0x141854e70 class_142090558__vf1 (933 bytes)
// likely: that there is no result (heuristic)
void class_142090558__vf1(struct class_142090558 *this)
{
    struct s_141854e70_33 *v1;
    struct s_1417dbf90_0 *v2;
    void *v3, *v4, *v5, *v13, *v17;
    uint32_t v6, v7, v9, v15, v18, v20;
    struct s_141854e70_36 *v8;
    struct s_1417d9950_0 *v10;
    struct s_141854e70_37 *v11;
    struct s_1417dbf90_0 *v12;
    uint64_t v14, v22;
    struct s_141854e70_39 *v16;
    struct s_141854e70_40 *v19;
    struct s_141854e70_41 *v21;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_7c;
    uint128_t local_70;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_48;
    uint8_t local_40[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_48 = 0xfffffffffffffffe;
    v1 = (struct s_141854e70_33 *)sub_1417d0550(*(uint64_u *)(this->f0x50_64 + 80));
    local_b8 = 12;
    local_b0 = (uint64_t)v1;
    local_a8 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 12);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 24), 0);
    if ((uint32_t)((this->f0x10_64 - this->f0x8_64) >> 3) != 0) {
        v3 = (void *)this->f0x48_64;
        *(ptr_u *)shadow_0 = v3;
        sub_141773420(v3);
        v4 = *(ptr_u *)(*(uint64_u *)this->f0x8_64 + 16);
        VCALL(v4, 89)(v4) /* likely */;
        sub_1417734d0(v3);
    }
    sub_14174f580((void *)this + 32, this->f0x38_32, local_40);
    v5 = (void *)this->f0x20_64;
    *(uint32_u *)shadow_0 = 0;
    if ((uint32_t)((this->f0x10_64 - this->f0x8_64) >> 3) == 0) {
        v6 = 0;
    } else {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(this->f0x8_64 + ((uint64_t)v7 << 3));
            sub_141855d70(v8, v5, shadow_0);
            v9 = v7 + 1;
            v7 = v9;
            v5 = v5 + (uint64_t)v8->f0x1c_32 * 12;
        } while (v7 < (uint32_t)((this->f0x10_64 - this->f0x8_64) >> 3));
        v6 = *(uint32_u *)shadow_0;
    }
    sub_1417c2b50(*(uint64_u *)(this->f0x50_64 + 80) + 112, 281, v6);
    sub_1417c2b50(*(uint64_u *)(this->f0x50_64 + 80) + 112, 283, v6);
    v10 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32, __noarg, v6) /* likely */;
    if (v10 == NULL) {
        v10 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v10, 12);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 24), 0);
    v11 = (struct s_141854e70_37 *)sub_1417d0550(*(uint64_u *)(this->f0x50_64 + 80));
    local_b8 = 13;
    local_b0 = (uint64_t)v11;
    local_a8 = 0;
    v12 = (struct s_1417dbf90_0 *)TlsGetValue(v11->f0x80_32) /* likely */;
    if (v12 == NULL) {
        v12 = (struct s_1417dbf90_0 *)sub_14180d7e0(v11, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v12, 13);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v11->f0x0_64 + 26), 0);
    v13 = (void *)this->f0x40_64;
    *(ptr_u *)shadow_0 = v13;
    sub_141773420(v13);
    v14 = this->f0x20_64;
    if ((uint32_t)((this->f0x10_64 - this->f0x8_64) >> 3) != 0) {
        v15 = 0;
        do {
            v16 = *(ptr_u *)(this->f0x8_64 + ((uint64_t)v15 << 3));
            local_9c = 0;
            local_88 = 0;
            local_7c = 0;
            local_a0 = v16->f0x7c_32;
            local_98 = v14;
            local_90 = 0;
            local_80 = 12;
            local_70 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
            local_60 = 0xff7fffff;
            local_5c = 0xff7fffff;
            local_58 = v16->f0x18_32;
            local_54 = v16->f0x1c_32;
            v17 = (void *)v16->f0x10_64;
            VCALL(v17, 73)(v17, &local_a0, &local_70) /* likely */;
            v18 = v15 + 1;
            v15 = v18;
            v14 = v14 + (uint64_t)v16->f0x1c_32 * 12;
        } while (v15 < (uint32_t)((this->f0x10_64 - this->f0x8_64) >> 3));
    }
    sub_1417734d0(v13);
    v19 = (struct s_141854e70_40 *)TlsGetValue(v11->f0x80_32) /* likely */;
    if (v19 == NULL) {
        v19 = (struct s_141854e70_40 *)sub_14180d7e0(v11, __noarg, __noarg, __noarg) /* likely */;
    }
    v20 = (uint32_t)((int64_t)(v19->f0x10_64 - v19->f0x8_64) / 56) - 1;
    if (v20 >= 14) {
        v21 = (struct s_141854e70_41 *)v19->f0x60_64;
        if (v21->f0x2d8_64 != 0) {
            QueryPerformanceCounter(shadow_0, v20) /* likely */;
            v21->f0x300_64 = *(uint64_u *)shadow_0 - v21->f0x300_64;
            v19->f0x70_32 = v19->f0x70_32 - 1;
            v21->f0x2e4_32 = v21->f0x2e4_32 + 1;
            v21->f0x2e8_64 = v21->f0x2e8_64 + v21->f0x300_64;
            v19->f0x68_64 = v19->f0x68_64 - 4;
            v22 = (uint64_t)*(uint32_u *)v19->f0x68_64 * 56 + v19->f0x60_64 + 24;
            *(uint64_u *)v22 = *(uint64_u *)v22 + v21->f0x300_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v11->f0x0_64 + 26), 0);
    return;
}
