/* do_EC_KEY_print @ 0x14125de00
 * name: do_EC_KEY_print (string, likely)
 * source (likely, from 4 reporter calls): crypto\ec\ec_ameth.c:300-350
 * name from strings (likely, unique): "do_EC_KEY_print" in crypto\ec\ec_ameth.c:300-348
 * 625 bytes, 25 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125de1d __chkstk
 *   0x14125de4f sub_1402790a0
 *   0x14125de68 sub_1403cd130
 *   0x14125de75 sub_140ce9a60
 *   0x14125de87 sub_141227250
 *   0x14125de9f sub_1403cd120
 *   0x14125deb1 EC_KEY_priv2buf
 *   0x14125deec sub_1411e2be0
 *   0x14125def8 sub_1412257b0
 *   0x14125df0d sub_1412082d0
 *   0x14125df33 sub_1412082d0
 *   0x14125df4e sub_1412a77f0
 *   0x14125df57 sub_1411f1920
 *   0x14125df6f sub_1411f1a40
 *   0x14125df80 sub_1411f1b40
 *   0x14125df9a sub_1411e1820
 *   0x14125dfb1 sub_1411e1720
 *   0x14125dfdb sub_1412082d0
 *   0x14125dff6 sub_1412a77f0
 *   0x14125e00c sub_1412a8bc0
 *   0x14125e024 sub_1411f1920
 *   0x14125e03c sub_1411f1a40
 *   0x14125e04d sub_1411f1b40
 * structure: 17 ifs, 0 switches, 0 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8efb0 "%s: (%d bit)\n"
 *   0x141f8f6f0 "Private-Key"
 *   0x141f8f700 "Public-Key"
 *   0x141f8fa40 "crypto\\ec\\ec_ameth.c"
 *   0x141f8faa0 "do_EC_KEY_print"
 *   0x141f8fab0 "ECDSA-Parameters"
 *   0x141f8fac8 "%*spriv:\n"
 *   0x141f8fad8 "%*spub:\n"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i32@rax do_EC_KEY_print(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125de00 do_EC_KEY_print (625 bytes)
// likely: the result (heuristic)
int32_t do_EC_KEY_print(struct s_1411e2be0_0 *a1, struct s_1402790a0_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1402790a0_0 *v1;
    uint64_t v2, v3, v4, v5, v7;
    int64_t v6;
    uint32_t v8;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    local_38 = 0;
    if (a2 != NULL) {
        v1 = (struct s_1402790a0_0 *)sub_1402790a0(a2);
        if (v1 != NULL) {
            if (a4 == 2) {
                v2 = 0;
            } else if (sub_1403cd130(a2) == 0) {
                v2 = 0;
            } else {
                v3 = sub_140ce9a60(a2);
                v2 = sub_141227250(a2, (uint32_t)v3, &local_38, 0);
                if (v2 == 0) {
                    v4 = 0;
                    goto L_b15;
                }
            }
            if (a4 != 0) {
                v5 = a4 != 1 ? (uint64_t)"ECDSA-Parameters" : (uint64_t)"Public-Key";
                v4 = 0;
            } else {
                if (sub_1403cd120(a2) == 0) {
                    v4 = 0;
                } else {
                    v4 = EC_KEY_priv2buf(a2, &shadow_1);
                    if (v4 == 0) goto L_b15;
                }
                v5 = (uint64_t)"Private-Key";
            }
            v6 = a3;
            if ((uint32_t)sub_1411e2be0(a1, v6, 128) != 0) {
                if ((int32_t)sub_1412082d0(a1, "%s: (%d bit)\n", v5, (uint32_t)sub_1412257b0(v1)) /* likely */ >= 1) {
                    if (v4 == 0) {
                        v7 = a3 + 4;
                    } else {
                        if ((int32_t)sub_1412082d0(a1, "%*spriv:\n", v6, &g_141d8c2b8) /* likely */ < 1) goto L_b15;
                        v7 = a3 + 4;
                        if ((uint32_t)sub_1412a77f0(a1, shadow_1, v4, v7) == 0) goto L_b15;
                    }
                    if (v2 != 0) {
                        if ((int32_t)sub_1412082d0(a1, "%*spub:\n", v6, &g_141d8c2b8) /* likely */ < 1) goto L_b15;
                        if ((uint32_t)sub_1412a77f0(a1, local_38, v2, (uint32_t)v7) == 0) goto L_b15;
                    }
                    if ((uint32_t)sub_1412a8bc0(a1, v1, v6) != 0) {
                        v8 = 1;
                        goto L_b16;
                    }
                }
            }
        L_b15:
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_ameth.c", 348, "do_EC_KEY_print");
            sub_1411f1b40(16, 0x80010, 0) /* likely */;
            v8 = 0;
        L_b16:
            sub_1411e1820(shadow_1, v4, "crypto\\ec\\ec_ameth.c", 349) /* likely */;
            sub_1411e1720();
            return v8;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_ameth.c", 300, "do_EC_KEY_print");
    sub_1411f1b40(16, 0xc0102, 0) /* likely */;
    return 0;
}
