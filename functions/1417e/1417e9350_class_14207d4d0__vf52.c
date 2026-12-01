/* class_14207d4d0::vf52 @ 0x1417e9350
 * name: class_14207d4d0::vf52 (vtable); C name class_14207d4d0__vf52
 * 1358 bytes, 47 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fde19, unwind sub_1419fde25
 * calls:
 *   0x1417e9398 sub_141773420
 *   0x1417e93c7 TlsGetValue (import)
 *   0x1417e93d5 sub_14180d7e0
 *   0x1417e93e2 sub_1417dbf90
 *   0x1417e93f9 sub_1417c06e0
 *   0x1417e9571 sub_14185ffa0
 *   0x1417e964d sub_1418ac580
 *   0x1417e9687 sub_1418a7ff0
 *   0x1417e96fb (indirect)
 *   0x1417e973a (indirect)
 *   0x1417e978d sub_141857ad0
 *   0x1417e97a5 sub_141884ea0
 *   0x1417e97bf TlsGetValue (import)
 *   0x1417e97d0 sub_14180d7e0
 *   0x1417e9818 QueryPerformanceCounter (import)
 *   0x1417e9867 sub_1417c07d0
 *   0x1417e9870 sub_1417734d0
 *   0x1417e987e __security_check_cookie
 * structure: 26 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 *   0x14255b968 g_14255b968 read 8
 * class: class_14207d4d0 (slot 52, introduced)
 * vtable slots:
 *   slot 52 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf52(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x30_64, f0x108_64, f0x110_64, f0x198_64, f0x1a0_64, f0x240_64, f0x468_64, f0x470_64, f0x518_64, f0x5d0_64, f0x68c_32 */

struct s_1417e9350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417e9350_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9350_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e9350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[42];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9350_33) == 44, "");

struct s_1417e9350_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9350_34) == 28, "");

struct s_1417e9350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9350_35) == 16, "");

struct s_1417e9350_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[191];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[64];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[128];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint8_t f0x248_8;
    uint8_t _pad_0x249[3];
    uint32_t f0x24c_32;
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint32_t f0x264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9350_36) == 616, "");

struct s_1417e9350_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1417e9350_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9350_37) == 72, "");

struct s_1417e9350_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[191];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[4];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[56];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[128];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint8_t f0x248_8;
    uint8_t _pad_0x249[3];
    uint32_t f0x24c_32;
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint32_t f0x264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9350_38) == 616, "");

struct s_1418ac580_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a7ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e9350_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[28];
    uint64_t f0x168_64; /* struct s_1417e9350_40 * */
    uint8_t _pad_0x170[4];
    uint16_t f0x174_16;
    uint8_t _pad_0x176[1];
    uint8_t f0x177_8;
    uint8_t _pad_0x178[44];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9350_39) == 424, "");

struct s_1417e9350_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9350_40) == 24, "");

struct s_141884ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e9350_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1417e9350_42 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9350_41) == 116, "");

struct s_1417e9350_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
    uint8_t _pad_0x4a0[4];
    uint32_t f0x4a4_32;
    uint64_t f0x4a8_64;
    uint8_t _pad_0x4b0[16];
    uint64_t f0x4c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9350_42) == 1224, "");

