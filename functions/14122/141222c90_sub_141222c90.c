/* sub_141222c90 @ 0x141222c90
 * source (likely, from 1 reporter call): crypto\asn1\tasn_enc.c
 * contains code of (likely; no name: none is this function's alone): asn1_template_ex_i2d (crypto\asn1\tasn_enc.c)
 * 901 bytes, 54 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141222ca8 __chkstk
 *   0x141222da4 sub_1411ec540
 *   0x141222db8 sub_1411ec790
 *   0x141222dc2 (indirect)
 *   0x141222dd8 ASN1_item_ex_i2d
 *   0x141222e08 sub_1411ec540
 *   0x141222e21 sub_1412433d0
 *   0x141222e40 sub_1412433d0
 *   0x141222e4e sub_1411f1920
 *   0x141222e86 sub_141243440
 *   0x141222ea6 sub_141243440
 *   0x141222eab (indirect)
 *   0x141222ec9 asn1_set_seq_out
 *   0x141222edb sub_141243420
 *   0x141222ee7 sub_141243420
 *   0x141222f02 (indirect)
 *   0x141222f15 ASN1_item_ex_i2d
 *   0x141222f25 sub_1411f1920
 *   0x141222f44 sub_1412433d0
 *   0x141222f66 sub_141243440
 *   0x141222f6b (indirect)
 *   0x141222f82 ASN1_item_ex_i2d
 *   0x141222f94 sub_141243420
 *   0x141222fa0 (indirect)
 *   0x141222fb2 ASN1_item_ex_i2d
 *   0x141222fc0 sub_1411f1920
 *   0x141222fd8 sub_1411f1a40
 *   0x141222fe9 sub_1411f1b40
 * structure: 25 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84e28 "crypto\\asn1\\tasn_enc.c"
 *   0x141f84e70 "asn1_template_ex_i2d"
 * interface:
 *   signature: i64@rax sub_141222c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141222c90_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141222c90_2) == 32, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141222c90 sub_141222c90 (901 bytes)
// likely: the result (heuristic)
uint64_t sub_141222c90(uint64_t a1, void *a2, struct s_141222c90_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v13, v16, v19, v20, v21;
    bool v6, v18;
    void *v7;
    struct s_1411ec790_0 *v12;
    uint64_t v14, v17, v22, v23, v24, v25, v26;
    int32_t v15;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = a3->f0x0_32;
    if ((v1 >> 12) & 1) {
        local_38 = a1;
        a1 = (uint64_t)&local_38;
    }
    v2 = a5;
    if (((uint8_t)v1 & 0x18) == 0) {
        if (a4 == -1) {
            v3 = 0xffffffff;
            v4 = 0;
        } else {
            v3 = a4;
            v4 = v2 & 0xc0;
        }
    } else {
        if (a4 != -1) {
            return 0xffffffff;
        }
        v3 = a3->f0x4_32;
        v4 = v1 & 0xc0;
    }
    v5 = v2 & 0xffffff3f;
    v6 = ((v1 & v5) >> 11) & 1;
    shadow_2 = v6;
    local_58 = (uint32_t)v6 + 1;
    if (((uint8_t)v1 & 6) != 0) {
        v7 = *(ptr_u *)a1;
        local_40 = (uint64_t)v7;
        if (v7 == NULL) {
            return 0;
        }
        if (((uint8_t)v1 & 2) == 0) {
            local_4c = 0;
            v8 = 0;
        } else {
            v9 = (uint32_t)(((uint8_t)v1 & 4) != 0) + 1;
            local_4c = v9;
            v8 = v9;
        }
        if (v3 == -1 || ((uint8_t)v1 & 0x10) != 0) {
            local_50 = 0;
            local_54 = (uint32_t)(v8 != 0) + 16;
        } else {
            local_54 = v3;
            local_50 = v4;
        }
        if ((int32_t)sub_1411ec540(v7) < 1) {
            v10 = 0;
        } else {
            v11 = 0;
            v10 = 0;
            for (;;) {
                v12 = (struct s_1411ec790_0 *)local_40;
                local_30 = sub_1411ec790(v12, v11);
                v13 = (uint32_t)ASN1_item_ex_i2d(&local_30, 0, ((fn_t)a3->f0x18_64)(v12) /* likely */, 0xffffffff, v5) /* likely */;
                if (v13 == -1) {
                    return 0xffffffff;
                }
                if ((int32_t)v10 > (int32_t)(0x7fffffff - v13)) {
                    return 0xffffffff;
                }
                if (v13 == 0 && (a3->f0x0_8 & 1) == 0) {
                    sub_1411f1920();
                    v14 = 312;
                    goto L_b51;
                }
                v10 = v10 + v13;
                v15 = v11 + 1;
                if (v15 < (int32_t)sub_1411ec540(local_40)) {
                    v11 = v15;
                } else {
                    break;
                }
            }
        }
        v16 = local_58;
        v17 = sub_1412433d0(v16, v10, local_54);
        local_48 = v17;
        if ((uint32_t)v17 == -1) {
            return 0xffffffff;
        }
        v18 = (v1 & 0x10) == 0;
        if (v18) {
            v19 = v17;
        } else {
            v19 = (uint32_t)sub_1412433d0(v16, (uint32_t)v17, v3);
            v17 = local_48;
        }
        if (a2 == NULL || v19 == -1) {
            return v19;
        }
        if (v18) {
            v20 = local_58;
        } else {
            v21 = local_58;
            sub_141243440(a2, v21, (uint32_t)v17, v3, v4);
            v20 = v21;
        }
        sub_141243440(a2, v20, v10, local_54, local_50);
        v22 = ((fn_t)a3->f0x18_64)() /* likely */;
        asn1_set_seq_out(local_40, a2, v10, v22, local_4c, v5) /* likely */;
        if (shadow_2 != 0) {
            sub_141243420(a2);
            if (!v18) {
                sub_141243420(a2);
            }
        }
        return v19;
    }
    v23 = a3->f0x18_64;
    if (((uint8_t)v1 & 0x10) == 0) {
        v24 = ASN1_item_ex_i2d(a1, a2, ((fn_t)v23)(v6) /* likely */, v3, v4 | v5) /* likely */;
        if ((uint32_t)v24 != 0 || (a3->f0x0_8 & 1) != 0) {
            return v24;
        }
        sub_1411f1920();
        v14 = 374;
    } else {
        v25 = ASN1_item_ex_i2d(a1, 0, ((fn_t)v23)(v6) /* likely */, 0xffffffff, v5) /* likely */;
        if ((uint32_t)v25 != 0) {
            v26 = sub_1412433d0(local_58, (uint32_t)v25, v3);
            if (a2 != NULL && (uint32_t)v26 != -1) {
                sub_141243440(a2, local_58, (uint32_t)v25, v3, v4);
                ASN1_item_ex_i2d(a1, a2, ((fn_t)a3->f0x18_64)() /* likely */, 0xffffffff, v5) /* likely */;
                if (shadow_2 != 0) {
                    sub_141243420(a2);
                }
            }
            return (uint32_t)v26;
        }
        if ((a3->f0x0_8 & 1) != 0) {
            return 0;
        }
        sub_1411f1920();
        v14 = 353;
    }
L_b51:
    sub_1411f1a40("crypto\\asn1\\tasn_enc.c", v14, "asn1_template_ex_i2d");
    sub_1411f1b40(13, 222, 0) /* likely */;
    return 0xffffffff;
}
