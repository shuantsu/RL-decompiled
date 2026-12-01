/* sub_14117b380 @ 0x14117b380
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\rrarenaallocator.h:410
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions)
 * 1671 bytes, 52 blocks, 393 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419faa20
 * calls:
 *   0x14117b399 __chkstk
 *   0x14117b444 sub_141195620
 *   0x14117b4c0 sub_14116b0e0
 *   0x14117b4d5 sub_14116b2f0
 *   0x14117b4ea sub_141195620
 *   0x14117b505 sub_141195620
 *   0x14117b655 sub_141195c00
 *   0x14117b678 sub_14116b2c0
 *   0x14117b6c4 sub_141195c00
 *   0x14117b6ea sub_14116b2c0
 *   0x14117b747 sub_1411795c0
 *   0x14117b78e sub_1411236e0
 *   0x14117b7a4 (indirect)
 *   0x14117b7b5 sub_141124330
 *   0x14117b7e0 sub_141123040
 *   0x14117b857 sub_14116e480
 *   0x14117b8c4 sub_14116e480
 *   0x14117b90a memcpy (import)
 *   0x14117b9b1 (indirect)
 *   0x14117b9ce __security_check_cookie
 * structure: 29 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475c8 "oo2::rrScopeArenaAlloc::rrScopeArenaAlloc"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: i64@rax sub_14117b380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141195620_3; /* likely: accessed elsewhere (types.h) */

struct s_14117b380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117b380_32) == 40, "");

struct s_14117b380_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117b380_33) == 16, "");

