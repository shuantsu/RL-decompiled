/* sub_141576150 @ 0x141576150
 * 582 bytes, 42 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157618a sub_1416c28b0
 *   0x1415761a8 sub_1416c28a0
 *   0x14157621c (indirect)
 *   0x141576283 sub_1416c27c0
 *   0x14157631a sub_141613380
 *   0x141576325 sub_14165b0e0
 *   0x141576335 sub_1413c5580
 *   0x141576348 sub_1416c27c0
 *   0x14157635e sub_1416c27c0
 *   0x141576375 sub_141578f40
 * structure: 16 ifs, 1 switches, 1 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141576150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141561ef0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141576150_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576150_2) == 16, "");

struct s_141576150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141576150_32 * */
    uint64_t f0x10_64; /* struct s_1416c27c0_0 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576150_0) == 88, "");

struct s_1416c27c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141576150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576150_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141576150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576150_33) == 28, "");

// 0x141576150 sub_141576150 (582 bytes)
// likely: the result (heuristic)
void *sub_141576150(struct s_141576150_0 *a1, void *a2, struct s_141576150_2 *a3, void *a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v6, v9, v10, v12, v14, v17, v22, v23;
    uint8_t v3, v16, v18;
    bool v4, v15;
    uint32_t v7, v21;
    void *v8, *v11, *v13;
    struct s_141613380_2 *v19;
    struct s_141576150_33 *v20;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(uint64_u *)a4;
    v2 = sub_1416c28b0(a1->f0x10_64, a3->f0x0_64 + v1, (uint32_t)a3->f0x8_64 - (uint32_t)v1, 1);
    v3 = 1;
    v4 = (uint32_t)v2 == 1;
    shadow_0 = v4;
    if (!v4) {
        v5 = sub_1416c28a0(a1->f0x10_64);
        shadow_2 = *(uint64_u *)(a1->f0x8_64 + 128);
        if (a1->f0x50_64 == 0) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(a1->f0x48_64 + (a1->f0x50_64 << 2) - 4);
        }
        if ((uint32_t)v5 > 35) {
            v7 = 1090;
        } else {
            switch ((int64_t)(int32_t)v5) {
            case 0:
                if (*(uint64_u *)a4 != v1) {
                    v7 = 1090;
                } else {
                    v8 = (void *)a1->f0x18_64;
                    if (v8 == NULL) {
                        v7 = 1090;
                    } else if ((uint32_t)VCALL(v8, 26)(v8, v6, 0x140000000) /* likely */ != 4) {
                        v7 = 1090;
                    } else {
                        v9 = a3->f0x8_64;
                        v10 = v9 - v1;
                        if (v9 == v1) {
                            v7 = 1090;
                        } else {
                            v11 = (void *)a3->f0x0_64;
                            v12 = 0;
                            do {
                                v13 = v11 + v12;
                                v14 = v12 + 1;
                                if (*(uint8_t *)v13 == 63 && v14 < v10 && *(uint8_t *)(v13 + 1) == 62) {
                                    *(uint8_t *)a2 = 1;
                                    *(uint64_u *)a4 = *(uint64_u *)a4 + (v12 + 2);
                                    return a2;
                                }
                                v12 = v14;
                            } while (v12 < v10);
                            v7 = 1090;
                        }
                    }
                }
                break;
            case 1:
                v7 = 1000;
                break;
            case 2: case 6: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34:
                v7 = 1090;
                break;
            case 3:
                v15 = a5 == 0;
                v3 = v15;
                if (a1->f0x18_64 == 0 || (uint32_t)v6 != 1) {
                    v16 = 0;
                    v7 = 1090;
                } else {
                    v16 = v15;
                    v7 = 1085;
                }
                if (v16 == 0) goto L_b36;
                break;
            case 4:
                if (a1->f0x18_64 == 0) goto L_b38;
                v7 = 1090;
                break;
            case 5:
                v7 = 1097;
                break;
            case 7:
                v7 = (uint32_t)v6 != 1 ? (uint32_t)1090 : 1085;
                break;
            case 8:
                v7 = 1104;
                break;
            case 9:
                if (a5 != 0) {
                    v17 = sub_1416c27c0(a1->f0x10_64);
                    *(uint64_u *)a4 = *(uint64_u *)a4 + (int32_t)v17;
                    v18 = 1;
                    goto L_b40;
                }
                if (a1->f0x18_64 == 0 || (uint32_t)v6 != 1) {
                    v7 = 1088;
                } else {
                    v7 = 1085;
                }
                break;
            case 20:
                v7 = 1091;
                break;
            case 35:
                v18 = shadow_0;
                goto L_b40;
            default:
                __unreachable();
            }
        }
        v19 = (struct s_141613380_2 *)shadow_2;
        sub_14165b0e0(v19, sub_141613380(local_48, v7, v19));
        v20 = (struct s_141576150_33 *)local_40;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
    L_b36:
        v18 = shadow_0;
        if (v3 == 0) goto L_b40;
        v22 = sub_1416c27c0(a1->f0x10_64);
        *(uint64_u *)a4 = *(uint64_u *)a4 + (int32_t)v22;
        goto L_b40;
    }
L_b38:
    v18 = shadow_0;
    v23 = sub_1416c27c0(a1->f0x10_64);
    *(uint64_u *)a4 = *(uint64_u *)a4 + (int32_t)v23;
L_b40:
    sub_141578f40(a1, 0);
    *(uint8_t *)a2 = v18;
    return a2;
}
