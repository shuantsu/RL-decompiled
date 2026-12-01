/* sub_14121fdd0 @ 0x14121fdd0
 * source (likely, from 6 reporter calls): crypto\asn1\tasn_dec.c:1064-1103
 * contains code of (likely; no name: none is this function's alone): asn1_collect (crypto\asn1\tasn_dec.c:1064-1090), collect_data (crypto\asn1\tasn_dec.c:1103), asn1_check_tlen (crypto\asn1\tasn_dec.c, in 6 functions)
 * 872 bytes, 39 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121fddd __chkstk
 *   0x14121fea2 ASN1_get_object
 *   0x14121ff20 sub_14121fdd0
 *   0x14121ff49 BUF_MEM_grow_clean
 *   0x14121ff66 memcpy (import)
 *   0x14121ffa2 sub_1411f1920
 *   0x14121ffba sub_1411f1a40
 *   0x14121ffca sub_1411f1b40
 *   0x14121ffed sub_1411f1920
 *   0x141220005 sub_1411f1a40
 *   0x141220016 sub_1411f1b40
 *   0x14122002e sub_1411f1920
 *   0x141220046 sub_1411f1a40
 *   0x141220057 sub_1411f1b40
 *   0x141220063 sub_1411f1920
 *   0x14122007b sub_1411f1a40
 *   0x14122008c sub_1411f1b40
 *   0x14122009f sub_1411f1920
 *   0x1412200b4 sub_1411f1a40
 *   0x1412200c2 sub_1411f1b40
 *   0x1412200c7 sub_1411f1920
 *   0x1412200df sub_1411f1a40
 *   0x1412200f0 sub_1411f1b40
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84d48 "crypto\\asn1\\tasn_dec.c"
 *   0x141f84df8 "asn1_collect"
 *   0x141f84e08 "collect_data"
 *   0x141f84e18 "asn1_check_tlen"
 * interface:
 *   signature: i32@rax sub_14121fdd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ef680_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14121fdd0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121fdd0_0) == 16, "");

// 0x14121fdd0 sub_14121fdd0 (872 bytes)
// likely: the result (heuristic)
int32_t sub_14121fdd0(struct s_14121fdd0_0 *a1, void *a2, int32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v12;
    uint8_t v2, v4, v8, v13;
    uint64_t v3, v14, v16;
    int32_t v5, v7, v17;
    uint32_t v6, v10, v11, v15;
    int8_t v9;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    __chkstk();
    v1 = *(ptr_u *)a2;
    v2 = (uint8_t)a4 & 1;
    v3 = a3;
    local_50 = (uint64_t)v1;
    shadow_3 = v2;
    if (a1 == NULL && v2 == 0) {
        *(ptr_u *)a2 = v1 + v3;
        return (uint64_t)a1 + 1;
    }
    if (a3 < 1) {
        v4 = v2;
    } else {
        v5 = a7;
        v6 = a6;
        v7 = a5;
        do {
            if ((int32_t)v3 >= 2) {
                if (*(uint8_t *)v1 == 0 && *(uint8_t *)(v1 + 1) == 0) {
                    v1 = v1 + 2;
                    v8 = shadow_3;
                    local_50 = (uint64_t)v1;
                    if (v8 != 0) {
                        a2 = (void *)shadow_1;
                        *(ptr_u *)a2 = v1;
                        return 1;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 1064, "asn1_collect");
                    sub_1411f1b40(13, 159, 0) /* likely */;
                    return 0;
                }
            }
            local_48 = (uint64_t)v1;
            v9 = (uint8_t)ASN1_get_object(&local_48, &shadow_0, &local_58, &local_54, (uint32_t)v3);
            if (v9 < 0) {
                v10 = 1178;
                v11 = 102;
            } else {
                if (v7 < 0 || ((uint32_t)v7 == local_58 && v6 == local_54)) {
                    v12 = (void *)local_48;
                    v13 = v9 & 1;
                    if (v13 == 0) {
                        v14 = shadow_0;
                    } else {
                        v15 = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)v12 + (uint32_t)v3;
                        shadow_0 = v15;
                        v14 = v15;
                    }
                    local_50 = (uint64_t)v12;
                    if ((v9 & 0x20) == 0) {
                        if ((uint32_t)v14 == 0) goto continue_b24;
                        if (a1 != NULL) {
                            v16 = (int32_t)a1->f0x0_32;
                            if (BUF_MEM_grow_clean(a1, (int64_t)(int32_t)(v14 + v16)) == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 1103, "collect_data");
                                sub_1411f1b40(13, 0xc0100, 0) /* likely */;
                                return 0;
                            }
                            memcpy(v16 + a1->f0x8_64, local_50, (int64_t)(int32_t)v14) /* likely */;
                            v12 = (void *)local_50;
                        }
                        v12 = v12 + (int32_t)v14;
                        local_50 = (uint64_t)v12;
                        goto continue_b24;
                    }
                    if (v5 > 4) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 1080, "asn1_collect");
                        sub_1411f1b40(13, 197, 0) /* likely */;
                        return 0;
                    }
                    if ((uint32_t)sub_14121fdd0(a1, &local_50, (uint32_t)v14, v13, v7, v6, v5 + 1) /* likely */ != 0) {
                        v12 = (void *)local_50;
                        goto continue_b24;
                    }
                    return 0;
                }
                v10 = 1188;
                v11 = 168;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v10, "asn1_check_tlen");
            sub_1411f1b40(13, v11, 0) /* likely */;
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 1073, "asn1_collect");
            sub_1411f1b40(13, 0x8010a, 0) /* likely */;
            return 0;
        continue_b24:
            v17 = (uint32_t)v3 + ((uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)v12);
            v1 = v12;
            v3 = (uint32_t)v17;
        } while (v17 > 0);
        v4 = shadow_3;
        a2 = (void *)shadow_1;
        v1 = v12;
    }
    if (v4 == 0) {
        *(ptr_u *)a2 = v1;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 1090, "asn1_collect");
    sub_1411f1b40(13, 137, 0) /* likely */;
    return 0;
}
