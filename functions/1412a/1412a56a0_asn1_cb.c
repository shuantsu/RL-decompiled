/* asn1_cb @ 0x1412a56a0
 * name: asn1_cb (string, likely)
 * source (likely, from 4 reporter calls): crypto\asn1\asn1_gen.c:266-287
 * name from strings (likely, unique): "asn1_cb" in crypto\asn1\asn1_gen.c:266-287
 * 791 bytes, 44 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a56b1 __chkstk
 *   0x1412a5705 sub_1412a59e0
 *   0x1412a570f sub_1411f1920
 *   0x1412a5727 sub_1411f1a40
 *   0x1412a5740 sub_1411f1b40
 *   0x1412a5765 sub_1411f1920
 *   0x1412a577d sub_1411f1a40
 *   0x1412a57c7 sub_1411f1920
 *   0x1412a57df sub_1411f1a40
 *   0x1412a57fb parse_tagging
 *   0x1412a5815 parse_tagging
 *   0x1412a588d append_exp
 *   0x1412a58c5 sub_1411f1920
 *   0x1412a58dd sub_1411f1a40
 *   0x1412a58ee sub_1411f1b40
 *   0x1412a5919 strncmp (import)
 *   0x1412a593f strncmp (import)
 *   0x1412a5965 strncmp (import)
 *   0x1412a598b strncmp (import)
 *   0x1412a59a1 sub_1411f1920
 * structure: 20 ifs, 1 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb6f9c "UTF8"
 *   0x141fba760 "crypto\\asn1\\asn1_gen.c"
 *   0x141fba778 "asn1_cb"
 *   0x141fba780 "tag=%s"
 *   0x141fba788 "ASCII"
 *   0x141fba790 "HEX"
 *   0x141fba798 "BITLIST"
 * interface:
 *   signature: i32@rax asn1_cb(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a56a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a56a0_2) == 24, "");

// 0x1412a56a0 asn1_cb (791 bytes)
// likely: the result (heuristic)
int32_t asn1_cb(void *a1, int32_t a2, struct s_1412a56a0_2 *a3)
{
    uint32_t v1, v3, v5, v8;
    void *v2, *v4, *v23;
    int32_t v6;
    uint64_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = a2;
    if (a1 == NULL) {
        return 0xffffffff;
    }
    if (a2 < 1) {
        v2 = NULL;
        v3 = 0;
    } else {
        v4 = a1;
        v5 = 0;
        while (*(uint8_t *)v4 != 58) {
            v6 = v5 + 1;
            if (v6 >= a2) {
                v2 = NULL;
                v3 = 0;
                goto L_b7;
            }
            v4 = v4 + 1;
            v5 = v6;
        }
        v2 = v4 + 1;
        v1 = (uint32_t)(uint64_t)v4 - (uint32_t)(uint64_t)a1;
        v3 = (uint32_t)(uint64_t)a1 - (uint32_t)(uint64_t)v2 + a2;
    }
L_b7:
    v7 = sub_1412a59e0(a1, v1);
    if ((uint32_t)v7 != -1) {
        if ((v7 >> 16) & 1) {
            v8 = (uint32_t)v7 + 0xfffeffff;
            if (v8 > 7) {
                return 1;
            }
            switch ((int64_t)(int32_t)v8) {
            case 0:
                if (a3->f0x0_32 == -1) {
                    v9 = parse_tagging(v2, v3, a3, (void *)a3 + 4);
                    if ((uint32_t)v9 == 0) {
                        return 0xffffffff;
                    }
                    return 1;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 287, "asn1_cb");
                v10 = 181;
                sub_1411f1b40(13, v10, 0) /* likely */;
                return 0xffffffff;
            case 1:
                if ((uint32_t)parse_tagging(v2, v3, &shadow_2, &shadow_0) == 0) {
                    return 0xffffffff;
                }
                v11 = shadow_0;
                v12 = shadow_2;
                local_30 = 0;
                local_38 = 0;
                v13 = 1;
                v9 = append_exp(a3, v12, v11, v13, local_38, local_30);
                if ((uint32_t)v9 == 0) {
                    return 0xffffffff;
                }
                break;
            case 2:
                break;
            case 3:
                local_30 = 1;
                local_38 = 1;
                v14 = 3;
                v15 = 0;
                v16 = 0;
                v9 = append_exp(a3, v14, v16, v15, local_38, local_30);
                if ((uint32_t)v9 == 0) {
                    return 0xffffffff;
                }
                break;
            case 4:
                local_30 = 1;
                local_38 = 0;
                v17 = 4;
                v18 = 0;
                goto L_b25;
            case 5:
                local_30 = 1;
                local_38 = 0;
                v17 = 16;
                v18 = 1;
                goto L_b25;
            case 6:
                local_30 = 1;
                local_38 = 0;
                v19 = 17;
                v20 = 1;
                v21 = 0;
                v9 = append_exp(a3, v19, v21, v20, local_38, local_30);
                if ((uint32_t)v9 == 0) {
                    return 0xffffffff;
                }
                break;
            case 7:
                if (v2 != NULL) {
                    if ((uint32_t)strncmp(v2, "ASCII", 5) /* likely */ == 0) {
                        a3->f0xc_32 = 1;
                        break;
                    }
                    if ((uint32_t)strncmp(v2, "UTF8", 4) /* likely */ == 0) {
                        a3->f0xc_32 = 2;
                        break;
                    }
                    if ((uint32_t)strncmp(v2, "HEX", 3) /* likely */ == 0) {
                        a3->f0xc_32 = 3;
                        break;
                    }
                    if ((uint32_t)strncmp(v2, "BITLIST", 7) /* likely */ == 0) {
                        a3->f0xc_32 = 4;
                        break;
                    }
                    sub_1411f1920();
                    v22 = 336;
                    v23 = (void *)"asn1_cb";
                } else {
                    sub_1411f1920();
                    v22 = 324;
                    v23 = (void *)"asn1_cb";
                }
                sub_1411f1a40("crypto\\asn1\\asn1_gen.c", v22, v23);
                v10 = 160;
                sub_1411f1b40(13, v10, 0) /* likely */;
                return 0xffffffff;
            default:
                __unreachable();
            }
            return 1;
        }
        a3->f0x8_32 = v7;
        a3->f0x10_64 = (uint64_t)v2;
        if (v2 != NULL || *(uint8_t *)(a1 + (int32_t)v1) == 0) {
            return 0;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 276, "asn1_cb");
        v10 = 189;
        sub_1411f1b40(13, v10, 0) /* likely */;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 266, "asn1_cb");
        sub_1411f1b40(13, 194, "tag=%s", a1) /* likely */;
    }
    return 0xffffffff;
L_b25:
    v24 = 0;
    v9 = append_exp(a3, v17, v24, v18, local_38, local_30);
    if ((uint32_t)v9 == 0) {
        return 0xffffffff;
    }
    return 1;
}
