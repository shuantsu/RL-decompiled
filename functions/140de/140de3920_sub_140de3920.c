/* sub_140de3920 @ 0x140de3920
 * 1330 bytes, 58 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de393c QueryPerformanceCounter (import)
 *   0x140de39b0 QueryPerformanceCounter (import)
 *   0x140de3a28 sub_1403963c0
 *   0x140de3a48 (indirect)
 *   0x140de3a71 QueryPerformanceCounter (import)
 *   0x140de3abc QueryPerformanceCounter (import)
 *   0x140de3b08 Sleep (import)
 *   0x140de3b12 QueryPerformanceCounter (import)
 *   0x140de3b43 QueryPerformanceCounter (import)
 *   0x140de3b74 Sleep (import)
 *   0x140de3b7e QueryPerformanceCounter (import)
 *   0x140de3bbd Sleep (import)
 *   0x140de3bc7 QueryPerformanceCounter (import)
 *   0x140de3bf4 Sleep (import)
 *   0x140de3bfe QueryPerformanceCounter (import)
 *   0x140de3c32 Sleep (import)
 *   0x140de3c3c QueryPerformanceCounter (import)
 *   0x140de3c69 QueryPerformanceCounter (import)
 *   0x140de3cb4 sub_1403963c0
 *   0x140de3d1c sub_1406b8c00
 *   0x140de3d28 sub_1406bc870
 *   0x140de3da9 sub_14094d1d0
 *   0x140de3dce sub_14094d1d0
 * structure: 32 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e497f0 u"Detected negative delta time - on AMD systems please install..."
 *   0x141e49a20 u"Detected negative delta time - on AMD systems please install..."
 * globals:
 *   0x1422b1450 g_1422b1450 read 8
 *   0x1422b1458 g_1422b1458 read|write 8
 *   0x1422b1460 g_1422b1460 write 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1422c4298 g_1422c4298 read 4
 *   0x1422c429c g_1422c429c read 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8ed8 g_1423b8ed8 read 4
 *   0x1423c1700 g_1423c1700 write 8
 *   0x1423c179c g_1423c179c read 4
 *   0x1423c17a4 g_1423c17a4 read 4
 *   0x1423d18b8 g_1423d18b8 read|write 8
 *   0x1424f2878 g_1424f2878 read 4
 *   0x1424f6b38 g_1424f6b38 read|write 4
 *   0x1424fb810 g_1424fb810 read 8
 *   (6 more)
 * interface:
 *   signature: void sub_140de3920()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140de3920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140de3920_33 * */
    uint8_t _pad_0x58[2672];
    union { uint32_t f0xac8_32; float f0xac8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3920_32) == 2764, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140de3920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140de3920_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3920_33) == 136, "");

struct s_140de3920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_140de3920_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3920_34) == 408, "");

struct s_140de3920_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3920_35) == 216, "");

struct s_140de3920_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3920_36) == 1560, "");

struct s_140de3920_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1896];
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3920_37) == 1900, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140de3920_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* struct s_140de3920_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3920_38) == 1560, "");

struct s_140de3920_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[732];
    uint32_t f0x2dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3920_39) == 736, "");

