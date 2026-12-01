/* sub_14161bd80 @ 0x14161bd80
 * 911 bytes, 50 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161be67 (indirect)
 *   0x14161beb5 sub_141625540
 *   0x14161bec7 sub_1415b41e0
 *   0x14161becc NaN
 *   0x14161beee sub_141626760
 *   0x14161bf09 sub_1416257e0
 *   0x14161bf45 sub_141625d40
 *   0x14161bf53 sub_1415b41e0
 *   0x14161bf82 (indirect)
 *   0x14161bf94 sub_1413c5580
 *   0x14161bfbe sub_141625d40
 *   0x14161bfcc sub_1415b41e0
 *   0x14161bfdb sub_1413c5280
 *   0x14161bff8 (indirect)
 *   0x14161c00e class_14201a620::class_14201a620
 *   0x14161c038 (indirect)
 *   0x14161c047 sub_14135f700
 *   0x14161c0f7 (indirect)
 * structure: 15 ifs, 2 switches, 0 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14161bd80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161bd80_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* struct s_14161bd80_36 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161bd80_2) == 48, "");

struct s_14161bd80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64; /* struct s_14161bd80_36 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161bd80_1) == 32, "");

struct s_14161bd80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14161bd80_34 * */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_14161bd80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161bd80_0) == 80, "");

struct s_14161bd80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161bd80_32) == 24, "");

struct s_14161bd80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161bd80_33) == 28, "");

struct s_14161bd80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161bd80_34) == 72, "");

struct s_14161bd80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161bd80_35) == 28, "");

struct s_1414d69e0_1; /* likely: accessed elsewhere (types.h) */

struct class_14201a620; /* likely: a class, its layout is in types.h */

struct s_14161bd80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14161bd80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161bd80_36) == 48, "");

struct s_14161bd80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161bd80_37) == 124, "");

