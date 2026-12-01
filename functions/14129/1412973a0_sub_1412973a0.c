/* sub_1412973a0 @ 0x1412973a0
 * source (likely, from 11 reporter calls): crypto\x509\v3_san.c:517-676
 * contains code of (likely; no name: none is this function's alone): a2i_GENERAL_NAME (crypto\x509\v3_san.c:517-584), do_dirname (crypto\x509\v3_san.c:676)
 * 984 bytes, 42 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412973ad __chkstk
 *   0x1412973c8 sub_1411f1920
 *   0x1412973e0 sub_1411f1a40
 *   0x1412973ee sub_1411f1b40
 *   0x141297431 sub_14123c750
 *   0x14129743e sub_1411f1920
 *   0x141297456 sub_1411f1a40
 *   0x141297466 sub_1411f1b40
 *   0x141297483 OBJ_txt2obj
 *   0x14129748d sub_1411f1920
 *   0x1412974a5 sub_1411f1a40
 *   0x1412974bc sub_1411f1b40
 *   0x1412974df sub_1411ea810
 *   0x1412974e6 sub_1411ea790
 *   0x1412974f8 sub_1411f1920
 *   0x141297510 sub_1411f1a40
 *   0x141297527 sub_1411f1b40
 *   0x141297541 sub_1411ff200
 *   0x141297554 sub_14125a380
 *   0x141297565 sub_1411f1920
 *   0x14129757d sub_1411f1a40
 *   0x141297594 sub_1411f1b40
 *   0x14129759c sub_1411ff1d0
 *   0x1412975a7 sub_14125a3f0
 *   0x1412975bf sub_1411f1920
 *   0x1412975d7 sub_1411f1a40
 *   0x1412975f2 sub_1411e9c30
 *   0x14129760c strchr (import)
 *   0x14129761d sub_14123c770
 *   0x14129762f sub_1411f0eb0
 *   0x14129763b sub_1412a5510
 *   0x141297662 sub_1411edc60
 *   0x141297674 OBJ_txt2obj
 *   0x141297690 sub_1411e1720
 *   0x14129769f sub_1411f1920
 *   0x1412976b7 sub_1411f1a40
 *   0x1412976c6 sub_1411f0db0
 *   0x1412976f0 sub_141242fc0
 *   0x141297701 sub_1411f1920
 *   0x141297719 sub_1411f1a40
 *   0x141297725 sub_1411f1920
 *   0x14129773d sub_1411f1a40
 *   0x14129774e sub_1411f1b40
 *   0x14129775b sub_14123c730
 * structure: 20 ifs, 1 switches, 1 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84f68 "section=%s"
 *   0x141f89d78 "value=%s"
 *   0x141fb68f8 "crypto\\x509\\v3_san.c"
 *   0x141fb6aa0 "a2i_GENERAL_NAME"
 *   0x141fb6af0 "do_dirname"
 * interface:
 *   signature: i64@rax sub_1412973a0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412973a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_1412973a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1412973a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412973a0_0) == 16, "");

struct s_1412973a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412973a0_32) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1412973a0 sub_1412973a0 (984 bytes)
// likely: the result (heuristic)
uint64_t sub_1412973a0(struct s_1412973a0_0 *a1, uint64_t a2, struct s_14125a380_0 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v15, v16;
    void *v2, *v4, *v7;
    struct s_1412973a0_0 *v3;
    struct s_1412973a0_32 *v5, *v10, *v13;
    uint64_t v6, v8, v9, v12, v17, v18, v19, v20;
    int64_t v11;
    struct s_1411ec790_0 *v14;

    v1 = a6;
    v2 = (void *)a5;
    __chkstk();
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_san.c", 517, "a2i_GENERAL_NAME");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 34), (uint32_t)((uint64_t)v2 + 124), 0) /* likely */;
        return 0;
    }
    if (a1 == NULL) {
        v3 = (struct s_1412973a0_0 *)sub_14123c750();
        if (v3 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_san.c", 526, "a2i_GENERAL_NAME");
            sub_1411f1b40((uint32_t)((uint64_t)v3 + 34), 0xc0100, 0) /* likely */;
            return 0;
        }
    } else {
        v3 = a1;
    }
    if (a4 <= 8) {
        switch ((int64_t)(int32_t)a4) {
        case 0:
            v4 = (void *)strchr(v2, 59) /* likely */;
            if (v4 != NULL) {
                v5 = (struct s_1412973a0_32 *)sub_14123c770();
                v3->f0x8_64 = (uint64_t)v5;
                if (v5 != NULL) {
                    sub_1411f0eb0(v5->f0x8_64);
                    v6 = sub_1412a5510(v4 + 1, a3);
                    *(uint64_u *)(v3->f0x8_64 + 8) = v6;
                    if (v6 != 0) {
                        v7 = (void *)sub_1411edc60(v2, (int64_t)(int32_t)((uint32_t)(uint64_t)v4 - (uint32_t)(uint64_t)v2), "crypto\\x509\\v3_san.c", 656) /* likely */;
                        if (v7 != NULL) {
                            v8 = OBJ_txt2obj(v7, 0);
                            *(uint64_u *)v3->f0x8_64 = v8;
                            sub_1411e1720();
                            if (*(uint64_u *)v3->f0x8_64 != 0) {
                                v3->f0x0_32 = a4;
                                return (uint64_t)v3;
                            }
                        }
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_san.c", 571, "a2i_GENERAL_NAME");
            v9 = 147;
            sub_1411f1b40(34, v9, 0) /* likely */;
            goto L_b38;
        case 1: case 2: case 6:
            v10 = (struct s_1412973a0_32 *)sub_1411f0db0();
            v3->f0x8_64 = (uint64_t)v10;
            if (v10 != NULL) {
                v11 = 0xffffffffffffffff;
                do {
                    v11 = v11 + 1;
                } while (*(uint8_t *)(v2 + v11) != 0);
                if ((uint32_t)sub_141242fc0(v10, v2, v11) != 0) {
                    v3->f0x0_32 = a4;
                    return (uint64_t)v3;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_san.c", 584, "a2i_GENERAL_NAME");
            v12 = 0xc0100;
            sub_1411f1b40(34, v12, 0) /* likely */;
            goto L_b38;
        case 3: case 5:
            break;
        case 4:
            v13 = (struct s_1412973a0_32 *)sub_1411ff200();
            if (v13 == NULL) {
                v14 = NULL;
                v15 = 0;
                sub_1411ff1d0(v13);
            } else {
                v14 = (struct s_1411ec790_0 *)sub_14125a380(a3, v2) /* likely */;
                if (v14 != NULL) {
                    v16 = (uint32_t)sub_1411e9c30(v13, v14, 4097);
                    if (v16 == 0) {
                        v15 = v16;
                        sub_1411ff1d0(v13);
                    } else {
                        v3->f0x8_64 = (uint64_t)v13;
                        v15 = v16;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_san.c", 676, "do_dirname");
                    sub_1411f1b40((uint32_t)((uint64_t)v14 + 34), 150, "section=%s", v2) /* likely */;
                    v15 = 0;
                    sub_1411ff1d0(v13);
                }
            }
            sub_14125a3f0(a3, v14);
            if (v15 != 0) {
                v3->f0x0_32 = a4;
                return (uint64_t)v3;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_san.c", 564, "a2i_GENERAL_NAME");
            v17 = 149;
            sub_1411f1b40(34, v17, 0) /* likely */;
            goto L_b38;
        case 7:
            if (v1 == 0) {
                v18 = sub_1411ea790(v2);
            } else {
                v18 = sub_1411ea810(v2);
            }
            v3->f0x8_64 = v18;
            if (v18 != 0) {
                v3->f0x0_32 = a4;
                return (uint64_t)v3;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_san.c", 556, "a2i_GENERAL_NAME");
            sub_1411f1b40(34, 118, "value=%s", v2) /* likely */;
            goto L_b38;
        case 8:
            v19 = OBJ_txt2obj(v2, 0);
            if (v19 != 0) {
                v3->f0x8_64 = v19;
                v3->f0x0_32 = a4;
                return (uint64_t)v3;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_san.c", 542, "a2i_GENERAL_NAME");
            sub_1411f1b40(34, 119, "value=%s", v2) /* likely */;
            goto L_b38;
        default:
            __unreachable();
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_san.c", 576, "a2i_GENERAL_NAME");
    v20 = 167;
    sub_1411f1b40(34, v20, 0) /* likely */;
L_b38:
    if (a1 == NULL) {
        sub_14123c730(v3);
    }
    return 0;
}
