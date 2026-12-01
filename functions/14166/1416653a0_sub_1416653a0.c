/* sub_1416653a0 @ 0x1416653a0
 * 625 bytes, 40 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416653de sub_141645b50
 *   0x1416653fe sub_141645b50
 *   0x1416654a6 sub_141645500
 *   0x1416654c6 sub_141645500
 *   0x141665549 sub_14160df70
 *   0x141665564 sub_141577e30
 *   0x1416655aa sub_141577e30
 *   0x1416655ef sub_141658d00
 * structure: 14 ifs, 2 switches, 2 loops, 13 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416653a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_1416653a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416653a0_32 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416653a0_0) == 88, "");

struct s_1416653a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416653a0_33 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416653a0_32) == 88, "");

struct s_1416653a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416653a0_33) == 16, "");

struct s_1416653a0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416653a0_34) == 16, "");

struct s_1416653a0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416653a0_35) == 16, "");

// 0x1416653a0 sub_1416653a0 (625 bytes)
// likely: that there is no result (heuristic)
void sub_1416653a0(struct s_1416653a0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1416653a0_32 *v1;
    uint32_t v2, v3, v4;
    struct s_1416653a0_33 *v5;
    uint64_t v6, v7, v8, v10, v11, v12, v14;
    struct s_1416653a0_34 *v9;
    struct s_1416653a0_35 *v13;

    v1 = (struct s_1416653a0_32 *)a1->f0x0_64;
    v2 = a3;
    if ((uint8_t)sub_141645b50(v1, a1->f0x38_64 - 32 + (a1->f0x40_64 << 5)) != 0) {
        if ((uint8_t)sub_141645b50(v1, ((a1->f0x40_64 - 2) << 5) + a1->f0x38_64) != 0) {
            v3 = a3 - 12;
            if (v3 > 14) goto L_b28;
            switch ((int64_t)(int32_t)v3) {
            case 0:
                v2 = 138;
                goto L_b28;
            case 1:
                v2 = 139;
                goto L_b28;
            case 2:
                v2 = 140;
                goto L_b28;
            case 3:
                v2 = 141;
                goto L_b28;
            case 4: case 5: case 6:
                goto L_b28;
            case 7: case 13:
                v2 = 142;
                goto L_b28;
            case 8: case 14:
                v2 = 159;
                goto L_b28;
            case 9:
                v2 = 158;
                goto L_b28;
            case 10:
                v2 = 157;
                goto L_b28;
            case 11:
                v2 = 156;
                goto L_b28;
            case 12:
                v2 = 143;
                goto L_b28;
            default:
                __unreachable();
            }
        }
    }
    if ((uint8_t)sub_141645500(v1, a1->f0x38_64 - 32 + (a1->f0x40_64 << 5)) != 0) {
        if ((uint8_t)sub_141645500(v1, ((a1->f0x40_64 - 2) << 5) + a1->f0x38_64) == 0) goto L_141665542;
        v4 = a3 - 12;
        if (v4 <= 14) {
            switch ((int64_t)(int32_t)v4) {
            case 0:
                v2 = 200;
                break;
            case 1:
                v2 = 201;
                break;
            case 2:
                v2 = 202;
                break;
            case 3:
                v2 = 203;
                break;
            case 4: case 5: case 6:
                break;
            case 7: case 13:
                v2 = 204;
                break;
            case 8: case 14:
                v2 = 191;
                break;
            case 9:
                v2 = 190;
                break;
            case 10:
                v2 = 189;
                break;
            case 11:
                v2 = 188;
                break;
            case 12:
                v2 = 205;
                break;
            default:
                __unreachable();
            }
        }
    L_b28:
        v5 = (struct s_1416653a0_33 *)v1->f0x28_64;
        *(uint64_u *)(v5->f0x0_64 + (v5->f0x8_64 << 3) - 8) = v2;
    }
L_141665542:
    v6 = sub_14160df70(v1->f0x50_64, a2);
    v7 = a1->f0x40_64;
    v8 = v7 - 1;
    sub_141577e30((void *)a1 + 56, a1->f0x50_64, v8);
    if (v8 > v7) {
        if (v8 != v7) {
            v9 = (struct s_1416653a0_34 *)((v7 << 5) + a1->f0x38_64);
            v10 = 0xffffffffffffffff;
            do {
                if (v9 != NULL) {
                    v9->f0x0_32 = 0;
                    v9->f0x8_64 = 0;
                }
                v9 = (void *)v9 + 32;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
    }
    v11 = a1->f0x40_64;
    v12 = v11 - 1;
    sub_141577e30((void *)a1 + 56, a1->f0x50_64, v12);
    if (v12 > v11) {
        if (v12 != v11) {
            v13 = (struct s_1416653a0_35 *)((v11 << 5) + a1->f0x38_64);
            v14 = 0xffffffffffffffff;
            do {
                if (v13 != NULL) {
                    v13->f0x0_32 = 0;
                    v13->f0x8_64 = 0;
                }
                v13 = (void *)v13 + 32;
                v14 = v14 - 1;
            } while (v14 != 0);
        }
    }
    sub_141658d00(v1, *(uint64_u *)a2, a1, (uint32_t)v6, 0xffffffff);
    return;
}