// 0x14117b380 sub_14117b380 (1671 bytes)
// likely: the result (heuristic)
uint64_t sub_14117b380(uint64_t a1, uint64_t a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12)
{
    void *v1, *v28, *v30, *v37, *v38, *v43, *v50, *v51, *v52, *v53;
    struct s_141195620_3 *v2;
    uint32_t v3, v31, v39;
    uint128_t v4, v15;
    int64_t v5, v9, v10, v12, v14, v25, v26, v27, v29, v40, v44;
    int32_t v6, v7, v8, v33, v34;
    float v11, v16, v45;
    uint64_t v13, v18, v19, v20, v21, v22, v23, v24, v32, v41, v42, v46, v47, v48;
    bool v17, v36;
    struct s_14117b380_32 *v35;
    struct s_14117b380_33 *v49;
    uint8_t local_1108[8];
    uint32_t local_1100;
    uint32_t local_10fc;
    uint64_t local_10f8;
    uint8_t local_10f0[8];
    uint64_t local_10e8;
    uint64_t local_10e0;
    uint64_t local_10d8;
    uint64_t local_10d0;
    uint64_t local_10c8;
    uint64_t local_10c0;
    uint64_t local_10b8;
    uint64_t local_10b0;
    uint64_t local_10a8;
    uint64_t local_10a0;
    uint8_t local_1098[1024];
    uint8_t local_c98[1024];
    uint8_t local_898[1024];
    uint8_t local_498[1024];

    __chkstk();
    local_10a0 = 0xfffffffffffffffe;
    local_10e8 = a4;
    local_10e0 = (uint64_t)a3;
    local_10c8 = a2;
    local_10d0 = a1;
    v1 = (void *)a5;
    *(ptr_u *)local_10f0 = v1;
    local_10d8 = a6;
    v2 = (struct s_141195620_3 *)a10;
    local_10f8 = (uint64_t)v2;
    local_10c0 = a12;
    v3 = a9;
    v4 = sub_141195620(v1, a4, v3, v2);
    v5 = a4 + 128;
    v6 = (uint32_t)((v5 + (uint64_t)(uint8_t)(v5 >> 63)) >> 8);
    v7 = v6 < 8 ? v6 : 8;
    v8 = v7 > 1 ? v7 : 1;
    v9 = v8 + 1;
    *(uint64_u *)local_1108 = v9;
    v10 = 0;
    v11 = as_f32((uint32_t)v4);
    v12 = a4;
    v13 = (uint32_t)v8;
    do {
        v14 = v12 / v9;
        sub_14116b0e0(a3, v14, local_1098, 256, 0);
        sub_141188a80(local_c98, *(uint64_u *)local_10f0, local_1098);
        v15 = sub_141195620(local_1098, v14, v3, local_10f8);
        v16 = as_f32((uint32_t)sub_141195620(local_c98, a4 - v14, v3, local_10f8)) + as_f32((uint32_t)v15) + 6.0f;
        v17 = !(v11 > v16);
        if (v17) goto continue_b6;
        v18 = (uint64_t)local_1098;
        v19 = (uint64_t)local_898;
        v20 = 8;
        do {
            *(uint128_u *)v19 = *(uint128_u *)v18;
            *(uint128_u *)(v19 + 16) = *(uint128_u *)(v18 + 16);
            *(uint128_u *)(v19 + 32) = *(uint128_u *)(v18 + 32);
            *(uint128_u *)(v19 + 48) = *(uint128_u *)(v18 + 48);
            *(uint128_u *)(v19 + 64) = *(uint128_u *)(v18 + 64);
            *(uint128_u *)(v19 + 80) = *(uint128_u *)(v18 + 80);
            *(uint128_u *)(v19 + 96) = *(uint128_u *)(v18 + 96);
            *(uint128_u *)(v19 + 112) = *(uint128_u *)(v18 + 112);
            v18 = v18 + 128;
            v19 = v19 + 128;
            v20 = v20 - 1;
        } while (v20 != 0);
        v21 = (uint64_t)local_c98;
        v22 = (uint64_t)local_498;
        v23 = 8;
        do {
            *(uint128_u *)v22 = *(uint128_u *)v21;
            *(uint128_u *)(v22 + 16) = *(uint128_u *)(v21 + 16);
            *(uint128_u *)(v22 + 32) = *(uint128_u *)(v21 + 32);
            *(uint128_u *)(v22 + 48) = *(uint128_u *)(v21 + 48);
            *(uint128_u *)(v22 + 64) = *(uint128_u *)(v21 + 64);
            *(uint128_u *)(v22 + 80) = *(uint128_u *)(v21 + 80);
            *(uint128_u *)(v22 + 96) = *(uint128_u *)(v21 + 96);
            *(uint128_u *)(v22 + 112) = *(uint128_u *)(v21 + 112);
            v21 = v21 + 128;
            v22 = v22 + 128;
            v23 = v23 - 1;
        } while (v23 != 0);
        v11 = v16;
    continue_b6:
        v10 = v17 ? v10 : v14;
        v12 = v12 + a4;
        v9 = *(uint64_u *)local_1108;
        v13 = v13 - 1;
    } while (v13 != 0);
    if (v10 == 0) {
        return 0xffffffffffffffff;
    }
    v24 = 64;
    v25 = a4 - v10;
    do {
        v26 = (int32_t)(v24 << 1);
        v27 = (uint32_t)v24;
        while (v25 >= v26) {
            v28 = a3 + v10;
            if ((int32_t)sub_141195c00(v28, v27, local_898, v10, local_498, v25) > 0) break;
            v10 = v10 + v27;
            v25 = v25 - v27;
            sub_14116b2c0(v28, v27, local_498, local_898);
        }
        if (v10 < v26) goto continue_b18;
        v29 = (uint32_t)v24;
        v30 = a3 - v29 + v10;
        do {
            if ((int32_t)sub_141195c00(v30, v29, local_498, v25, local_898, v10) > 0) break;
            v25 = v25 + v29;
            v10 = v10 - v29;
            sub_14116b2c0(v30, v29, local_898, local_498);
            v30 = v30 - v29;
        } while (v10 >= v26);
        a3 = (void *)local_10e0;
    continue_b18:
        v31 = (uint32_t)v24 >> 2;
        v24 = v31;
    } while (v31 > 15);
    *(uint32_u *)local_1108 = v10;
    *(uint32_u *)&local_1108[4] = v25;
    *(uint32_u *)local_10f0 = 0;
    *(uint32_u *)&local_10f0[4] = v10;
    v32 = local_10e8;
    sub_1411795c0(a3, __noarg, local_898, local_1108, local_10f0, 2);
    v33 = *(uint32_u *)local_1108;
    v34 = *(uint32_u *)&local_1108[4];
    if (v33 < 32 || v34 < 32) {
        return 0xffffffffffffffff;
    }
    v35 = (struct s_14117b380_32 *)local_10d8;
    local_10b8 = (uint64_t)v35;
    local_10a8 = v32;
    v36 = v35 == NULL;
    if (v36) {
        v37 = (void *)((fn_t)*(uint64_u *)&g_142398520)(v32, 16) /* likely */;
        if (v37 == NULL) {
            sub_141124330(v32);
        }
        local_10b0 = (uint64_t)v37;
    } else {
        v37 = (void *)sub_1411236e0(v35, v32, 0);
        local_10b0 = (uint64_t)v37;
    }
    if (v37 == NULL) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    *(uint8_t *)v37 = 2;
    v38 = v37 + 1;
    v39 = a8 & 0xffffffef;
    local_1100 = 0x4e800000;
    v40 = sub_14116e480(v38, v37 + v32, a3, (int64_t)v33, v39, v3, local_10f8, &local_1100, 0x53800000, v35, a7, 0) /* likely */;
    if (v40 < 0) {
        v41 = local_10e8;
        v42 = 0xffffffffffffffff;
    } else {
        v43 = v38 + v40;
        local_10fc = 0x4e800000;
        v41 = local_10e8;
        v44 = sub_14116e480(v43, v37 + v41, a3 + v33, (int64_t)v34, v39, v3, local_10f8, &local_10fc, 0x53800000, v35, a7, 0) /* likely */;
        if (v44 < 0) {
            v42 = 0xffffffffffffffff;
        } else {
            v45 = as_f32(local_1100) + 6.0f + as_f32(local_10fc);
            if (v45 >= as_f32(a11)) {
                v42 = 0xffffffffffffffff;
            } else {
                v42 = (uint64_t)v43 + v44 - (uint64_t)v37;
                v46 = local_10d0;
                if (v46 + v42 > local_10c8) {
                    v42 = 0xffffffffffffffff;
                } else {
                    *(float_u *)local_10c0 = v45;
                    memcpy(v46, v37, v42) /* likely */;
                }
            }
        }
    }
    if (v36) {
        ((fn_t)*(uint64_u *)&g_142398528)(v37) /* likely */;
        return v42;
    }
    v47 = (v41 + 15) & 0xfffffffffffffff0;
    v48 = v35->f0x20_64;
    if (v48 != 0) {
        if ((uint64_t)v37 < v48 || (uint64_t)v37 >= v35->f0x18_64 + v35->f0x0_64) {
            ((fn_t)*(uint64_u *)&g_142398528)(v37) /* likely */;
            return v42;
        }
        v49 = v37 + v47;
        v49->f0x8_64 = 1;
        v50 = (void *)v35->f0x8_64;
        if ((uint64_t)v49 + 16 != (uint64_t)v50) {
            return v42;
        }
        v51 = (void *)v35->f0x20_64;
        if (v50 == v51) {
            return v42;
        }
        do {
            if (v49->f0x8_64 != 1) {
                return v42;
            }
            v35->f0x8_64 = v35->f0x8_64 + (0xfffffffffffffff0 - v49->f0x0_64);
            v52 = (void *)v35->f0x8_64;
            v49 = v52 - 16;
        } while (v52 != v51);
        return v42;
    }
    v53 = (void *)v35->f0x8_64;
    if ((uint64_t)v37 + v47 == (uint64_t)v53) {
        v35->f0x8_64 = (uint64_t)v53 - v47;
        return v42;
    }
    ((fn_t)*(uint64_u *)&g_142398528)(v37) /* likely */;
    return v42;
}
