/* ASN1_item_ex_i2d @ 0x1412221a0
 * name: ASN1_item_ex_i2d (string, likely)
 * source (likely, from 2 reporter calls): crypto\asn1\tasn_enc.c:114-125
 * name from strings (likely, unique): "ASN1_item_ex_i2d" in crypto\asn1\tasn_enc.c:114-125
 * 997 bytes, 53 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412221bd __chkstk
 *   0x14122224f sub_141222790
 *   0x14122225e sub_1411f1920
 *   0x141222276 sub_1411f1a40
 *   0x141222287 sub_1411f1b40
 *   0x1412222ab sub_141222790
 *   0x1412222ba sub_1411f1920
 *   0x1412222d2 sub_1411f1a40
 *   0x1412222e3 sub_1411f1b40
 *   0x141222301 (indirect)
 *   0x14122230e sub_14126ef70
 *   0x14122232d sub_14126ef80
 *   0x141222347 sub_141222c90
 *   0x141222360 (indirect)
 *   0x141222394 (indirect)
 *   0x1412223bb sub_14126edb0
 *   0x141222410 (indirect)
 *   0x14122243c sub_14126eaf0
 *   0x141222453 sub_14126ef80
 *   0x14122246e sub_141222c90
 *   0x1412224b8 sub_1412433d0
 *   0x1412224e8 sub_141243440
 *   0x14122250c sub_14126eaf0
 *   0x141222523 sub_14126ef80
 *   0x14122253c sub_141222c90
 *   0x14122255a sub_141243420
 *   0x141222571 (indirect)
 * structure: 27 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84e28 "crypto\\asn1\\tasn_enc.c"
 *   0x141f84e58 "ASN1_item_ex_i2d"
 * interface:
 *   signature: i64@rax ASN1_item_ex_i2d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412221a0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14126eaf0_1 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1412221a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412221a0_2) == 32, "");

struct s_1412221a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412221a0_32) == 48, "");

struct s_14126eaf0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126ef80_1; /* likely: accessed elsewhere (types.h) */

