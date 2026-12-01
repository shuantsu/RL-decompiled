/* r2i_pci @ 0x14129ca20
 * name: r2i_pci (string, likely)
 * source (likely, from 5 reporter calls): crypto\x509\v3_pci.c:254-299
 * name from strings (likely, unique): "r2i_pci" in crypto\x509\v3_pci.c:254-299
 * 745 bytes, 27 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129ca37 __chkstk
 *   0x14129ca5a X509V3_parse_list
 *   0x14129ca68 sub_1411ec540
 *   0x14129ca7a sub_1411ec790
 *   0x14129cab3 process_pci_value
 *   0x14129cacd sub_14125a380
 *   0x14129cae4 sub_1411ec540
 *   0x14129caf2 sub_1411ec790
 *   0x14129cb0c process_pci_value
 *   0x14129cb1f sub_14125a3f0
 *   0x14129cb31 sub_1411ec540
 *   0x14129cb4c sub_1411f2410
 *   0x14129cb64 sub_1411f1920
 *   0x14129cb7c sub_1411f1a40
 *   0x14129cb8b sub_141258770
 *   0x14129cb98 sub_1411f1920
 *   0x14129cbb0 sub_1411f1a40
 *   0x14129cbf0 sub_1411f1920
 *   0x14129cc08 sub_1411f1a40
 *   0x14129cc14 sub_1411f1920
 *   0x14129cc2c sub_1411f1a40
 *   0x14129cc3d sub_1411f1b40
 *   0x14129cc76 sub_1411e8610
 *   0x14129cc7d sub_1411f1920
 *   0x14129cc95 sub_1411f1a40
 *   0x14129cca6 sub_1411f1b40
 *   0x14129ccb0 sub_141236b60
 *   0x14129ccbd sub_1411f0cf0
 *   0x14129cccf sub_1411f0cf0
 *   0x14129ccd6 sub_141258740
 *   0x14129cce8 sub_1411ec580
 * structure: 13 ifs, 0 switches, 2 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb6f70 ",value:"
 *   0x141fb6f78 ",name:"
 *   0x141fb6f80 "section:"
 *   0x141fb8830 "crypto\\x509\\v3_pci.c"
 *   0x141fb8860 "r2i_pci"
 * interface:
 *   signature: i64@rax r2i_pci(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_14129ca20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ca20_32) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14129cd10_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_14129ca20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14129ca20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ca20_33) == 16, "");

struct s_14129ca20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ca20_34) == 16, "");

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x14129ca20 r2i_pci (745 bytes)
// likely: the result (heuristic)
uint64_t r2i_pci(uint64_t a1, struct s_14125a380_0 *a2, void *a3)
{
    struct s_1411ec580_0 *v1;
    uint32_t v2, v7, v8, v9;
    struct s_14129ca20_32 *v3;
    void *v4;
    struct s_1411ec790_0 *v5;
    uint64_t v6, v10, v13, v15, v16;
    int32_t v11;
    struct s_1411f2410_0 *v12;
    struct s_14129ca20_33 *v14;
    struct s_141242ee0_0 *v17;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    local_38 = 0;
    shadow_3 = 0;
    local_30 = 0;
    v1 = (struct s_1411ec580_0 *)X509V3_parse_list(a3);
    if ((int32_t)sub_1411ec540(v1) >= 1) {
        v2 = 0;
        for (;;) {
            v3 = (struct s_14129ca20_32 *)sub_1411ec790(v1, v2);
            v4 = (void *)v3->f0x8_64;
            if (v4 != NULL) {
                if (*(uint8_t *)v4 == 64) {
                    v5 = (struct s_1411ec790_0 *)sub_14125a380(a2, v4 + 1) /* likely */;
                    if (v5 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_pci.c", 264, "r2i_pci");
                        v6 = 135;
                        sub_1411f1b40(34, v6, 0) /* likely */;
                        break;
                    }
                    v7 = 0;
                    v8 = 1;
                    for (;;) {
                        if ((int32_t)v7 >= (int32_t)sub_1411ec540(v5)) break;
                        v9 = (uint32_t)process_pci_value(sub_1411ec790(v5, v7), &local_38, &shadow_3, &local_30);
                        if (v9 == 0) {
                            v8 = v9;
                            break;
                        }
                        v7 = v7 + 1;
                        v8 = v9;
                    }
                    sub_14125a3f0(a2, v5);
                    if (v8 == 0) goto L_b25;
                    goto continue_b11;
                }
                if (v3->f0x10_64 != 0) {
                    if ((uint32_t)process_pci_value(v3, &local_38, &shadow_3, &local_30) == 0) break;
                    goto continue_b11;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_pci.c", 254, "r2i_pci");
            v10 = 153;
            sub_1411f1b40(34, v10, 0) /* likely */;
            break;
        continue_b11:
            v11 = v2 + 1;
            if (v11 >= (int32_t)sub_1411ec540(v1)) {
                v12 = (struct s_1411f2410_0 *)local_38;
                if (v12 == NULL) goto L_b23;
                if ((((uint32_t)sub_1411f2410(v12) - 665) & 0xfffffffd) == 0 && local_30 != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_pci.c", 293, "r2i_pci");
                    v13 = 159;
                    sub_1411f1b40(34, v13, 0) /* likely */;
                    goto L_b25;
                }
                v14 = (struct s_14129ca20_33 *)sub_141258770();
                if (v14 != NULL) {
                    *(uint64_u *)v14->f0x8_64 = local_38;
                    *(uint64_u *)(v14->f0x8_64 + 8) = local_30;
                    v14->f0x0_64 = shadow_3;
                    shadow_3 = 0;
                    sub_1411ec580(v1, sub_1411e9f20);
                    return (uint64_t)v14;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_pci.c", 299, "r2i_pci");
                v15 = 0xc0100;
                sub_1411f1b40(34, v15, 0) /* likely */;
                goto L_b25;
            }
            v2 = v11;
        }
        sub_1411e8610(6, "section:", v3->f0x0_64, ",name:", v3->f0x8_64, ",value:", v3->f0x10_64) /* likely */;
        goto L_b25;
    }
L_b23:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_pci.c", 287, "r2i_pci");
    v16 = 154;
    sub_1411f1b40(34, v16, 0) /* likely */;
L_b25:
    sub_141236b60(local_38);
    sub_1411f0cf0(shadow_3);
    v17 = (struct s_141242ee0_0 *)local_30;
    shadow_3 = 0;
    sub_1411f0cf0(v17);
    sub_141258740(0);
    v14 = NULL;
    sub_1411ec580(v1, sub_1411e9f20);
    return (uint64_t)v14;
}
