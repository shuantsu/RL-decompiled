/* sub_1414dc8a0 @ 0x1414dc8a0
 * 771 bytes, 38 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dc93a (indirect)
 *   0x1414dc96f sub_141532a70
 *   0x1414dc989 sub_141532de0
 *   0x1414dc9a7 sub_141532de0
 *   0x1414dc9c6 sub_141532de0
 *   0x1414dc9e9 sub_141533860
 *   0x1414dca1b (indirect)
 *   0x1414dca2b sub_1413c5580
 *   0x1414dca49 sub_141533860
 *   0x1414dca58 sub_1413c5280
 *   0x1414dca75 (indirect)
 *   0x1414dca8b class_14201a620::class_14201a620
 *   0x1414dcab5 (indirect)
 *   0x1414dcac0 sub_14135f700
 *   0x1414dcad4 sub_1413c5580
 *   0x1414dcae4 sub_141533300
 *   0x1414dcaf2 (indirect)
 *   0x1414dcb00 sub_1415329e0
 *   0x1414dcb0d (indirect)
 *   0x1414dcb33 sub_141533300
 *   0x1414dcb45 sub_141532bc0
 *   0x1414dcb5d sub_1413caf30
 *   0x1414dcb83 (indirect)
 * structure: 11 ifs, 2 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414dc8a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

struct s_1414dc8a0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64; /* struct s_1414dc8a0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc8a0_3) == 40, "");

struct s_1414dc8a0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc8a0_2) == 1, "");

struct s_1414dc8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414dc8a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc8a0_0) == 24, "");

struct s_1414dc8a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc8a0_32) == 28, "");

struct s_1414dc8a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc8a0_33) == 72, "");

struct s_1414d69e0_1; /* likely: accessed elsewhere (types.h) */

struct class_14201a620; /* likely: a class, its layout is in types.h */

struct s_1414dc8a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc8a0_34) == 28, "");

struct s_1414dc8a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc8a0_35) == 40, "");

struct s_141532bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414dc8a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1414dc8a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc8a0_36) == 120, "");

