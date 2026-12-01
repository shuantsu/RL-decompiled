/* sub_1417070a0 @ 0x1417070a0
 * 714 bytes, 28 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417070d7 sub_141707d50
 *   0x1417070ef sub_1416ec160
 *   0x141707113 sub_141707d50
 *   0x141707178 sub_1416e9160
 *   0x14170718f sub_1416f6900
 *   0x1417071ab sub_1416e34e0
 *   0x1417071b3 (indirect)
 *   0x1417071ca sub_141707370
 *   0x1417071da sub_141707d50
 *   0x1417071f5 sub_141707370
 *   0x14170721f sub_1416ec160
 *   0x141707239 sub_141707d50
 *   0x141707257 sub_141707370
 *   0x141707268 sub_141707d50
 *   0x141707286 sub_141707370
 *   0x141707297 sub_141707d50
 *   0x1417072b6 sub_141707370
 *   0x1417072cc sub_141707370
 *   0x1417072e0 sub_1416ec160
 *   0x1417072fa sub_141707d50
 *   0x141707319 sub_141707370
 *   0x14170732b sub_141707d50
 *   0x14170734a sub_141707370
 *   0x141707360 sub_141707370
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142068014 "dsa"
 *   0x1420680d0 "dhpublicnumber"
 *   0x1420680f8 "rsaEncryption"
 *   0x142068610 "   RSA Public Key (%lu bits)\n"
 *   0x142068630 "%lu"
 *   0x142068638 "RSA Public Key"
 *   0x142068648 "rsa(n)"
 *   0x142068650 "rsa(e)"
 *   0x142068658 "dsa(p)"
 *   0x142068660 "dsa(q)"
 *   0x142068668 "dsa(g)"
 *   0x142068670 "dsa(pub_key)"
 *   0x142068680 "dh(p)"
 *   0x142068688 "dh(g)"
 *   0x142068690 "dh(pub_key)"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1417070a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1417070a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2728];
    uint8_t f0xaa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417070a0_0) == 2729, "");

struct s_1417070a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417070a0_3) == 24, "");

struct s_1417070a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417070a0_32) == 24, "");

// 0x1417070a0 sub_1417070a0 (714 bytes)
// likely: that there is no result (heuristic)
void sub_1417070a0(struct s_1417070a0_0 *a1, uint32_t a2, void *a3, struct s_1417070a0_3 *a4, uint64_t a5)
{
    struct s_1417070a0_32 *v1;
    void *v2, *v3, *v5, *v6, *v15;
    uint64_t v4, v7, v9;
    uint8_t v8;
    uint32_t v10, v11, v13, v14;
    int8_t v12;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_1417070a0_32 *)a5;
    if (sub_141707d50(local_28, v1->f0x8_64 + 1, v1->f0x10_64) == 0) {
        return;
    }
    if ((uint32_t)sub_1416ec160(a3, "rsaEncryption") == 0) {
        if ((uint32_t)sub_1416ec160(a3, "dsa") == 0) {
            if ((uint32_t)sub_1416ec160(a3, "dhpublicnumber") != 0) {
                if (sub_141707d50(local_48, a4->f0x8_64, a4->f0x10_64) != 0) {
                    sub_141707370(a1, a2, "dh(p)", local_48);
                    if (sub_141707d50(local_48, a4->f0x8_64, a4->f0x10_64) != 0) {
                        sub_141707370(a1, a2, "dh(g)", local_48);
                        sub_141707370(a1, a2, "dh(pub_key)", local_28);
                    }
                }
            }
        } else {
            v2 = (void *)sub_141707d50(local_48, a4->f0x8_64, a4->f0x10_64);
            if (v2 != NULL) {
                sub_141707370(a1, a2, "dsa(p)", local_48);
                v3 = (void *)sub_141707d50(local_48, v2, a4->f0x10_64);
                if (v3 != NULL) {
                    sub_141707370(a1, a2, "dsa(q)", local_48);
                    if (sub_141707d50(local_48, v3, a4->f0x10_64) != 0) {
                        sub_141707370(a1, a2, "dsa(g)", local_48);
                        sub_141707370(a1, a2, "dsa(pub_key)", local_28);
                    }
                }
            }
        }
    } else {
        v4 = local_18;
        v5 = (void *)sub_141707d50(local_48, local_20, v4);
        if (v5 == NULL) {
            return;
        }
        v6 = (void *)local_40;
        v7 = local_38;
        v8 = *(uint8_t *)v6;
        for (v9 = (uint64_t)v6; v8 == 0; v9 = v9 + 1, v8 = *(uint8_t *)v9) {
            if (v9 >= v7) break;
        }
        v10 = ((uint32_t)v7 - (uint32_t)v9) << 3;
        if (v10 == 0) {
            v11 = v10;
        } else {
            v12 = *(uint8_t *)v9;
            if (v12 < 0) {
                v11 = v10;
            } else {
                v11 = v10;
                v13 = (uint8_t)v12;
                do {
                    v11 = v11 - 1;
                    v14 = v13 << 1;
                    v13 = v14;
                } while ((int8_t)v13 > -1);
            }
        }
        local_40 = v11 > 32 ? v9 : (uint64_t)v6;
        if (a2 == 0) {
            sub_1416e9160(a1, "   RSA Public Key (%lu bits)\n", v11) /* likely */;
        }
        if (a1->f0xaa8_8 != 0) {
            v15 = (void *)sub_1416f6900("%lu", v11) /* likely */;
            if (v15 != NULL) {
                sub_1416e34e0(a1, a2, "RSA Public Key", v15);
                ((fn_t)*(uint64_u *)&g_1423a8758)(v15) /* likely */;
            }
        }
        sub_141707370(a1, a2, "rsa(n)", local_48);
        if (sub_141707d50(local_48, v5, v4) != 0) {
            sub_141707370(a1, a2, "rsa(e)", local_48);
        }
    }
    return;
}