// 0x14161bd80 sub_14161bd80 (911 bytes)
// likely: that there is no result (heuristic)
void sub_14161bd80(struct s_14161bd80_0 *a1, struct s_14161bd80_1 *a2, struct s_14161bd80_2 *a3)
{
    uint32_t v1, v2, v3, v4, v20, v21, v26;
    void *v5, *v9, *v13, *v17, *v24;
    uint64_t v6, v8, v12, v22, v23;
    struct s_14161bd80_33 *v7, *v10;
    struct s_1414d69e0_1 *v11;
    struct class_14201a620 *v14;
    struct class_14201a620 *v15;
    struct s_14161bd80_36 *v16, *v18;
    struct s_14161bd80_37 *v19;
    struct s_14161bd80_35 *v25;
    uint128_t v27;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0x18_32;
    if ((int8_t)v1 > -1) {
        v2 = a2->f0x0_32 & 0x1f;
        if (v2 > 17) {
            v3 = 6;
            v4 = 0;
        } else {
            switch ((uint64_t)v2) {
            case 0:
                v3 = 0;
                v4 = 0;
                break;
            case 1:
                v3 = 2;
                v4 = 0;
                break;
            case 2:
                v3 = 3;
                v4 = 0;
                break;
            case 3:
                v3 = 4;
                v4 = 0;
                break;
            case 4:
                v3 = 5;
                v4 = 0;
                break;
            case 5:
                v3 = 6;
                v4 = 0;
                break;
            case 6:
                v3 = 6;
                v4 = 0;
                break;
            case 7:
                v3 = 6;
                v4 = 0;
                break;
            case 8:
                v3 = 6;
                v4 = 0;
                break;
            case 9:
                v3 = 6;
                v4 = 0;
                break;
            case 10:
                v3 = 6;
                v4 = 0;
                break;
            case 11:
                v3 = 6;
                v4 = 0;
                break;
            case 12: case 13: case 14: case 15:
                v3 = a2->f0x10_64 != 0 ? (uint32_t)8 : 1;
                v4 = 0;
                break;
            case 16:
                v3 = a2->f0x18_64 != 0 ? (uint32_t)11 : 1;
                v4 = 0;
                break;
            case 17:
                v3 = a2->f0x18_64 != 0 ? (uint32_t)11 : 1;
                v4 = 1;
                break;
            default:
                __unreachable();
            }
        }
        if (v2 - 12 <= 3) {
            v3 = a2->f0x10_64 == 0 ? 1 : v3;
        }
    } else {
        v3 = v1 & 0xf;
        v4 = 0;
    }
    if (((uint8_t)(v1 >> 6) & 1) != 0) {
        v5 = (void *)a3->f0x10_64;
        VCALL(v5, 2)(v5, a3, a3->f0x20_64) /* likely */;
        a3->f0x10_64 = 0;
    }
    if (v3 > 11) {
        return;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0: case 1:
        a3->f0x18_32 = v3;
        break;
    case 2:
        a3->f0x18_32 = 2;
        a3->f0x20_8 = a2->f0x10_8;
        break;
    case 3:
        a3->f0x18_32 = 3;
        v6 = sub_141625540(a2, &shadow_2, (void *)a3 + 32);
        goto L_b22;
    case 4:
        a3->f0x18_32 = 4;
        v6 = sub_141626760(a2, &shadow_2, (void *)a3 + 32);
        goto L_b22;
    case 5:
        a3->f0x18_32 = 5;
        sub_1416257e0(a2, &shadow_2, &shadow_3);
        if (shadow_2 == 0) goto L_b23;
        a3->f0x20_64 = shadow_3;
        break;
    case 6:
        v7 = *(ptr_u *)*(uint64_u *)(a1->f0x48_64 + 16);
        shadow_3 = (uint64_t)v7;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        if (*(uint8_t *)sub_141625d40(a2, &shadow_2, &shadow_3) == 0) {
            sub_1415b41e0(a1->f0x48_64);
        }
        v8 = shadow_3;
        a3->f0x20_64 = v8;
        a3->f0x18_32 = 70;
        a3->f0x10_64 = *(uint64_u *)(a1->f0x10_64 + 56);
        v9 = *(ptr_u *)(a1->f0x10_64 + 56);
        VCALL(v9, 1)(v9, a3, v8) /* likely */;
        goto L_b30;
    case 7:
        v10 = *(ptr_u *)*(uint64_u *)(a1->f0x48_64 + 16);
        shadow_3 = (uint64_t)v10;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        if (*(uint8_t *)sub_141625d40(a2, &shadow_2, &shadow_3) == 0) {
            sub_1415b41e0(a1->f0x48_64);
        }
        v11 = (struct s_1414d69e0_1 *)shadow_3;
        v12 = sub_1413c5280(&shadow_3);
        v13 = *(ptr_u *)(a1->f0x10_64 + 64);
        v14 = (struct class_14201a620 *)VCALL(v13, 10)(v13, ((uint64_t)((uint32_t)v12 + 1) << 1) + 31, 0) /* likely */;
        a3->f0x18_32 = 71;
        if (v14 == NULL) {
            v15 = NULL;
        } else {
            v15 = (struct class_14201a620 *)class_14201a620__ctor(v14, v11);
        }
        v16 = (void *)v15 + 24;
        a3->f0x20_64 = (uint64_t)v16;
        a3->f0x10_64 = *(uint64_u *)(a1->f0x10_64 + 56);
        v17 = *(ptr_u *)(a1->f0x10_64 + 56);
        VCALL(v17, 1)(v17, a3, v16) /* likely */;
        if (v15 == NULL) goto L_b30;
        sub_14135f700(v15);
        goto L_b30;
    case 8:
        v18 = (struct s_14161bd80_36 *)a2->f0x10_64;
        v19 = (struct s_14161bd80_37 *)v18->f0x28_64;
        v20 = v19->f0x78_32;
        if (v20 - 17 <= 11 && (~(v19->f0x70_8 >> 5) & 1) != 0) {
            a3->f0x20_64 = (uint64_t)v18;
            a3->f0x18_32 = 74;
            goto L_b48;
        }
        if (v20 != 7) {
            v21 = 8;
        } else {
            v21 = (~(v19->f0x70_8 >> 5) & 1) != 0 ? (uint32_t)9 : 8;
        }
        a3->f0x20_64 = (uint64_t)v18;
        a3->f0x18_32 = v21 | 0x40;
        goto L_b48;
    case 9: case 10:
        break;
    case 11:
        v22 = a2->f0x18_64;
        a3->f0x18_32 = 75;
        v18 = (struct s_14161bd80_36 *)(((uint32_t)-(int32_t)(v4 != 0) & 2) | v22);
        a3->f0x20_64 = (uint64_t)v18;
        if (v4 == 0) {
            v23 = a2->f0x10_64;
        } else {
            v23 = (int32_t)a2->f0x10_32;
        }
        a3->f0x28_64 = v23;
        goto L_b48;
    default:
        __unreachable();
    }
    return;
L_b48:
    a3->f0x10_64 = *(uint64_u *)(a1->f0x10_64 + 56);
    v24 = *(ptr_u *)(a1->f0x10_64 + 56);
    VCALL(v24, 1)(v24, a3, v18) /* likely */;
    return;
L_b30:
    v25 = (struct s_14161bd80_35 *)shadow_3;
    v26 = v25->f0x18_32;
    v25->f0x18_32 = v26 - 1;
    if (v26 != 1) {
        return;
    }
    sub_1413c5580(v25);
    return;
L_b22:
    if (*(uint8_t *)v6 != 0) {
        return;
    }
L_b23:
    sub_1415b41e0(a1->f0x48_64);
    NaN(/*out xmm0*/ &v27);
    a3->f0x20_64 = v27;
    return;
}