// 0x1417e9350 class_14207d4d0__vf52 (1358 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf52(struct class_14207d4d0 *this, void *a2)
{
    void *v1, *v18, *v23, *v29;
    struct s_1417e9350_32 *v2;
    struct s_1417dbf90_0 *v3;
    bool v4;
    struct s_1417e9350_34 *v5;
    uint64_t v6, v7, v21, v27, v28, v30, v34;
    struct s_1417e9350_35 *v8;
    struct s_1417e9350_36 *v9;
    uint32_t v10, v12, v14, v15, v16, v17, v19, v20, v26, v32;
    struct s_1417e9350_38 *v11;
    struct s_1418ac580_0 *v13;
    struct s_1417e9350_39 *v22;
    struct s_1417e9350_40 *v24;
    uint16_t v25;
    struct s_1417e9350_41 *v31;
    struct s_1417e9350_42 *v33;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint128_t local_60;
    uint64_t local_50;

    local_88 = 0xfffffffffffffffe;
    v1 = (void *)this + 664;
    local_80 = (uint64_t)v1;
    sub_141773420(v1);
    v2 = (struct s_1417e9350_32 *)this->f0x518_64;
    local_90 = (uint64_t)v2;
    local_78 = 21;
    local_70 = (uint64_t)v2;
    local_68 = 0;
    v3 = (struct s_1417dbf90_0 *)TlsGetValue(v2->f0x80_32) /* likely */;
    if (v3 == NULL) {
        v3 = (struct s_1417dbf90_0 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v3, 21);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v2->f0x0_64 + 42), 0);
    v4 = a2 == NULL;
    if (!v4) {
        *(uint32_u *)a2 = this->f0x68c_32;
    }
    v5 = (struct s_1417e9350_34 *)this->f0x5d0_64;
    v6 = v5->f0x0_64;
    v7 = v6 + ((uint64_t)v5->f0x18_32 << 3);
    while (v6 != v7) {
        v8 = *(ptr_u *)v6;
        if (v8->f0xc_32 != 0) goto continue_1417e94fa;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (void *)v8 - 8;
        }
        v9->f0x24c_32 = v9->f0x190_32;
        v9->f0x250_32 = v9->f0x194_32;
        v9->f0x254_32 = v9->f0x198_32;
        v9->f0x258_32 = v9->f0x19c_32;
        v9->f0x25c_32 = v9->f0x1a0_32;
        v9->f0x260_32 = v9->f0x1a4_32;
        v9->f0x264_32 = v9->f0x1a8_32;
        v9->f0x1ac_32 = v9->f0x1ac_32 + 1;
        v9->f0x230_32 = v9->f0x138_32;
        v9->f0x234_32 = v9->f0x13c_32;
        v9->f0x238_32 = v9->f0x140_32;
        v9->f0x23c_32 = v9->f0x144_32;
        v9->f0x240_32 = v9->f0x148_32;
        v9->f0x244_32 = v9->f0x14c_32;
        v9->f0x248_8 = v9->f0x78_8 == 0;
    continue_1417e94fa:
        v6 = v6 + 8;
    }
    if ((uint32_t)((this->f0x470_64 - this->f0x468_64) >> 3) != 0) {
        v10 = 0;
        do {
            v11 = *(ptr_u *)(*(uint64_u *)(this->f0x468_64 + ((uint64_t)v10 << 3)) + 64);
            if (v11->f0x78_8 == 0) {
                local_60 = 0;
                local_50 = 0;
                sub_14185ffa0(v11->f0x154_32, 2, &local_60);
                v11->f0x24c_32 = v11->f0x190_32;
                v11->f0x250_32 = v11->f0x194_32;
                v11->f0x254_32 = v11->f0x198_32;
                v11->f0x258_32 = v11->f0x19c_32;
                v11->f0x25c_32 = v11->f0x1a0_32;
                v11->f0x260_32 = v11->f0x1a4_32;
                v11->f0x264_32 = v11->f0x1a8_32;
                v11->f0x1ac_32 = v11->f0x1ac_32 + 1;
                v11->f0x230_32 = v11->f0x138_32;
                v11->f0x234_32 = v11->f0x13c_32;
                v11->f0x238_32 = v11->f0x140_32;
                v11->f0x23c_32 = v11->f0x144_32;
                v11->f0x240_32 = v11->f0x148_32;
                v11->f0x244_32 = v11->f0x14c_32;
                v11->f0x248_8 = v11->f0x78_8 == 0;
                v6 = __clobbered_rdx;
                v7 = __clobbered_r8;
            }
            v12 = v10 + 1;
            v10 = v12;
        } while (v10 < (uint32_t)((this->f0x470_64 - this->f0x468_64) >> 3));
    }
    v13 = (struct s_1418ac580_0 *)this->f0x240_64;
    if (v13 != NULL) {
        sub_1418ac580(v13, v6, v7, __noarg) /* likely */;
    }
    if ((uint32_t)((this->f0x1a0_64 - this->f0x198_64) >> 3) != 0) {
        v14 = 0;
        do {
            local_98 = 0;
            sub_1418a7ff0(*(uint64_u *)(this->f0x198_64 + ((uint64_t)v14 << 3)));
            if (v4 || *(uint32_u *)a2 != 0) goto continue_1417e96a2;
            v15 = local_98;
            if (v15 != 0) {
                *(uint32_u *)a2 = v15;
            }
        continue_1417e96a2:
            v16 = v14 + 1;
            v14 = v16;
        } while (v14 < (uint32_t)((this->f0x1a0_64 - this->f0x198_64) >> 3));
    }
    v17 = this->f0x2c_32;
    v18 = (void *)this->f0x30_64;
    if (v17 != 0) {
        v19 = 0;
        v20 = v17;
        do {
            v21 = (uint64_t)v19 << 3;
            v22 = *(ptr_u *)(v18 + v21);
            if (v22->f0x174_16 != 0xffff) {
                v22->f0x148_32 = v22->f0x148_32 & 0xfffffffd;
                v23 = *(ptr_u *)((void *)this + ((uint64_t)v22->f0x177_8 << 3) + 616);
                VCALL(v23, 4)(v23, (void *)v22 + 312) /* likely */;
            }
            v24 = (struct s_1417e9350_40 *)v22->f0x168_64;
            v25 = v22->f0x174_16;
            if (v25 != 0xffff) {
                v26 = v22->f0x148_32;
                if (((uint8_t)v26 & 2) == 0) {
                    v22->f0x148_32 = v26 | 2;
                    v27 = v24->f0x10_64 + (uint64_t)v25 * 24;
                    v28 = *(uint64_u *)&g_14255b968;
                    if (v28 != 0) {
                        ((fn_t)v28)(v22->f0x140_64, v27, v24) /* likely */;
                    }
                }
            }
            v22->f0x1a4_32 = v22->f0x1a4_32 & 0xfffffff7;
            if (((uint8_t)(v22->f0x1a4_32 >> 2) & 1) != 0) {
                v19 = v19 + 1;
            } else {
                this->f0x2c_32 = this->f0x2c_32 - 1;
                v29 = (void *)this->f0x30_64;
                *(uint64_u *)(v29 + v21) = *(uint64_u *)(v29 + ((uint64_t)this->f0x2c_32 << 3));
                v22->f0x1a4_32 = v22->f0x1a4_32 & 0xfffffffd;
                v20 = v20 - 1;
            }
        } while (v19 < v20);
        v2 = (struct s_1417e9350_32 *)local_90;
    }
    sub_141857ad0((void *)this + 608);
    v30 = this->f0x108_64;
    while (v30 != this->f0x110_64) {
        sub_141884ea0(*(uint64_u *)v30);
        v30 = v30 + 8;
    }
    v31 = (struct s_1417e9350_41 *)TlsGetValue(v2->f0x80_32) /* likely */;
    if (v31 == NULL) {
        v31 = (struct s_1417e9350_41 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    v32 = (uint32_t)((int64_t)(v31->f0x10_64 - v31->f0x8_64) / 56) - 1;
    if (v32 >= 22) {
        v33 = (struct s_1417e9350_42 *)v31->f0x60_64;
        if (v33->f0x498_64 != 0) {
            QueryPerformanceCounter(&local_90, v32) /* likely */;
            v33->f0x4c0_64 = local_90 - v33->f0x4c0_64;
            v31->f0x70_32 = v31->f0x70_32 - 1;
            v33->f0x4a4_32 = v33->f0x4a4_32 + 1;
            v33->f0x4a8_64 = v33->f0x4a8_64 + v33->f0x4c0_64;
            v31->f0x68_64 = v31->f0x68_64 - 4;
            v34 = (uint64_t)*(uint32_u *)v31->f0x68_64 * 56 + v31->f0x60_64 + 24;
            *(uint64_u *)v34 = *(uint64_u *)v34 + v33->f0x4c0_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v2->f0x0_64 + 42), 0);
    sub_1417734d0(v1);
    return;
}
