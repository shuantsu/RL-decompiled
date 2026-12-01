/* parse_ca_names @ 0x1411b08b0
 * name: parse_ca_names (string, likely)
 * source (likely, from 5 reporter calls): ssl\statem\statem_lib.c:2255-2275
 * name from strings (likely, unique): "parse_ca_names" in ssl\statem\statem_lib.c:2255-2275
 * 594 bytes, 22 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b08c7 __chkstk
 *   0x1411b08dc sub_1411ec430
 *   0x1411b08eb sub_1411f1920
 *   0x1411b0903 sub_1411f1a40
 *   0x1411b09c2 sub_1411ff410
 *   0x1411b09e0 sub_1411ec620
 *   0x1411b09fc sub_1411ec580
 *   0x1411b0a12 sub_1411f1920
 *   0x1411b0a21 sub_1411f1920
 *   0x1411b0a39 sub_1411f1a40
 *   0x1411b0a46 sub_1411f1920
 *   0x1411b0a5e sub_1411f1a40
 *   0x1411b0a6b sub_1411f1920
 *   0x1411b0a83 sub_1411f1a40
 *   0x1411b0a96 sub_1411a0480
 *   0x1411b0a9f sub_1411f1920
 *   0x1411b0ab7 sub_1411f1a40
 *   0x1411b0acd sub_1411a0480
 *   0x1411b0adc sub_1411ec580
 *   0x1411b0ae4 sub_1411ff1d0
 * structure: 10 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a820 "parse_ca_names"
 * interface:
 *   signature: i32@rax parse_ca_names(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b08b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b08b0_0) == 784, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b08b0 parse_ca_names (594 bytes)
// likely: the result (heuristic)
int32_t parse_ca_names(struct s_1411b08b0_0 *a1, void *a2)
{
    struct s_1411ec580_0 *v1;
    uint128_t v2;
    uint64_t v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v4, *v6, *v9;
    uint8_t local_38[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_1411ec580_0 *)sub_1411ec430(sub_1411b01b0);
    if (v1 != NULL) {
        v2 = *(uint128_u *)a2;
        *(uint128_u *)local_38 = v2;
        v3 = v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if (v3 >= 2) {
            v4 = *(ptr_u *)local_38;
            v5 = v3 - 2;
            *(uint64_u *)&local_38[8] = v5;
            v6 = v4 + 2;
            v7 = ((uint64_t)*(uint8_t *)v4 << 8) | *(uint8_t *)(v4 + 1);
            *(ptr_u *)local_38 = v6;
            if (v5 >= v7) {
                *(ptr_u *)local_38 = v6 + v7;
                *(uint64_u *)&local_38[8] = v5 - v7;
                *(uint128_u *)a2 = *(uint128_u *)local_38;
                if (v7 != 0) {
                    do {
                        if (v7 >= 2) {
                            v8 = v7 - 2;
                            v9 = v6 + 2;
                            v10 = ((uint32_t)*(uint8_t *)v6 << 8) | *(uint8_t *)(v6 + 1);
                            if (v8 >= v10) {
                                shadow_2 = (uint64_t)v9;
                                v6 = v9 + v10;
                                v11 = sub_1411ff410(0, &shadow_2, v10);
                                if (v11 == 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\statem_lib.c", 2271, "parse_ca_names");
                                    v12 = 0x8000d;
                                    v13 = 50;
                                    sub_1411a0480(a1, v13, v12, 0);
                                    goto L_b20;
                                }
                                if (shadow_2 != (uint64_t)v6) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\statem_lib.c", 2275, "parse_ca_names");
                                    v14 = 131;
                                    v15 = 50;
                                    sub_1411a0480(a1, v15, v14, 0);
                                    goto L_b20;
                                }
                                if ((uint32_t)sub_1411ec620(v1, v11) != 0) goto continue_1411b09ec;
                                sub_1411f1920();
                                v16 = 2280;
                                sub_1411f1a40("ssl\\statem\\statem_lib.c", v16, "parse_ca_names");
                                v17 = 80;
                                v18 = 0xc0100;
                                sub_1411a0480(a1, v17, v18, 0);
                                goto L_b20;
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_lib.c", 2265, "parse_ca_names");
                        sub_1411a0480(a1, 50, 159, 0);
                        v11 = 0;
                        goto L_b20;
                    continue_1411b09ec:
                        v7 = v8 - v10;
                    } while (v8 != v10);
                }
                sub_1411ec580(a1->f0x308_64, sub_1411ff1d0);
                a1->f0x308_64 = (uint64_t)v1;
                return 1;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 2255, "parse_ca_names");
        v19 = 159;
        v11 = 0;
        v20 = 50;
        sub_1411a0480(a1, v20, v19, 0);
    } else {
        sub_1411f1920();
        v21 = 2250;
        v11 = 0;
        sub_1411f1a40("ssl\\statem\\statem_lib.c", v21, "parse_ca_names");
        v22 = 80;
        v23 = 0xc0100;
        sub_1411a0480(a1, v22, v23, 0);
    }
L_b20:
    sub_1411ec580(v1, sub_1411ff1d0);
    sub_1411ff1d0(v11);
    return 0;
}
