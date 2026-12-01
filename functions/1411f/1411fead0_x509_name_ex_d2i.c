/* x509_name_ex_d2i @ 0x1411fead0
 * name: x509_name_ex_d2i (string, likely)
 * source (likely, from 6 reporter calls): crypto\x509\x_name.c:105-207
 * name from strings (likely, unique-among): "x509_name_ex_d2i" in crypto\x509\x_name.c:207
 * also contains code of (likely, inlined): x509_name_ex_new (crypto\x509\x_name.c:105, in 2 functions)
 * 737 bytes, 22 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411feada __chkstk
 *   0x1411feb49 sub_14121fd50
 *   0x1411feb6f sub_1411ef680
 *   0x1411feb7e sub_1411ec580
 *   0x1411feb94 sub_1411e1720
 *   0x1411feba9 sub_1411e1720
 *   0x1411febce sub_1411e1a00
 *   0x1411febdf sub_1411ec470
 *   0x1411febf0 sub_1411ef9e0
 *   0x1411fec15 BUF_MEM_grow
 *   0x1411fec36 memcpy (import)
 *   0x1411fec42 sub_1411ec540
 *   0x1411fec57 sub_1411ec790
 *   0x1411fec64 sub_1411ec540
 *   0x1411fec75 sub_1411ec790
 *   0x1411fec83 sub_1411ec620
 *   0x1411fec94 sub_1411ec690
 *   0x1411fec9e sub_1411ec540
 *   0x1411fecae sub_1411ec540
 *   0x1411fecba x509_name_canon
 *   0x1411fecd1 sub_1411ec580
 *   0x1411fecfb sub_14121f720
 *   0x1411fed02 sub_1411f1920
 *   0x1411fed1a sub_1411f1a40
 *   0x1411fed2b sub_1411f1b40
 *   0x1411fed38 sub_1411ec2e0
 *   0x1411fed4d sub_1411e1720
 *   0x1411fed5e sub_1411ec580
 *   0x1411fed63 sub_1411f1920
 *   0x1411fed7b sub_1411f1a40
 *   0x1411fed8c sub_1411f1b40
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81918 "crypto\\x509\\x_name.c"
 *   0x141f81930 "x509_name_ex_new"
 *   0x141f81948 "x509_name_ex_d2i"
 * globals:
 *   0x141f81800 g_141f81800 arg
 *   0x141f81878 g_141f81878 arg
 * interface:
 *   signature: i32@rax x509_name_ex_d2i(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fead0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec2e0_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1411fead0_33 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fead0_32) == 32, "");

struct s_1411fead0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fead0_33) == 16, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec690_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fead0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fead0_34) == 20, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fead0 x509_name_ex_d2i (737 bytes)
// likely: the result (heuristic)
int32_t x509_name_ex_d2i(void *a1, void *a2, int32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t v1, v2, v7, v11, v20;
    uint8_t v3;
    uint32_t v4, v6, v13, v15, v19;
    int64_t v5;
    struct s_1411fead0_32 *v8, *v9;
    bool v10;
    struct s_1411fead0_33 *v12;
    struct s_1411ec690_0 *v14;
    struct s_1411fead0_34 *v16;
    int32_t v17, v18;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = a8;
    v2 = *(uint64_u *)a2;
    v3 = a7;
    v4 = a6;
    v5 = (uint32_t)(a3 < 1048577 ? a3 : 1048576);
    v6 = a5;
    local_28 = v2;
    shadow_1 = 0;
    v7 = sub_14121fd50(&shadow_1, &local_28, v5, &g_141f81800, v6, v4, v3, v1);
    if ((int32_t)v7 < 1) {
        return v7;
    }
    v8 = *(ptr_u *)a1;
    if (v8 != NULL) {
        sub_1411ef680(v8->f0x10_64);
        sub_1411ec580(v8->f0x0_64, sub_1411ff170);
        sub_1411e1720();
        sub_1411e1720();
        *(uint64_u *)a1 = 0;
    }
    v9 = (struct s_1411fead0_32 *)sub_1411e1a00(40);
    v10 = v9 == NULL;
    if (!v10) {
        v11 = sub_1411ec470();
        v9->f0x0_64 = v11;
        if (v11 != 0) {
            v12 = (struct s_1411fead0_33 *)sub_1411ef9e0();
            v9->f0x10_64 = (uint64_t)v12;
            if (v12 != NULL) {
                v9->f0x8_32 = 1;
                if (BUF_MEM_grow(v12, local_28 - v2) != 0) {
                    memcpy(*(uint64_u *)(v9->f0x10_64 + 8), v2, local_28 - v2) /* likely */;
                    if ((int32_t)sub_1411ec540(shadow_1) >= 1) {
                        v13 = 0;
                        for (;;) {
                            v14 = (struct s_1411ec690_0 *)sub_1411ec790(shadow_1, v13);
                            if ((int32_t)sub_1411ec540(v14) < 1) goto continue_b13;
                            v15 = 0;
                            for (;;) {
                                v16 = (struct s_1411fead0_34 *)sub_1411ec790(v14, v15);
                                v16->f0x10_32 = v13;
                                if ((uint32_t)sub_1411ec620(v9->f0x0_64, v16) == 0) goto L_b16;
                                sub_1411ec690(v14, v15, 0);
                                v17 = v15 + 1;
                                if (v17 < (int32_t)sub_1411ec540(v14)) {
                                    v15 = v17;
                                } else {
                                    break;
                                }
                            }
                        continue_b13:
                            v18 = v13 + 1;
                            if (v18 < (int32_t)sub_1411ec540(shadow_1)) {
                                v13 = v18;
                            } else {
                                break;
                            }
                        }
                    }
                    v19 = (uint32_t)x509_name_canon(v9);
                    if (v19 != 0) {
                        sub_1411ec580(shadow_1, sub_1411ff4e0);
                        v9->f0x8_32 = 0;
                        v20 = local_28;
                        *(ptr_u *)a1 = v9;
                        *(uint64_u *)a2 = v20;
                        return (uint64_t)v19;
                    }
                }
            L_b16:
                sub_14121f720(v9, &g_141f81878);
                goto L_b19;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x_name.c", 105, "x509_name_ex_new");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    if (!v10) {
        sub_1411ec2e0(v9->f0x0_64);
        sub_1411e1720();
    }
L_b19:
    sub_1411ec580(shadow_1, sub_1411ff500);
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x_name.c", 207, "x509_name_ex_d2i");
    sub_1411f1b40(13, 0x8010a, 0) /* likely */;
    return 0;
}
