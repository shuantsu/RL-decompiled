/* asn1_ex_c2i @ 0x141220730
 * name: asn1_ex_c2i (string, likely)
 * source (likely, from 7 reporter calls): crypto\asn1\tasn_dec.c:867-944
 * name from strings (likely, unique): "asn1_ex_c2i" in crypto\asn1\tasn_dec.c:867-944
 * 866 bytes, 46 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141220747 __chkstk
 *   0x14122078d (indirect)
 *   0x1412207ba sub_1411f0ed0
 *   0x1412207df sub_14121eee0
 *   0x14122081d ossl_c2i_ASN1_OBJECT
 *   0x141220863 sub_1411f1920
 *   0x14122087b sub_1411f1a40
 *   0x14122088c sub_1411f1b40
 *   0x1412208a5 sub_1411f1920
 *   0x1412208bd sub_1411f1a40
 *   0x1412208cc sub_1411f1b40
 *   0x1412208eb sub_141238150
 *   0x141220900 sub_141244120
 *   0x14122092e sub_1411f1920
 *   0x141220946 sub_1411f1a40
 *   0x141220956 sub_1411f1b40
 *   0x14122096b sub_1411f1920
 *   0x141220983 sub_1411f1a40
 *   0x141220993 sub_1411f1b40
 *   0x1412209a7 sub_141243150
 *   0x1412209b4 sub_1411f1920
 *   0x1412209cc sub_1411f1a40
 *   0x1412209dc sub_1411f1b40
 *   0x141220a0d sub_1411e1720
 *   0x141220a32 sub_141242fc0
 *   0x141220a3f sub_1411f1920
 *   0x141220a57 sub_1411f1a40
 *   0x141220a68 sub_1411f1b40
 *   0x141220a70 sub_141242ee0
 *   0x141220a7b sub_1411f0eb0
 * structure: 20 ifs, 1 switches, 0 loops, 14 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84d48 "crypto\\asn1\\tasn_dec.c"
 *   0x141f84dd8 "asn1_ex_c2i"
 * interface:
 *   signature: i64@rax asn1_ex_c2i(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141220730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141220730_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141220730_32) == 32, "");

struct s_141220730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141220730_33) == 48, "");

struct s_141220730_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141220730_34) == 16, "");

// 0x141220730 asn1_ex_c2i (866 bytes)
// likely: the result (heuristic)
uint64_t asn1_ex_c2i(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141220730_32 *v1;
    struct s_141220730_33 *v2;
    uint64_t v3, v7, v8;
    struct s_141220730_34 *v4, *v9;
    void *v5, *v10;
    uint32_t v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    __chkstk();
    v1 = (struct s_141220730_32 *)a6;
    v2 = (struct s_141220730_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = v2->f0x28_64;
        if (v3 != 0) {
            local_30 = (uint64_t)v1;
            local_38 = a5;
            return ((fn_t)v3)() /* likely */;
        }
    }
    if (v1->f0x4_32 != -4) {
        v4 = NULL;
        v5 = NULL;
    } else {
        v4 = *(ptr_u *)a1;
        if (v4 == NULL) {
            v4 = (struct s_141220730_34 *)sub_1411f0ed0();
            if (v4 == NULL) {
                v5 = NULL;
                goto L_b43;
            }
            a2 = (void *)shadow_1;
            *(ptr_u *)a1 = v4;
        }
        if (a4 != v4->f0x0_32) {
            sub_14121eee0(v4, a4, 0);
            a2 = (void *)shadow_1;
        }
        v5 = a1;
        a1 = (void *)v4 + 8;
    }
    v6 = a4 - 1;
    if (v6 <= 9) {
        switch ((int64_t)(int32_t)v6) {
        case 0:
            if (a3 == 1) {
                *(uint32_u *)a1 = *(uint8_t *)a2;
                goto L_b14;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 875, "asn1_ex_c2i");
            sub_1411f1b40(13, 106, 0) /* likely */;
            goto L_b43;
        case 1: case 9:
            if (sub_141244120(a1, &shadow_1, a3) == 0) goto L_b43;
            v7 = *(uint64_u *)a1 + 4;
            *(uint32_u *)v7 = (*(uint32_u *)v7 & 0x100) | a4;
            goto L_b14;
        case 2:
            v8 = sub_141238150(a1, &shadow_1, a3);
            break;
        case 3: case 6: case 7: case 8:
            goto L_b28;
        case 4:
            if (a3 == 0) {
                *(uint64_u *)a1 = 1;
                goto L_b14;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 867, "asn1_ex_c2i");
            sub_1411f1b40(13, 144, 0) /* likely */;
            goto L_b43;
        case 5:
            v8 = ossl_c2i_ASN1_OBJECT(a1, &shadow_1, a3);
            break;
        default:
            __unreachable();
        }
        if (v8 == 0) goto L_b43;
        goto L_b14;
    }
L_b28:
    if (a4 != 30) {
        if (a4 == 28 && ((uint8_t)a3 & 3) != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 921, "asn1_ex_c2i");
            sub_1411f1b40(a4 - 15, 215, 0) /* likely */;
            goto L_b43;
        }
    } else if (((uint8_t)a3 & 1) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 917, "asn1_ex_c2i");
        sub_1411f1b40(a4 - 17, 214, 0) /* likely */;
        goto L_b43;
    }
    v9 = *(ptr_u *)a1;
    if (v9 != NULL) {
        v9->f0x4_32 = a4;
    } else {
        v9 = (struct s_141220730_34 *)sub_141243150(a4);
        if (v9 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 928, "asn1_ex_c2i");
            sub_1411f1b40((uint32_t)((uint64_t)v9 + 13), 0xc0100, 0) /* likely */;
            goto L_b43;
        }
        *(ptr_u *)a1 = v9;
    }
    v10 = (void *)a5;
    if (*(uint8_t *)v10 == 0) {
        if ((uint32_t)sub_141242fc0(v9, shadow_1, a3) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 944, "asn1_ex_c2i");
            sub_1411f1b40(13, 0xc0100, 0) /* likely */;
            sub_141242ee0(v9);
            *(uint64_u *)a1 = 0;
            goto L_b43;
        }
    } else {
        sub_1411e1720();
        v9->f0x8_64 = shadow_1;
        v9->f0x0_32 = a3;
        *(uint8_t *)v10 = 0;
    }
L_b14:
    if (v4 != NULL && a4 == 5) {
        v4->f0x8_64 = 0;
    }
    return 1;
L_b43:
    sub_1411f0eb0(v4);
    if (v5 == NULL) {
        return 0;
    }
    *(uint64_u *)v5 = 0;
    return 0;
}
