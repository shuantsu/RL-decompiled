/* sub_14127d5c0 @ 0x14127d5c0
 * source (likely, from 4 reporter calls): crypto\engine\eng_list.c:305-315
 * contains code of (likely; no name: none is this function's alone): engine_list_add (crypto\engine\eng_list.c), ENGINE_add (crypto\engine\eng_list.c:305-315)
 * 515 bytes, 27 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127d5cb __chkstk
 *   0x14127d5de sub_1411f1920
 *   0x14127d5f6 sub_1411f1a40
 *   0x14127d621 sub_1411eccf0
 *   0x14127d6c6 sub_1411f1920
 *   0x14127d6db sub_1411f1a40
 *   0x14127d6e9 sub_1411f1b40
 *   0x14127d6ee sub_1411f1920
 *   0x14127d706 sub_1411f1a40
 *   0x14127d715 sub_1411f1b40
 *   0x14127d723 sub_1411eccb0
 *   0x14127d74a sub_141234c00
 *   0x14127d776 sub_1411eccb0
 *   0x14127d788 sub_1411f1920
 *   0x14127d7a0 sub_1411f1a40
 *   0x14127d7b1 sub_1411f1b40
 * structure: 12 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c7f8 "engine_list_add"
 *   0x141f9c808 "crypto\\engine\\eng_list.c"
 *   0x141f9c868 "ENGINE_add"
 * globals:
 *   0x14251a7e8 g_14251a7e8 read|write 8
 *   0x14251a7f0 g_14251a7f0 read|write 8
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i32@rax sub_14127d5c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14127d5c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[140];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64; /* struct s_14127d5c0_33 * */
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d5c0_0) == 200, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127d5c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* struct s_14127d5c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d5c0_32) == 200, "");

struct s_14127d5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_14127d5c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d5c0_33) == 200, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127d5c0 sub_14127d5c0 (515 bytes)
// likely: the result (heuristic)
int32_t sub_14127d5c0(struct s_14127d5c0_0 *a1)
{
    struct s_14127d5c0_32 *v1;
    uint32_t v2, v3, v4, v12;
    void *v5;
    uint64_t v6, v11;
    uint8_t v7, v8;
    bool v9;
    struct s_14127d5c0_33 *v10;
    struct s_1411eccb0_0 *v13;

    __chkstk();
    if (a1 != NULL) {
        if (a1->f0x0_64 != 0 && a1->f0x8_64 != 0) {
            if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
                return 0;
            }
            v1 = *(ptr_u *)&g_14251a7e8;
            if (v1 == NULL) {
                if (*(uint64_u *)&g_14251a7f0 == 0) {
                    *(ptr_u *)&g_14251a7e8 = a1;
                    a1->f0xb8_64 = 0;
                    sub_141234c00(sub_14127de00);
                    goto L_b23;
                }
                v2 = 78;
                v3 = 110;
            } else {
                v4 = 0;
                while (v4 == 0) {
                    v5 = (void *)v1->f0x0_64;
                    v6 = a1->f0x0_64 - (uint64_t)v5;
                    do {
                        v7 = *(uint8_t *)v5;
                        v8 = *(uint8_t *)(v5 + v6);
                        if (v7 != v8) break;
                        v5 = v5 + 1;
                    } while (v8 != 0);
                    v1 = (struct s_14127d5c0_32 *)v1->f0xc0_64;
                    v9 = v7 == v8;
                    if (v1 == NULL) {
                        if (v9) break;
                        v10 = *(ptr_u *)&g_14251a7f0;
                        if (v10 != NULL) {
                            if (v10->f0xc0_64 == (uint64_t)v1) {
                                v10->f0xc0_64 = (uint64_t)a1;
                                a1->f0xb8_64 = (uint64_t)v10;
                                goto L_b23;
                            }
                        }
                        v2 = 90;
                        v3 = 110;
                        goto L_b21;
                    }
                    v4 = v9;
                }
                v2 = 72;
                v3 = 103;
            }
        L_b21:
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_list.c", v2, "engine_list_add");
            sub_1411f1b40(38, v3, 0) /* likely */;
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_list.c", 315, "ENGINE_add");
            sub_1411f1b40(38, 110, 0) /* likely */;
            sub_1411eccb0(*(uint64_u *)&g_14255ca08);
            return 0;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_list.c", 309, "ENGINE_add");
        v11 = 108;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_list.c", 305, "ENGINE_add");
        v11 = 0xc0102;
    }
    sub_1411f1b40(38, v11, 0) /* likely */;
    return 0;
L_b23:
    v12 = a1->f0x9c_32 + 1;
    a1->f0xc0_64 = 0;
    a1->f0x9c_32 = v12;
    v13 = *(ptr_u *)&g_14255ca08;
    *(ptr_u *)&g_14251a7f0 = a1;
    sub_1411eccb0(v13);
    return 1;
}
