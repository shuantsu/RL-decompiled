/* ec_to_text @ 0x1413370b0
 * name: ec_to_text (string, likely)
 * source (likely, from 6 reporter calls): providers\implementations\encode_decode\encode_key2text.c:495-548
 * name from strings (likely, unique): "ec_to_text" in providers\implementations\encode_decode\encode_key2text.c:495-526
 * 794 bytes, 37 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413370bf __chkstk
 *   0x1413370fc sub_1402790a0
 *   0x141337109 sub_1411f1920
 *   0x141337121 sub_1411f1a40
 *   0x141337131 sub_1411f1b40
 *   0x14133718a sub_1403cd120
 *   0x141337194 sub_1411f1920
 *   0x1413371ac sub_1411f1a40
 *   0x1413371bd sub_1411f1b40
 *   0x1413371cf EC_KEY_priv2buf
 *   0x1413371e7 sub_1403cd130
 *   0x1413371f1 sub_1411f1920
 *   0x141337209 sub_1411f1a40
 *   0x14133721a sub_1411f1b40
 *   0x141337227 sub_140ce9a60
 *   0x141337239 sub_141227250
 *   0x141337252 sub_1412257b0
 *   0x141337267 sub_1412082d0
 *   0x14133728b sub_1413379b0
 *   0x1413372af sub_1413379b0
 *   0x1413372c9 sub_14105bd40
 *   0x1413372d4 sub_1402a8a30
 *   0x1413372e0 class_1420813d8::~class_1420813d8 (deleting)
 *   0x1413372ed sub_1411f2340
 *   0x141337306 sub_1412082d0
 *   0x141337311 sub_141272400
 *   0x14133732f sub_1412082d0
 *   0x141337348 sub_141336da0
 *   0x141337364 sub_1411e1820
 *   0x14133737b sub_1411e1720
 *   0x14133738c sub_1411f1920
 *   0x1413373a4 sub_1411f1a40
 *   0x1413373b5 sub_1411f1b40
 * structure: 22 ifs, 0 switches, 0 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8efb0 "%s: (%d bit)\n"
 *   0x141f8f6f0 "Private-Key"
 *   0x141f8f700 "Public-Key"
 *   0x141f8f738 "priv:"
 *   0x141ffa3d0 "providers\\implementations\\encode_decode\\encode_key2text.c"
 *   0x141ffa490 "ASN1 OID"
 *   0x141ffa4a0 "%s: %s\n"
 *   0x141ffa4a8 "NIST CURVE"
 *   0x141ffa4b8 "ec_to_text"
 *   0x141ffa4c8 "EC-Parameters"
 *   0x141ffa4d8 "pub:"
 * interface:
 *   signature: i32@rax ec_to_text(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1413370b0 ec_to_text (794 bytes)
// likely: the result (heuristic)
int32_t ec_to_text(struct s_1411e3820_0 *a1, struct s_1402790a0_0 *a2, uint32_t a3)
{
    struct s_1402790a0_0 *v1;
    uint32_t v2, v4, v7, v15;
    bool v3;
    uint64_t v5, v6, v8, v9, v12, v13, v14;
    void *v10, *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_0 = 0;
    shadow_1 = 0;
    if (a1 == NULL || a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 495, "ec_to_text");
        sub_1411f1b40(57, 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = (struct s_1402790a0_0 *)sub_1402790a0(a2);
    if (v1 != NULL) {
        v2 = a3 & 2;
        v3 = (a3 & 1) == 0;
        if (v3) {
            if (v2 != 0) {
                v4 = v2;
                v5 = (uint64_t)"Public-Key";
                v6 = 0;
                goto L_b15;
            }
            if (((uint8_t)a3 & 4) == 0) {
                v4 = 0;
                v5 = 0;
            } else {
                v4 = 0;
                v5 = (uint64_t)"EC-Parameters";
            }
        } else {
            v4 = v2;
            v5 = (uint64_t)"Private-Key";
        }
        if (v3) {
            v6 = 0;
        } else {
            if (sub_1403cd120(a2) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 515, "ec_to_text");
                sub_1411f1b40(57, 221, 0) /* likely */;
                v6 = 0;
                v7 = 0;
                goto L_b34;
            }
            v6 = EC_KEY_priv2buf(a2, &shadow_0);
            if (v6 == 0) {
                v7 = 0;
                goto L_b34;
            }
        }
    L_b15:
        if (v4 == 0) {
            v8 = 0;
        } else {
            if (sub_1403cd130(a2) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 526, "ec_to_text");
                sub_1411f1b40(57, 220, 0) /* likely */;
                v7 = 0;
                goto L_b34;
            }
            v9 = sub_140ce9a60(a2);
            v8 = sub_141227250(a2, (uint32_t)v9, &shadow_1, 0);
            if (v8 == 0) {
                v7 = 0;
                goto L_b34;
            }
        }
        if ((int32_t)sub_1412082d0(a1, "%s: (%d bit)\n", v5, (uint32_t)sub_1412257b0(v1)) /* likely */ < 1) {
            v7 = 0;
        } else {
            v10 = (void *)shadow_0;
            if (v10 != NULL) {
                if ((uint32_t)sub_1413379b0(a1, "priv:", v10, v6) == 0) {
                    v7 = 0;
                    goto L_b34;
                }
            }
            v11 = (void *)shadow_1;
            if (v11 != NULL) {
                if ((uint32_t)sub_1413379b0(a1, "pub:", v11, v8) == 0) {
                    v7 = 0;
                    goto L_b34;
                }
            }
            if (((uint8_t)a3 & 4) == 0) {
                v7 = 0;
            } else {
                v12 = sub_14105bd40(a2);
                if (((uint8_t)sub_1402a8a30(v1) & 1) == 0) {
                    v7 = (uint32_t)sub_141336da0(a1, v1, v12);
                } else {
                    v13 = class_1420813d8__deleting_dtor(v1);
                    if ((uint32_t)v13 == 0) {
                        v7 = 0;
                    } else if ((int32_t)sub_1412082d0(a1, "%s: %s\n", "ASN1 OID", sub_1411f2340((uint32_t)v13)) /* likely */ < 1) {
                        v7 = 0;
                    } else {
                        v14 = sub_141272400((uint32_t)v13);
                        if (v14 == 0) {
                            v7 = 1;
                        } else if ((int32_t)sub_1412082d0(a1, "%s: %s\n", "NIST CURVE", v14) /* likely */ < 1) {
                            v7 = 0;
                        } else {
                            v7 = 1;
                        }
                    }
                }
            }
        }
    L_b34:
        sub_1411e1820(shadow_0, v6, "providers\\implementations\\encode_decode\\encode_key2text.c", 547) /* likely */;
        sub_1411e1720();
        v15 = v7;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 500, "ec_to_text");
        sub_1411f1b40(57, 158, 0) /* likely */;
        v15 = 0;
    }
    return v15;
}
