/* sub_1414843e0 @ 0x1414843e0
 * 1136 bytes, 16 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414843f7 __chkstk
 *   0x141484484 (indirect)
 *   0x1414844b3 (indirect)
 *   0x141484525 (indirect)
 *   0x141484542 (indirect)
 *   0x1414845a3 sub_141483910
 *   0x1414847e4 (indirect)
 *   0x141484807 (indirect)
 *   0x141484818 sub_141484300
 *   0x141484823 (indirect)
 *   0x141484842 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 *   0x1423a1b10 g_1423a1b10 arg|stored
 *   0x1423a1e38 g_1423a1e38 stored
 * class: class_1420163c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1414843e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414843e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414843e0_2) == 12, "");

struct class_1420163c0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_1414843e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414843e0_32) == 24, "");

struct s_1414843e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414843e0_33) == 8, "");

// 0x1414843e0 sub_1414843e0 (1136 bytes)
// likely: the result (heuristic)
uint64_t sub_1414843e0(struct class_1420163c0 *this, void *a2, struct s_1414843e0_2 *a3)
{
    uint32_t v1, v2, v3, v6, v13, v14, v17, v18, v21, v22, v23, v24, v25, v29, v30, v32, v34, v37, v38,
        v40, v42, v44;
    uint64_t v4, v9, v10, v12, v15, v19, v27, v28, v31, v33, v35, v36, v39, v41;
    void *v5, *v7;
    uint8_t v8, v11;
    struct class_1420163c0 *v16;
    uint128_t v20;
    bool v26;
    uint16_t v43;
    uint8_t local_27d8;
    uint8_t local_27c8[16];
    uint8_t local_27b8[16];
    uint32_t local_27a8;
    uint32_t local_27a4;
    uint32_t local_27a0;
    uint64_t local_2798;
    uint64_t local_2790;
    uint32_t local_2788;
    uint32_t local_2784;
    uint64_t local_2780;
    uint64_t local_2778;
    uint64_t local_2770;
    uint32_t local_2768;
    uint32_t local_2764;
    uint64_t local_2760;
    uint64_t local_2758;
    uint64_t local_2750;
    uint8_t local_2748[64];
    uint8_t local_2708[4032];
    uint8_t local_1748[5120];
    uint8_t local_348[768];

    __chkstk();
    v1 = a3->f0x8_32;
    local_2798 = (uint64_t)this;
    local_2778 = 0;
    local_2770 = 0;
    local_2780 = (uint64_t)&g_1423a1b10;
    v2 = v1 << 2;
    local_2788 = v2;
    v3 = v1 * 6;
    local_2768 = v2;
    local_2784 = v3;
    local_2764 = v3;
    local_2760 = (uint64_t)&g_1423a1e38;
    v4 = a3->f0x4_32;
    local_2758 = 0;
    local_2750 = 0;
    local_2790 = (uint64_t)a3;
    local_27a0 = v1;
    v5 = *(ptr_u *)(*(uint64_u *)(this->f0x48_64 + v4 * 40 + 32) + 16);
    v6 = (uint32_t)VCALL(v5, 4)(v5, &g_1423a1b10) /* likely */;
    v7 = *(ptr_u *)a2;
    v8 = v6 == 9;
    local_27d8 = v8;
    v9 = VTCALL(v7, 1)(a2, v6 != 9 ? (uint64_t)&local_2768 : (uint64_t)&local_2788, 1, &g_1422b5a40) /* likely */;
    if ((uint8_t)v9 == 0) {
        return v9;
    }
    local_27a8 = 0;
    if (v1 != 0) {
        v10 = 0;
        v11 = v8;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        for (;;) {
            if ((uint32_t)v10 >= 64) {
                VCALL(a2, 3)(a2, 0, (uint32_t)(v12 << 2), v11 == 0 ? (uint64_t)local_2748 : (uint64_t)local_1748, 256) /* likely */;
                VCALL(a2, 4)(a2, 0, v13, local_348, 384) /* likely */;
                v10 = 0;
                v12 = (uint32_t)v12 + 64;
                v13 = v13 + 384;
            }
            v16 = (struct class_1420163c0 *)local_2798;
            v17 = v10 << 2;
            v18 = (uint32_t)(v10 * 3) << 1;
            v19 = v16->f0x48_64 + (uint64_t)(*(uint32_u *)(local_2790 + 4) + v14) * 40;
            v20 = *(uint128_u *)(*(uint64_u *)(v19 + 32) + 32);
            local_27a4 = *(uint32_u *)(v19 + 4);
            *(uint128_u *)local_27b8 = v20;
            *(uint128_u *)local_27c8 = *(uint128_u *)(v19 + 16);
            sub_141483910(v16, local_27c8, local_27b8);
            v21 = *(uint32_u *)local_27c8;
            v22 = *(uint32_u *)&local_27c8[4];
            v23 = *(uint32_u *)local_27b8;
            v24 = *(uint32_u *)&local_27b8[4];
            v25 = *(uint32_u *)&local_27c8[8];
            v26 = local_27d8 == 0;
            if (v26) {
                v27 = (uint64_t)local_2708 + ((uint64_t)v17 << 4);
                *(uint32_u *)(v27 - 60) = v22;
                *(uint32_u *)(v27 - 52) = v24;
                *(uint32_u *)(v27 - 64) = v21;
                *(uint32_u *)(v27 - 56) = v23;
                v28 = (uint64_t)local_2708 + ((uint64_t)(v17 + 1) << 4);
                *(uint32_u *)(v28 - 60) = v22;
                v29 = *(uint32_u *)&local_27b8[8];
                *(uint32_u *)(v28 - 64) = v25;
                *(uint32_u *)(v28 - 52) = v24;
                v30 = *(uint32_u *)&local_27c8[12];
                *(uint32_u *)(v28 - 56) = v29;
                v31 = (uint64_t)local_2708 + ((uint64_t)(v17 + 2) << 4);
                *(uint32_u *)(v31 - 64) = v25;
                v32 = *(uint32_u *)&local_27b8[12];
                *(uint32_u *)(v31 - 52) = v32;
                *(uint32_u *)(v31 - 60) = v30;
                *(uint32_u *)(v31 - 56) = v29;
                v33 = (uint64_t)local_2708 + ((uint64_t)(v17 + 3) << 4);
                *(uint32_u *)(v33 - 64) = v21;
                *(uint32_u *)(v33 - 60) = v30;
                *(uint32_u *)(v33 - 56) = v23;
                *(uint32_u *)(v33 - 52) = v32;
            } else {
                v34 = local_27a4;
                v35 = (uint64_t)local_2708 + (uint64_t)v17 * 20;
                *(uint32_u *)(v35 + 4036) = v22;
                *(uint32_u *)(v35 + 4048) = v24;
                *(uint32_u *)(v35 + 4032) = v21;
                *(uint32_u *)(v35 + 4044) = v23;
                *(uint32_u *)(v35 + 4040) = v34;
                v36 = (uint64_t)local_2708 + (uint64_t)(v17 + 1) * 20;
                *(uint32_u *)(v36 + 4036) = v22;
                v37 = *(uint32_u *)&local_27b8[8];
                *(uint32_u *)(v36 + 4032) = v25;
                *(uint32_u *)(v36 + 4048) = v24;
                v38 = *(uint32_u *)&local_27c8[12];
                *(uint32_u *)(v36 + 4044) = v37;
                *(uint32_u *)(v36 + 4040) = v34;
                v39 = (uint64_t)local_2708 + (uint64_t)(v17 + 2) * 20;
                *(uint32_u *)(v39 + 4032) = v25;
                v40 = *(uint32_u *)&local_27b8[12];
                *(uint32_u *)(v39 + 4048) = v40;
                *(uint32_u *)(v39 + 4036) = v38;
                *(uint32_u *)(v39 + 4044) = v37;
                *(uint32_u *)(v39 + 4040) = v34;
                v41 = (uint64_t)local_2708 + (uint64_t)(v17 + 3) * 20;
                *(uint32_u *)(v41 + 4032) = v21;
                *(uint32_u *)(v41 + 4036) = v38;
                *(uint32_u *)(v41 + 4044) = v23;
                *(uint32_u *)(v41 + 4048) = v40;
                *(uint32_u *)(v41 + 4040) = v34;
            }
            *(uint16_u *)(local_2708 + ((uint64_t)v18 << 1) + 9152) = v15;
            v42 = (uint32_t)v10 + 1;
            *(uint16_u *)(local_2708 + ((uint64_t)(v18 + 1) << 1) + 9152) = v15 + 1;
            v43 = v15 + 2;
            *(uint16_u *)(local_2708 + ((uint64_t)(v18 + 2) << 1) + 9152) = v43;
            *(uint16_u *)(local_2708 + ((uint64_t)(v18 + 3) << 1) + 9152) = v43;
            *(uint16_u *)(local_2708 + ((uint64_t)(v18 + 4) << 1) + 9152) = v15 + 3;
            v44 = local_27a8 + 1;
            *(uint16_u *)(local_2708 + ((uint64_t)(v18 + 5) << 1) + 9152) = v15;
            local_27a8 = v44;
            if (v44 >= local_27a0) break;
            v10 = v42;
            v11 = local_27d8;
            v14 = v44;
            v15 = (uint32_t)v15 + 4;
        }
        if ((uint32_t)v10 != -1) {
            VCALL(a2, 3)(a2, 0, (uint32_t)(v12 << 2), v26 ? (uint64_t)local_2748 : (uint64_t)local_1748, v42 << 2) /* likely */;
            VCALL(a2, 4)(a2, 0, (uint32_t)(v12 * 3) << 1, local_348, v42 * 6) /* likely */;
            v9 = (VCALL(a2, 2)(a2) /* likely */ & 0xffffffffffffff00) | 1;
            return v9;
        }
    }
    sub_141484300(__noarg, a2);
    v9 = (VCALL(a2, 2)(a2) /* likely */ & 0xffffffffffffff00) | 1;
    return v9;
}
