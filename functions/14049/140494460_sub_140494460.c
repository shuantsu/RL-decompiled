/* sub_140494460 @ 0x140494460
 * 1095 bytes, 32 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1a50, unwind sub_1419c1a90, unwind sub_1419c1aa0
 * calls:
 *   0x1404944a9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404944bf sub_140a8f700
 *   0x1404944e6 (indirect)
 *   0x1404944ef sub_140498d70
 *   0x14049456f sub_140498d70
 *   0x140494603 class_141bff430::class_141bff430
 *   0x140494617 sub_140550b60
 *   0x14049462e (indirect)
 *   0x140494633 sub_14054abe0
 *   0x140494640 atexit
 *   0x14049466c sub_14057d9c0
 *   0x1404946d5 (indirect)
 *   0x1404946df sub_14041a910
 *   0x1404946fd (indirect)
 *   0x14049471a (indirect)
 *   0x140494729 sub_1405778a0
 *   0x14049479b (indirect)
 *   0x1404947ef (indirect)
 *   0x14049482f (indirect)
 *   0x14049484e (indirect)
 *   0x140494868 (indirect)
 *   0x140494874 class_141b7b258::~class_141b7b258
 *   0x140494880 __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x141b85978 g_141b85978 stored
 *   0x141ba44f0 g_141ba44f0 stored
 *   0x1422c2830 g_1422c2830 read 8
 *   0x1422c2840 g_1422c2840 addr
 *   0x1422c2940 g_1422c2940 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f5380 g_1424f5380 read|write|arg 8
 *   0x1424f53c8 g_1424f53c8 read|write 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140494460()  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140494460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2224];
    uint64_t f0x8b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494460_32) == 2232, "");

struct s_140494460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494460_33) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140494460_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494460_34) == 76, "");

struct s_140494460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494460_35) == 286, "");

struct s_140494460_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494460_36) == 56, "");

struct s_140494460_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494460_37) == 200, "");

struct s_140494460_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2224];
    uint64_t f0x8b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494460_38) == 2232, "");

// 0x140494460 sub_140494460 (1095 bytes)
// likely: that there is no result (heuristic)
void sub_140494460(void)
{
    uint64_t v1, v6, v15, v22, v24, v25, v28, v32, v34;
    void *v2, *v5, *v8, *v14, *v17, *v23, *v26, *v27, *v29, *v30, *v31, *v33, *v35;
    struct s_140494460_33 *v3;
    int32_t v4, v9, v13, v18;
    uint32_t v7, v10, v16, v19, v21;
    struct s_14057d9c0_2 *v11;
    struct s_140494460_34 *v12;
    struct s_140494460_35 *v20;
    uint8_t local_138[80];
    uint64_t local_e8;
    uint64_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;

    local_38 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    AK__TempAlloc__DumpTempAllocsToFile();
    local_e8 = (uint64_t)&g_141ba44f0;
    v1 = sub_140a8f700();
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 153)(v2, *(uint64_u *)(*(uint64_u *)&g_142506988 + 2224), *(uint64_u *)v1) /* likely */;
    v3 = (struct s_140494460_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v4 = v3->f0x48_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = v3->f0x40_64;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v3 + 56 : 0) | v6) + (((uint64_t)((int64_t)v4 - 1) & 0x422c2940) << 2));
        if (v7 == -1) {
            v5 = NULL;
        } else {
            v8 = (void *)v3->f0x0_64;
            v9 = v7;
            for (;;) {
                v5 = v8 + (int64_t)v9 * 24;
                if (*(uint64_u *)v5 == (uint64_t)&g_1422c2940) break;
                v10 = *(uint32_u *)(v5 + 16);
                if (v10 == -1) {
                    v5 = NULL;
                    break;
                }
                v9 = v10;
            }
        }
    }
    v11 = *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
    v12 = (struct s_140494460_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v13 = v12->f0x48_32;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v15 = v12->f0x40_64;
        v16 = *(uint32_u *)(((v15 == 0 ? (uint64_t)v12 + 56 : 0) | v15) + (((uint64_t)((int64_t)v13 - 1) & 0x422c2840) << 2));
        if (v16 == -1) {
            v14 = NULL;
        } else {
            v17 = (void *)v12->f0x0_64;
            v18 = v16;
            for (;;) {
                v14 = v17 + (int64_t)v18 * 24;
                if (*(uint64_u *)v14 == (uint64_t)&g_1422c2840) break;
                v19 = *(uint32_u *)(v14 + 16);
                if (v19 == -1) {
                    v14 = NULL;
                    break;
                }
                v18 = v19;
            }
        }
    }
    v20 = *(ptr_u *)(v14 == NULL ? 0 : (uint64_t)v14 + 8);
    v21 = *(uint32_u *)&g_1424f53c8;
    if (((uint8_t)v21 & 1) == 0) {
        *(uint32_u *)&g_1424f53c8 = v21 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f5380);
        *(ptr_u *)&g_1424f5380 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f5380);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f5380 + 48))(&g_1424f5380) /* likely */;
        }
        atexit(sub_141a06a10);
    }
    sub_14057d9c0(&g_1424f5380, *(uint64_u *)&g_1422c2830, v11, v20, 16, 0, 0);
    local_c8 = 0;
    local_b8 = local_b8 & 0xfffffffe;
    local_d8 = (uint64_t)&g_141b7b2c0;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0xc7efffffe0000000;
    local_98 = 0;
    local_88 = 0;
    local_80 = 0;
    v22 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 192);
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 200)(v23, v22) /* likely */;
    }
    local_b0 = v22;
    v24 = sub_14041a910();
    v25 = local_a8;
    if (v24 != 0) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 216)(v26, v24) /* likely */;
    }
    local_a8 = v24;
    if (v25 != 0) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 242)(v27, v25) /* likely */;
    }
    if ((v20->f0x20_8 & 1) == 0) {
        sub_1405778a0(v20);
    }
    v28 = v20->f0x60_64;
    if (v20->f0x11a_16 != 0) {
        local_a0 = *(uint64_u *)&g_1423d18b8;
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 107)(v29, v28, v20->f0x118_16, v20->f0x11c_16, local_a8, local_b0, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    local_78 = u128(0x3f8000003f800000, 0xbf8000003f800000);
    *(uint64_u *)local_68 = 0xbf800000bf800000;
    *(uint64_u *)&local_68[8] = 0x3f80000000000000;
    local_58 = u128(0x3f800000, 0x3f8000003f800000);
    local_48 = 0x3f800000bf800000;
    v30 = *(ptr_u *)&g_1424f43b0;
    VCALL(v30, 169)(v30, 1, 2, &local_78, 16) /* likely */;
    local_78 = u128(0xffffffffffffffff, 0xffffffff00000000);
    *(uint32_u *)local_68 = 0xffffffff;
    *(uint64_u *)&local_68[8] = 0;
    v31 = *(ptr_u *)&g_1424f43b0;
    VCALL(v31, 63)(v31, *(uint64_u *)(*(uint64_u *)&g_142506988 + 2224), 1, &local_78) /* likely */;
    local_d8 = (uint64_t)&g_141b7b2c0;
    v32 = local_a8;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_1424f43b0;
        VCALL(v33, 242)(v33, v32) /* likely */;
    }
    v34 = local_b0;
    if (v34 != 0) {
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 226)(v35, v34) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&local_d8);
    __security_check_cookie(local_38 ^ (uint64_t)local_138) /* likely */;
    return;
}
