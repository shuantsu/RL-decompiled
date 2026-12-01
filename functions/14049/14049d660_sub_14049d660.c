/* sub_14049d660 @ 0x14049d660
 * 1368 bytes, 43 blocks, 312 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1e00, unwind sub_1419c1e20
 * calls:
 *   0x14049d6b2 (indirect)
 *   0x14049d6f3 (indirect)
 *   0x14049d6f9 sub_14041a690
 *   0x14049d715 (indirect)
 *   0x14049d718 sub_14041a790
 *   0x14049d734 (indirect)
 *   0x14049d737 sub_140450250
 *   0x14049d753 (indirect)
 *   0x14049d765 (indirect)
 *   0x14049d794 sub_14049ebb0
 *   0x14049d79e sub_14049e2b0
 *   0x14049d7a8 sub_14049e970
 *   0x14049d7b2 sub_14049e070
 *   0x14049d7bc sub_14049f270
 *   0x14049d7c6 sub_14049edf0
 *   0x14049d7d0 sub_14049f030
 *   0x14049d7da sub_14049de30
 *   0x14049d7e4 sub_14049f4b0
 *   0x14049d7ee sub_14049e730
 *   0x14049d7f8 sub_14049dbf0
 *   0x14049d802 sub_14049e4f0
 *   0x14049d845 (indirect)
 *   0x14049d85a (indirect)
 *   0x14049d867 sub_140579ab0
 *   0x14049d89b sub_140a8b760
 *   0x14049d8ab sub_140a8b4c0
 *   0x14049d8bb sub_140a8b510
 *   0x14049d8cf (indirect)
 *   0x14049d8d5 sub_14041a690
 *   0x14049d8ee (indirect)
 *   0x14049d8f1 sub_14041a790
 *   0x14049d90a (indirect)
 *   0x14049d90d sub_140450250
 *   0x14049d926 (indirect)
 *   0x14049d92f sub_140498d70
 *   0x14049d9af sub_140498d70
 *   0x14049da43 class_141bff430::class_141bff430
 *   0x14049da57 sub_140550b60
 *   0x14049da6e (indirect)
 *   0x14049da73 sub_14054abe0
 *   0x14049da80 atexit
 *   0x14049daab sub_14057d9c0
 *   0x14049dab6 sub_1404a0f00
 *   0x14049db11 (indirect)
 *   0x14049db1e sub_140579ab0
 *   0x14049db4f sub_140a9ce90
 *   0x14049db75 sub_140a8f4a0
 *   0x14049db89 (indirect)
 *   0x14049db9a __security_check_cookie
 * structure: 16 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422bbf90 g_1422bbf90 addr
 *   0x1422c2830 g_1422c2830 read 8
 *   0x1422c2940 g_1422c2940 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f4b90 g_1424f4b90 read 4
 *   0x1424f4b94 g_1424f4b94 read 4
 *   0x1424f4f70 g_1424f4f70 read|write|arg 8
 *   0x1424f4fb8 g_1424f4fb8 read|write 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_14049d660(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14049d660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14049d660_32 * */
    uint8_t _pad_0x18[1332];
    uint32_t f0x54c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d660_0) == 1360, "");

struct s_14049d660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d660_32) == 132, "");

struct s_14049d660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d660_33) == 2200, "");

struct s_14049d660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d660_34) == 2200, "");

struct s_14049d660_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d660_35) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14049d660_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d660_36) == 76, "");

struct s_1404a0f00_0; /* likely: accessed elsewhere (types.h) */

struct s_14049d660_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d660_37) == 56, "");