// 0x1412221a0 ASN1_item_ex_i2d (997 bytes)
// likely: the result (heuristic)
uint64_t ASN1_item_ex_i2d(void *a1, void *a2, struct s_1412221a0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint8_t v1;
    struct s_1412221a0_32 *v2;
    uint64_t v3, v6, v7, v16;
    uint32_t v4, v9, v13, v18, v19, v21, v22, v24;
    struct s_14126eaf0_1 *v5, *v12, *v23;
    bool v8, v10, v28;
    int64_t v11;
    int32_t v14, v17, v20, v25, v27, v29;
    struct s_14126ef80_1 *v15;
    struct s_14126ef80_1 *v26;
    uint32_t local_48;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = a3->f0x0_8;
    v2 = (struct s_1412221a0_32 *)a3->f0x18_64;
    local_38 = 1;
    if (v1 != 0 && *(uint64_u *)a1 == 0) {
        return 0;
    }
    if (v2 == NULL) {
        v3 = 0;
    } else if ((v2->f0x8_8 & 8) == 0) {
        v3 = v2->f0x18_64;
    } else {
        v3 = v2->f0x28_64;
    }
    if (v1 > 6) {
        return 0;
    }
    v4 = a5;
    switch ((int64_t)(int8_t)v1) {
    case 0:
        v5 = (struct s_14126eaf0_1 *)a3->f0x8_64;
        if (v5 != NULL) {
            v6 = sub_141222c90(a1, a2, v5, a4, local_48) /* likely */;
            return v6;
        }
        v6 = sub_141222790(a1, a2, a3, (uint32_t)a4, v4);
        return v6;
    case 6:
        local_38 = (v4 >> 11) & 1 ? (uint32_t)2 : 1;
    case 1:
        v7 = sub_14126edb0(&shadow_2, a2, a1, a3);
        if ((int32_t)v7 < 0) {
            return 0;
        }
        if (!(((uint32_t)v7 == 0) | ((v7 >> 31) & 1))) {
            return shadow_2;
        }
        v8 = (uint32_t)a4 != -1;
        shadow_2 = 0;
        local_30 = v8 ? (uint32_t)a4 : 16;
        v9 = v8 ? v4 : v4 & 0xffffff3f;
        local_34 = v9;
        v10 = v3 == 0;
        if (v10) {
            v11 = 0;
        } else {
            if ((uint32_t)((fn_t)v3)(6, a1, a3, 0) /* likely */ == 0) {
                return 0;
            }
            v11 = shadow_2;
        }
        v12 = (struct s_14126eaf0_1 *)a3->f0x8_64;
        if ((int32_t)a3->f0x10_32 < 1) {
            v13 = v9;
        } else {
            v14 = 0;
            do {
                v15 = (struct s_14126ef80_1 *)sub_14126eaf0(*(uint64_u *)a1, v12, 1);
                if (v15 == NULL) {
                    return 0;
                }
                v16 = sub_14126ef80(a1, v15);
                v17 = (uint32_t)sub_141222c90(v16, 0, v15, 0xffffffff, local_34) /* likely */;
                if (v17 == -1) {
                    return 0xffffffff;
                }
                v18 = shadow_2;
                if (v17 > (int32_t)(0x7fffffff - v18)) {
                    return 0xffffffff;
                }
                v19 = v18 + v17;
                v20 = v14 + 1;
                shadow_2 = v19;
                v12 = (void *)v12 + 32;
                v14 = v20;
            } while (v14 < (int32_t)a3->f0x10_32);
            v11 = v19;
            v13 = local_34;
        }
        v21 = local_30;
        v22 = local_38;
        v6 = sub_1412433d0(v22, v11, v21);
        local_34 = v6;
        if (a2 == NULL || (uint32_t)v6 == -1) {
            return v6;
        }
        sub_141243440(a2, v22, shadow_2, v21, v13);
        v23 = (struct s_14126eaf0_1 *)a3->f0x8_64;
        if ((int32_t)a3->f0x10_32 < 1) {
            v24 = v22;
        } else {
            v25 = 0;
            do {
                v26 = (struct s_14126ef80_1 *)sub_14126eaf0(*(uint64_u *)a1, v23, 1);
                if (v26 == NULL) {
                    return 0;
                }
                sub_141222c90(sub_14126ef80(a1, v26), a2, v26, 0xffffffff, v13) /* likely */;
                v27 = v25 + 1;
                v23 = (void *)v23 + 32;
                v25 = v27;
            } while (v25 < (int32_t)a3->f0x10_32);
            v24 = local_38;
        }
        if (v24 == 2) {
            sub_141243420(a2);
        }
        if (!v10) {
            if ((uint32_t)((fn_t)v3)(7, a1, a3, 0) /* likely */ == 0) {
                return 0;
            }
        }
        return local_34;
    case 2:
        if ((uint32_t)a4 != -1) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_enc.c", 125, "ASN1_item_ex_i2d");
            sub_1411f1b40(13, 230, 0) /* likely */;
            return 0xffffffff;
        }
        v28 = v3 == 0;
        if (!v28) {
            if ((uint32_t)((fn_t)v3)(6, a1, a3, 0) /* likely */ == 0) {
                return 0;
            }
        }
        v29 = (uint32_t)sub_14126ef70(a1, a3);
        if (v29 >= 0 && v29 < (int32_t)a3->f0x10_32) {
            v5 = (struct s_14126eaf0_1 *)(((int64_t)v29 << 5) + a3->f0x8_64);
            sub_14126ef80(a1, v5, /*out rax*/ &a1);
            local_48 = v4;
            a4 = 0xffffffff;
            v6 = sub_141222c90(a1, a2, v5, a4, local_48) /* likely */;
            return v6;
        }
        if (v28) {
            return 0;
        }
        ((fn_t)v3)(7, a1, a3, 0) /* likely */;
        return 0;
    case 3:
        return 0;
    case 4:
        local_48 = v4;
        v6 = ((fn_t)v2->f0x28_64)() /* likely */;
        return v6;
    case 5:
        if ((uint32_t)a4 == -1) {
            v6 = sub_141222790(a1, a2, a3, 0xffffffff, v4);
            return v6;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_enc.c", 114, "ASN1_item_ex_i2d");
        sub_1411f1b40(13, 230, 0) /* likely */;
        return 0xffffffff;
    default:
        __unreachable();
    }
}