// 0x140de3920 sub_140de3920 (1330 bytes)
// likely: that there is no result (heuristic)
void sub_140de3920(void)
{
    uint32_t v1, v4, v29;
    double v2, v3, v5, v6, v7, v13, v15, v16, v17, v20, v28;
    uint64_t v8, v18, v19;
    uint128_t v9, v12, v14;
    void *v10, *v22;
    float v11, v25;
    struct s_140de3920_32 *v21, *v23;
    struct s_140de3920_33 *v24;
    struct s_140de3920_34 *v26;
    struct s_140de3920_35 *v27;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint32_u *)&g_142512238;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142512238 = v1 | 1;
        QueryPerformanceCounter(shadow_0) /* likely */;
        *(double_u *)&g_142512230 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - 0.0001;
    }
    if (*(uint32_u *)&g_1423b8ed8 != 0 || *(uint32_u *)&g_1423c179c != 0) {
        v2 = *(double_u *)&g_142511818;
        *(uint32_u *)&g_14251223c = 1;
        v3 = *(double_u *)&g_1423d18b8;
        *(double_u *)&g_1423c1700 = v3;
        if (!(v2 > 0.0)) {
            v2 = *(double_u *)&g_1422b1450;
        }
        *(double_u *)&g_142512230 = v3;
        *(double_u *)&g_1422b1458 = v2;
        *(double_u *)&g_1423d18b8 = v3 + v2;
        return;
    }
    *(uint64_u *)&g_1423c1700 = *(uint64_u *)&g_1423d18b8;
    QueryPerformanceCounter(shadow_0) /* likely */;
    v4 = *(uint32_u *)&g_14251223c;
    v5 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    *(double_u *)&g_1423d18b8 = v5;
    if (v4 == 0) {
        v6 = *(double_u *)&g_142512230;
    } else {
        *(uint32_u *)&g_14251223c = 0;
        v7 = v5 - *(double_u *)&g_1422b1458;
        *(double_u *)&g_142512230 = v7;
        v6 = v7;
    }
    v8 = v_fconvert64to32x2((uint128_t)as_u64(v5 - v6));
    if (!(0.0f > as_f32((uint32_t)v8))) {
        v9 = v8;
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Detected negative delta time - on AMD systems please install http://files.aoaforums.com/I3199-setup.zip.html") /* likely */;
        v9 = 0x3c23d70a;
    }
    v10 = *(ptr_u *)&g_1424fb810;
    v11 = as_f32((uint32_t)VCALL(v10, 82)(v10, v9, 1) /* likely */);
    if (!(v11 > 0.0f)) {
        v12 = 0;
    } else {
        v12 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f / v11 - as_f32((uint32_t)v9), 0.0f)), 0, 32);
    }
    QueryPerformanceCounter(&shadow_1) /* likely */;
    if (as_f32((uint32_t)v12) > 0.0f) {
        v13 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v12)) + *(double_u *)&g_1423d18b8;
        if (*(uint32_u *)&g_1422c4298 == 0) {
            if (*(uint32_u *)&g_1422c429c != 0) {
                v14 = 0;
                Sleep(v14) /* likely */;
            }
        } else if (*(uint32_u *)&g_1424f2878 == 0) {
            if (*(uint32_u *)&g_1423c17a4 == 0) {
                if (as_f32((uint32_t)v12) > 0.005f) {
                    Sleep(insert128(v12, as_u32(as_f32((uint32_t)v12) - 0.002f), 0, 32)) /* likely */;
                }
                QueryPerformanceCounter(shadow_0) /* likely */;
                while (v13 > (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0) {
                    Sleep(0.0) /* likely */;
                    QueryPerformanceCounter(shadow_0) /* likely */;
                }
            } else {
                QueryPerformanceCounter(shadow_0) /* likely */;
                v15 = v13 - 0.001 - 0.001;
                while (v15 > (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0) {
                    Sleep(0.001f) /* likely */;
                    QueryPerformanceCounter(shadow_0) /* likely */;
                }
                QueryPerformanceCounter(shadow_0) /* likely */;
                while (v13 > (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0) {
                    Sleep(0.0) /* likely */;
                    QueryPerformanceCounter(shadow_0) /* likely */;
                }
            }
        } else {
            Sleep(v12) /* likely */;
        }
        QueryPerformanceCounter(shadow_0) /* likely */;
        *(double_u *)&g_1423d18b8 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    }
    QueryPerformanceCounter(shadow_0) /* likely */;
    v16 = *(double_u *)&g_1423d18b8;
    v17 = v16 - *(double_u *)&g_142512230;
    *(uint32_u *)&g_1424f6b38 = *(uint32_u *)&g_1424f6b38 + (*(uint32_u *)shadow_0 - shadow_1);
    *(double_u *)&g_1422b1458 = v17;
    if (!(0.0 > v17)) {
        v18 = as_u64(v17);
        v19 = as_u64(v16);
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Detected negative delta time - on AMD systems please install http://files.aoaforums.com/I3199-setup.zip.html") /* likely */;
        v19 = *(uint64_u *)&g_1423d18b8;
        *(uint64_u *)&g_1422b1458 = 0x3f847ae147ae147b;
        v18 = 0x3f847ae147ae147b;
    }
    v20 = *(double_u *)&g_142511818;
    if (v20 > 0.0) {
        *(double_u *)&g_1422b1458 = v20;
        v18 = as_u64(v20);
    }
    v21 = *(ptr_u *)&g_1424fb810;
    *(uint64_u *)&g_1422b1460 = v18;
    *(uint64_u *)&g_142512230 = v19;
    if (v21 == NULL) {
        return;
    }
    v22 = *(ptr_u *)&g_1424fb838;
    if (v22 != NULL) {
        v23 = v21;
    } else {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v22 = *(ptr_u *)&g_1424fb838;
        v18 = *(uint64_u *)&g_1422b1458;
        v23 = *(ptr_u *)&g_1424fb810;
        if (v22 == NULL) goto L_b43;
    }
    v24 = (struct s_140de3920_33 *)v21->f0x50_64;
    if (v24 == NULL) {
        return;
    }
    while (v24 != v22) {
        v24 = (struct s_140de3920_33 *)v24->f0x80_64;
        if (v24 == NULL) {
            return;
        }
    }
L_b43:
    v25 = v23->f0xac8_f32;
    if (!(v25 > 0.0f)) {
        return;
    }
    v26 = *(ptr_u *)&g_1424ffc98;
    if (v26 == NULL) {
        return;
    }
    v27 = (struct s_140de3920_35 *)v26->f0x190_64;
    if (v27 != NULL) {
        if (v27->f0xd0_64 != 0) {
            v28 = as_f64(v18);
            *(double_u *)&g_1422b1458 = f64_min_x86(v28, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v25))));
            return;
        }
    }
    if (*(uint64_u *)(sub_14094d1d0(v26, 0) + 1552) != 0) {
        v29 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1896);
        if (*(uint32_u *)(*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1552) + 732) == v29) {
            v28 = *(double_u *)&g_1422b1458;
            *(double_u *)&g_1422b1458 = f64_min_x86(v28, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v25))));
        }
    }
    return;
}