// 0x14049d660 sub_14049d660 (1368 bytes)
// likely: that there is no result (heuristic)
void sub_14049d660(struct s_14049d660_0 *a1)
{
    struct s_14049d660_32 *v1;
    void *v2, *v3, *v5, *v7, *v9, *v10, *v12, *v13, *v15, *v17, *v19, *v21, *v24, *v27, *v33, *v36, *v41,
        *v43;
    uint64_t v4, v6, v8, v16, v18, v20, v25, v34;
    uint32_t v11, v14, v26, v29, v35, v38, v40, v42;
    struct s_14049d660_35 *v22;
    int32_t v23, v28, v32, v37;
    struct s_14057d9c0_2 *v30;
    struct s_14049d660_36 *v31;
    struct s_1404a0f00_0 *v39;
    uint32_t local_78;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14049d660_32 *)a1->f0x10_64;
    *(uint64_u *)local_58 = 0;
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 153)(v2, *(uint64_u *)(*(uint64_u *)&g_142506988 + 2192), 0) /* likely */;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0x3f80000000000000;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 176)(v3, 1, local_58, 0, 0x3f800000, 0, 0) /* likely */;
    v4 = sub_14041a690();
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 151)(v5, v4) /* likely */;
    v6 = sub_14041a790();
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 91)(v7, v6) /* likely */;
    v8 = sub_140450250();
    v9 = *(ptr_u *)&g_1424f43b0;
    VCALL(v9, 149)(v9, v8) /* likely */;
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 156)(v10, 7) /* likely */;
    v11 = v1->f0x80_32 - 1;
    if (v11 <= 11) {
        switch ((int64_t)(int32_t)v11) {
        case 0:
            sub_14049ebb0(v1) /* likely */;
            break;
        case 1:
            sub_14049e2b0(v1) /* likely */;
            break;
        case 2:
            sub_14049e970(v1) /* likely */;
            break;
        case 3:
            sub_14049e070(v1) /* likely */;
            break;
        case 4:
            sub_14049f270(v1) /* likely */;
            break;
        case 5:
            sub_14049edf0(v1) /* likely */;
            break;
        case 6:
            sub_14049f030(v1) /* likely */;
            break;
        case 7:
            sub_14049de30(v1) /* likely */;
            break;
        case 8:
            sub_14049f4b0(v1) /* likely */;
            break;
        case 9:
            sub_14049e730(v1) /* likely */;
            break;
        case 10:
            sub_14049dbf0(v1) /* likely */;
            break;
        case 11:
            sub_14049e4f0(v1) /* likely */;
            break;
        default:
            __unreachable();
        }
    }
    *(uint64_u *)local_58 = 0xffffffff00000000;
    *(uint64_u *)&local_58[8] = 0xffffffffffffffff;
    *(uint32_u *)local_48 = 0xffffffff;
    *(uint64_u *)&local_48[8] = 0;
    v12 = *(ptr_u *)&g_1424f43b0;
    VCALL(v12, 63)(v12, *(uint64_u *)(*(uint64_u *)&g_142506988 + 2192), 1, local_58) /* likely */;
    v13 = *(ptr_u *)&g_1424f43b0;
    VCALL(v13, 156)(v13, 15) /* likely */;
    v14 = (uint32_t)sub_140579ab0(&g_1422c3e00);
    if (v14 != 0) {
        sub_140a8b510(&g_142505eb0);
    } else if (*(uint32_u *)&g_1424f4b90 != v14) {
        sub_140a8b510(&g_142505eb0);
    } else if (*(uint32_u *)&g_1424f4b94 == v14) {
        sub_140a8b4c0(&g_142505eb0);
    } else if (a1->f0x54c_32 != v14) {
        sub_140a8b510(&g_142505eb0);
    } else {
        local_78 = 0;
        sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    }
    v15 = *(ptr_u *)&g_1424f43b0;
    VCALL(v15, 156)(v15, 7) /* likely */;
    v16 = sub_14041a690();
    v17 = *(ptr_u *)&g_1424f43b0;
    VCALL(v17, 151)(v17, v16) /* likely */;
    v18 = sub_14041a790();
    v19 = *(ptr_u *)&g_1424f43b0;
    VCALL(v19, 91)(v19, v18) /* likely */;
    v20 = sub_140450250();
    v21 = *(ptr_u *)&g_1424f43b0;
    VCALL(v21, 149)(v21, v20) /* likely */;
    v22 = (struct s_14049d660_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v23 = v22->f0x48_32;
    if (v23 == 0) {
        v24 = NULL;
    } else {
        v25 = v22->f0x40_64;
        v26 = *(uint32_u *)(((v25 == 0 ? (uint64_t)v22 + 56 : 0) | v25) + (((uint64_t)((int64_t)v23 - 1) & 0x422c2940) << 2));
        if (v26 == -1) {
            v24 = NULL;
        } else {
            v27 = (void *)v22->f0x0_64;
            v28 = v26;
            for (;;) {
                v24 = v27 + (int64_t)v28 * 24;
                if (*(uint64_u *)v24 == (uint64_t)&g_1422c2940) break;
                v29 = *(uint32_u *)(v24 + 16);
                if (v29 == -1) {
                    v24 = NULL;
                    break;
                }
                v28 = v29;
            }
        }
    }
    v30 = *(ptr_u *)(v24 == NULL ? 0 : (uint64_t)v24 + 8);
    v31 = (struct s_14049d660_36 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v32 = v31->f0x48_32;
    if (v32 == 0) {
        v33 = NULL;
    } else {
        v34 = v31->f0x40_64;
        v35 = *(uint32_u *)(((v34 == 0 ? (uint64_t)v31 + 56 : 0) | v34) + (((uint64_t)((int64_t)v32 - 1) & 0x422bbf90) << 2));
        if (v35 == -1) {
            v33 = NULL;
        } else {
            v36 = (void *)v31->f0x0_64;
            v37 = v35;
            for (;;) {
                v33 = v36 + (int64_t)v37 * 24;
                if (*(uint64_u *)v33 == (uint64_t)&g_1422bbf90) break;
                v38 = *(uint32_u *)(v33 + 16);
                if (v38 == -1) {
                    v33 = NULL;
                    break;
                }
                v37 = v38;
            }
        }
    }
    v39 = *(ptr_u *)(v33 == NULL ? 0 : (uint64_t)v33 + 8);
    v40 = *(uint32_u *)&g_1424f4fb8;
    if (((uint8_t)v40 & 1) == 0) {
        *(uint32_u *)&g_1424f4fb8 = v40 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f4f70);
        *(ptr_u *)&g_1424f4f70 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f4f70);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f4f70 + 48))(&g_1424f4f70) /* likely */;
        }
        atexit(sub_141a06c80);
    }
    sub_14057d9c0(&g_1424f4f70, *(uint64_u *)&g_1422c2830, v30, v39, 16, 0, 0);
    sub_1404a0f00(v39, a1);
    *(uint64_u *)local_58 = 0xbf8000003f800000;
    *(uint64_u *)&local_58[8] = 0x3f8000003f800000;
    *(uint64_u *)local_48 = 0xbf800000bf800000;
    *(uint64_u *)&local_48[8] = 0x3f80000000000000;
    local_38 = u128(0x3f800000, 0x3f8000003f800000);
    local_28 = 0x3f800000bf800000;
    v41 = *(ptr_u *)&g_1424f43b0;
    VCALL(v41, 169)(v41, 1, 2, local_58, 16) /* likely */;
    v42 = (uint32_t)sub_140579ab0(&g_1422c3e00);
    if (v42 != 0 || *(uint32_u *)&g_1424f4b90 != v42) {
        *(uint64_u *)local_58 = 0xffffffffffffffff;
        *(uint64_u *)&local_58[8] = 0xffffffffffffffff;
        sub_140a8f4a0(&g_142505eb0, 1, local_58);
    } else {
        *(uint64_u *)local_58 = 0xffffffffffffffff;
        *(uint64_u *)&local_58[8] = 0xffffffffffffffff;
        sub_140a9ce90(&g_142505eb0, local_58, 1) /* likely */;
    }
    v43 = *(ptr_u *)&g_1424f43b0;
    VCALL(v43, 156)(v43, 15) /* likely */;
    return;
}
