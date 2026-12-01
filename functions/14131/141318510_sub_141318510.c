/* sub_141318510 @ 0x141318510
 * 580 bytes, 40 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131852d __chkstk
 *   0x141318547 sub_14028edf0
 *   0x141318580 sub_1412bd7d0
 *   0x141318595 sub_141252d80
 *   0x1413185a9 sub_140279090
 *   0x1413185b9 sub_1412396e0
 *   0x1413185cd sub_140279090
 *   0x1413185e1 sub_141296020
 *   0x1413185f9 sub_1412964c0
 *   0x141318611 sub_1411e5bc0
 *   0x141318621 sub_141227660
 *   0x141318632 sub_1412964b0
 *   0x141318647 sub_141296850
 *   0x14131865c sub_141213b40
 *   0x141318676 sub_141213ba0
 *   0x141318697 sub_1412bd4a0
 *   0x1413186aa sub_1412bd760
 *   0x1413186d0 sub_1412393e0
 *   0x1413186e8 sub_141296110
 *   0x1413186f0 sub_1412931c0
 *   0x141318701 sub_141239170
 *   0x14131870c sub_1412393d0
 *   0x14131871d sub_141239180
 *   0x14131872b sub_141213b10
 * structure: 25 ifs, 0 switches, 0 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141318510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141318510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141296020_1 * */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318510_0) == 116, "");

struct s_141239170_0; /* likely: accessed elsewhere (types.h) */

struct s_141318510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318510_32) == 24, "");

struct s_141296020_1; /* likely: accessed elsewhere (types.h) */

struct s_141213ba0_0; /* likely: accessed elsewhere (types.h) */

// 0x141318510 sub_141318510 (580 bytes)
// likely: the result (heuristic)
uint64_t sub_141318510(struct s_141318510_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v5, v8, v9, v10, v12, v13;
    uint64_t v2, v11, v14;
    struct s_141239170_0 *v3;
    struct s_141318510_32 *v4;
    struct s_141213ba0_0 *v6;
    struct s_141296020_1 *v7;
    bool v15;
    int32_t v16;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0 || a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        if (a1->f0x3c_32 != 3) goto L_1413185b6;
    } else {
        a1->f0x3c_32 = 3;
    }
    if (a1->f0x8_64 == 0) {
        if (v1 != 0) {
            v2 = v1;
        } else {
            v2 = sub_1412bd7d0(a1->f0x18_32);
            a1->f0x14_32 = v2;
            if ((uint32_t)v2 == 0) {
                return 0;
            }
        }
        v3 = (struct s_141239170_0 *)sub_141252d80(a1->f0x0_64, (uint32_t)v2);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_141318510_32 *)sub_140279090(v3);
        v5 = 0;
        v6 = NULL;
        goto L_b28;
    }
L_1413185b6:
    v3 = (struct s_141239170_0 *)sub_1412396e0(a1->f0x0_64);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141318510_32 *)sub_140279090(v3);
    v7 = (struct s_141296020_1 *)a1->f0x8_64;
    if (v7 != NULL) {
        if ((uint32_t)sub_141296020(v4, v7) == 0) {
            v5 = 0;
            v6 = NULL;
            goto L_b35;
        }
    }
    if ((uint32_t)sub_1412964c0(v4, a1->f0x28_64, a1->f0x30_64) == 0) {
        v5 = 0;
        v6 = NULL;
    } else {
        v8 = a1->f0x38_32;
        if (v8 == -1) {
            v9 = a1->f0x48_32;
            if (v9 != 0) {
                sub_1412964b0(v4, v9);
            }
        } else {
            sub_1411e5bc0(v4, v8);
            v10 = a1->f0x44_32;
            if (v10 != -1) {
                sub_141227660(v4, v10);
            }
        }
        v11 = a1->f0x50_64;
        if (v11 != 0) {
            if ((uint32_t)sub_141296850(v4, v11, a1->f0x58_64) == 0) {
                v5 = 0;
                v6 = NULL;
                goto L_b35;
            }
        }
        a1->f0x60_64 = a2;
        a1->f0x68_64 = a3;
        v6 = (struct s_141213ba0_0 *)sub_141213b40();
        if (v6 != NULL) {
            sub_141213ba0(v6, sub_141319560, a1);
        }
        if ((a1->f0x10_8 & 4) == 0) {
            v5 = 0;
        } else {
            v12 = a1->f0x3c_32;
            v13 = a1->f0x18_32;
            if (v12 != 0) {
                v14 = sub_1412bd760(v3, v12, v13, a1->f0x20_32, v6);
            } else {
                v14 = sub_1412bd4a0(v3, v13, a1->f0x40_32, v6);
            }
            v5 = v14;
            if ((int32_t)v14 < 1) {
                sub_141239180(v3);
                v15 = (v5 == 0) | ((v5 >> 31) & 1);
                sub_141213b10(v6);
                return v15 ? 0 : (uint64_t)v3;
            }
        }
    L_b28:
        if ((a1->f0x10_8 & 3) != 0) {
            if (v4->f0x0_64 == 0 || v4->f0x10_64 == 0) goto L_b35;
            v16 = a1->f0x4c_32;
            if (v16 >= 1) {
                sub_1412393e0(v3, (uint32_t)v16);
            }
            sub_141296110(v4, 4, a1->f0x3c_32 == 1);
            if ((int32_t)sub_1412931c0(v3) < 1) goto L_b35;
        }
        sub_141239170(v3, 0xf000);
        sub_1412393d0(v3, a1->f0x70_32);
        v5 = 1;
    }
L_b35:
    if ((int32_t)v5 > 0) {
        v15 = (v5 == 0) | ((v5 >> 31) & 1);
        sub_141213b10(v6);
        return v15 ? 0 : (uint64_t)v3;
    }
    sub_141239180(v3);
    v15 = (v5 == 0) | ((v5 >> 31) & 1);
    sub_141213b10(v6);
    return v15 ? 0 : (uint64_t)v3;
}