// 0x1414dc8a0 sub_1414dc8a0 (771 bytes)
// likely: that there is no result (heuristic)
void sub_1414dc8a0(struct s_1414dc8a0_0 *a1, struct s_141532a70_1 *a2, struct s_1414dc8a0_2 *a3, struct s_1414dc8a0_3 *a4)
{
    uint32_t v1, v3, v10, v19, v21;
    uint8_t v2;
    void *v4, *v9, *v13, *v17, *v22, *v25;
    uint128_t v5, v6, v7;
    struct s_1414dc8a0_32 *v8, *v16, *v20;
    struct s_1414d69e0_1 *v11;
    uint64_t v12;
    struct class_14201a620 *v14;
    struct class_14201a620 *v15;
    struct s_1414dc8a0_34 *v18;
    struct s_141532bc0_0 *v23;
    struct s_1414dc8a0_36 *v24;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a4->f0x18_32;
    if ((int8_t)v1 > -1) {
        v2 = a3->f0x0_8;
        if (v2 > 8) {
            v3 = 6;
        } else {
            switch ((uint64_t)v2) {
            case 0:
                v3 = 0;
                break;
            case 1:
                v3 = 1;
                break;
            case 2:
                v3 = 2;
                break;
            case 3: case 4:
                v3 = 5;
                break;
            case 5:
                v3 = 6;
                break;
            case 6: case 8:
                v3 = 8;
                break;
            case 7:
                v3 = 10;
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v3 = v1 & 0xf;
    }
    if (((uint8_t)(v1 >> 6) & 1) != 0) {
        v4 = (void *)a4->f0x10_64;
        VCALL(v4, 2)(v4, a4, a4->f0x20_64) /* likely */;
        a4->f0x10_64 = 0;
    }
    if (v3 > 10) {
        return;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0: case 1:
        a4->f0x18_32 = v3;
        break;
    case 2:
        a4->f0x18_32 = 2;
        a4->f0x20_8 = (uint8_t)sub_141532a70(a3, a2);
        break;
    case 3:
        a4->f0x18_32 = 3;
        sub_141532de0(a3, a2, /*out xmm0*/ &v5);
        a4->f0x20_32 = f64_to_i32_trunc(as_f64((uint64_t)v5));
        break;
    case 4:
        a4->f0x18_32 = 4;
        sub_141532de0(a3, a2, /*out xmm0*/ &v6);
        a4->f0x20_32 = f64_to_i64_trunc(as_f64((uint64_t)v6));
        break;
    case 5:
        a4->f0x18_32 = 5;
        sub_141532de0(a3, a2, /*out xmm0*/ &v7);
        a4->f0x20_64 = v7;
        break;
    case 6:
        sub_141533860(a3, &shadow_3, a2, 0xffffffff, 0);
        v8 = (struct s_1414dc8a0_32 *)shadow_3;
        a4->f0x20_64 = (uint64_t)v8;
        a4->f0x18_32 = 70;
        a4->f0x10_64 = *(uint64_u *)(a1->f0x10_64 + 56);
        v9 = *(ptr_u *)(a1->f0x10_64 + 56);
        VCALL(v9, 1)(v9, a4, v8) /* likely */;
        v10 = v8->f0x18_32;
        v8->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v8);
        }
        break;
    case 7:
        sub_141533860(a3, &shadow_3, a2, 0xffffffff, 0);
        v11 = (struct s_1414d69e0_1 *)shadow_3;
        v12 = sub_1413c5280(&shadow_3);
        v13 = *(ptr_u *)(a1->f0x10_64 + 64);
        v14 = (struct class_14201a620 *)VCALL(v13, 10)(v13, ((uint64_t)((uint32_t)v12 + 1) << 1) + 31, 0) /* likely */;
        a4->f0x18_32 = 71;
        if (v14 == NULL) {
            v15 = NULL;
        } else {
            v15 = (struct class_14201a620 *)class_14201a620__ctor(v14, v11);
        }
        v16 = (void *)v15 + 24;
        a4->f0x20_64 = (uint64_t)v16;
        a4->f0x10_64 = *(uint64_u *)(a1->f0x10_64 + 56);
        v17 = *(ptr_u *)(a1->f0x10_64 + 56);
        VCALL(v17, 1)(v17, a4, v16) /* likely */;
        if (v15 != NULL) {
            sub_14135f700(v15);
        }
        v18 = (struct s_1414dc8a0_34 *)shadow_3;
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_1413c5580(v18);
        }
        break;
    case 8:
        v20 = (struct s_1414dc8a0_32 *)sub_141533300(a3, a2);
        if ((uint32_t)VCALL(v20, 2)(v20) /* likely */ - 6 > 38) {
            v21 = 8;
        } else {
            v22 = (void *)(sub_1415329e0(v20) + 32);
            v21 = (uint32_t)VCALL(v22, 2)(v22) /* likely */ == 7 ? (uint32_t)9 : 8;
        }
        a4->f0x20_64 = (uint64_t)v20;
        a4->f0x18_32 = v21 | 0x40;
        goto L_b36;
    case 9:
        break;
    case 10:
        v23 = (struct s_141532bc0_0 *)sub_141533300(a3, a2);
        if (v23 != NULL) {
            v24 = (struct s_1414dc8a0_36 *)sub_141532bc0(v23);
            a4->f0x18_32 = 74;
            v20 = (struct s_1414dc8a0_32 *)v24->f0x70_64;
            if (v20 == NULL) {
                v20 = (struct s_1414dc8a0_32 *)sub_1413caf30(v24);
            }
            a4->f0x20_64 = (uint64_t)v20;
            goto L_b36;
        }
        a4->f0x18_32 = 0;
        break;
    default:
        __unreachable();
    }
    return;
L_b36:
    a4->f0x10_64 = *(uint64_u *)(a1->f0x10_64 + 56);
    v25 = *(ptr_u *)(a1->f0x10_64 + 56);
    VCALL(v25, 1)(v25, a4, v20) /* likely */;
    return;
}
