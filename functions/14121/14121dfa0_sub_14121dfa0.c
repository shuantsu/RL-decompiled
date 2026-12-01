/* sub_14121dfa0 @ 0x14121dfa0
 * source (likely, from 2 reporter calls): crypto\rsa\rsa_lib.c:791
 * contains code of (likely; no name: none is this function's alone): ossl_rsa_set0_all_params (crypto\rsa\rsa_lib.c:791)
 * 860 bytes, 46 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121dfc4 __chkstk
 *   0x14121dff6 sub_1411ec540
 *   0x14121e009 sub_1411ec540
 *   0x14121e019 sub_1411ec540
 *   0x14121e030 sub_1411ec790
 *   0x14121e03d sub_1411ec790
 *   0x14121e06c sub_141213f20
 *   0x14121e07d sub_141214b40
 *   0x14121e08b sub_141213f20
 *   0x14121e09c sub_141214b40
 *   0x14121e0ac sub_1411ec790
 *   0x14121e0bc sub_1411ec790
 *   0x14121e0c9 sub_1411ec790
 *   0x14121e108 sub_141213f20
 *   0x14121e119 sub_141214b40
 *   0x14121e127 sub_141213f20
 *   0x14121e138 sub_141214b40
 *   0x14121e146 sub_141213f20
 *   0x14121e157 sub_141214b40
 *   0x14121e17b sub_1411ec4b0
 *   0x14121e1a5 sub_1411ec790
 *   0x14121e1b7 sub_1411ec790
 *   0x14121e1ca sub_1411ec790
 *   0x14121e1ff sub_1411e1a00
 *   0x14121e21f sub_141214b40
 *   0x14121e22d sub_141214b40
 *   0x14121e23b sub_141214b40
 *   0x14121e246 sub_1411ec620
 *   0x14121e25b sub_1411f1920
 *   0x14121e273 sub_1411f1a40
 *   0x14121e284 sub_1411f1b40
 *   0x14121e29a sub_14126e860
 *   0x14121e2b4 sub_1411ec580
 *   0x14121e2df sub_1411ec580
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84a98 "crypto\\rsa\\rsa_lib.c"
 *   0x141f84ac0 "ossl_rsa_set0_all_params"
 * interface:
 *   signature: i32@rax sub_14121dfa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337d40_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14121dfa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_141213f20_0 * */
    uint64_t f0x48_64; /* struct s_141213f20_0 * */
    uint64_t f0x50_64; /* struct s_141213f20_0 * */
    uint64_t f0x58_64; /* struct s_141213f20_0 * */
    uint64_t f0x60_64; /* struct s_141213f20_0 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* struct s_1411ec4b0_16 * */
    uint8_t _pad_0x90[72];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121dfa0_0) == 220, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec4b0_16; /* likely: accessed elsewhere (types.h) */

struct s_141214b40_0; /* likely: accessed elsewhere (types.h) */

struct s_14121dfa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141214b40_0 * */
    uint64_t f0x8_64; /* struct s_141214b40_0 * */
    uint64_t f0x10_64; /* struct s_141214b40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121dfa0_32) == 24, "");

// 0x14121dfa0 sub_14121dfa0 (860 bytes)
// likely: the result (heuristic)
int32_t sub_14121dfa0(struct s_14121dfa0_0 *a1, struct s_1411ec790_0 *a2, struct s_1411ec790_0 *a3, struct s_1411ec790_0 *a4)
{
    uint64_t v1, v12, v14, v15;
    struct s_141213f20_0 *v2;
    struct s_141213f20_0 *v3, *v4;
    struct s_141213f20_0 *v5;
    struct s_141213f20_0 *v6;
    struct s_141213f20_0 *v7, *v8;
    struct s_1411ec4b0_16 *v9, *v11;
    bool v10;
    struct s_141214b40_0 *v13;
    struct s_14121dfa0_32 *v16;
    int32_t v17;
    uint64_t local_48;

    __chkstk();
    if (a2 == NULL || a3 == NULL || a4 == NULL) {
        return 0;
    }
    v1 = sub_1411ec540(a2);
    if ((int32_t)v1 < 2) {
        return 0;
    }
    if ((uint32_t)v1 != (uint32_t)sub_1411ec540(a3)) {
        return 0;
    }
    if ((uint32_t)v1 != (uint32_t)sub_1411ec540(a4) + 1) {
        return 0;
    }
    v2 = (struct s_141213f20_0 *)sub_1411ec790(a2, 1);
    v3 = (struct s_141213f20_0 *)sub_1411ec790(a2, 0);
    v4 = (struct s_141213f20_0 *)a1->f0x40_64;
    if (v4 == NULL && v3 == NULL) {
        return 0;
    }
    if (a1->f0x48_64 == 0 && v2 == NULL) {
        return 0;
    }
    if (v3 != NULL) {
        sub_141213f20(v4);
        a1->f0x40_64 = (uint64_t)v3;
        sub_141214b40(v3, 4);
    }
    if (v2 != NULL) {
        sub_141213f20(a1->f0x48_64);
        a1->f0x48_64 = (uint64_t)v2;
        sub_141214b40(v2, 4);
    }
    a1->f0xd8_32 = a1->f0xd8_32 + 1;
    v5 = (struct s_141213f20_0 *)sub_1411ec790(a4, 0);
    v6 = (struct s_141213f20_0 *)sub_1411ec790(a3, 1);
    v7 = (struct s_141213f20_0 *)sub_1411ec790(a3, 0);
    v8 = (struct s_141213f20_0 *)a1->f0x50_64;
    if (v8 == NULL && v7 == NULL) {
        return 0;
    }
    if (a1->f0x58_64 == 0 && v6 == NULL) {
        return 0;
    }
    if (a1->f0x60_64 == 0 && v5 == NULL) {
        return 0;
    }
    if (v7 != NULL) {
        sub_141213f20(v8);
        a1->f0x50_64 = (uint64_t)v7;
        sub_141214b40(v7, 4);
    }
    if (v6 != NULL) {
        sub_141213f20(a1->f0x58_64);
        a1->f0x58_64 = (uint64_t)v6;
        sub_141214b40(v6, 4);
    }
    if (v5 != NULL) {
        sub_141213f20(a1->f0x60_64);
        a1->f0x60_64 = (uint64_t)v5;
        sub_141214b40(v5, 4);
    }
    a1->f0xd8_32 = a1->f0xd8_32 + 1;
    v9 = (struct s_1411ec4b0_16 *)a1->f0x88_64;
    local_48 = (uint64_t)v9;
    v10 = (int32_t)v1 < 3;
    if (!v10) {
        v11 = (struct s_1411ec4b0_16 *)sub_1411ec4b0(0, (uint32_t)v1);
        if (v11 == NULL) {
            return 0;
        }
        if (!v10) {
            v12 = 2;
            for (;;) {
                v13 = (struct s_141214b40_0 *)sub_1411ec790(a2, (uint32_t)v12);
                v14 = sub_1411ec790(a3, (uint32_t)v12);
                v15 = sub_1411ec790(a4, (uint32_t)(v12 - 1));
                if (v13 == NULL || v14 == 0 || v15 == 0) {
                    sub_1411ec580(v11, sub_14126e9d0);
                    return 0;
                }
                v16 = (struct s_14121dfa0_32 *)sub_1411e1a00(40);
                if (v16 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_lib.c", 791, "ossl_rsa_set0_all_params");
                    sub_1411f1b40(4, 0xc0100, 0) /* likely */;
                    sub_1411ec580(v11, sub_14126e9d0);
                    return 0;
                }
                v16->f0x0_64 = (uint64_t)v13;
                v16->f0x8_64 = v14;
                v16->f0x10_64 = v15;
                sub_141214b40(v13, 4);
                sub_141214b40(v16->f0x8_64, 4);
                sub_141214b40(v16->f0x10_64, 4);
                sub_1411ec620(v11, v16);
                v17 = (uint32_t)v12 + 1;
                if (v17 >= (int32_t)v1) break;
                v12 = (uint32_t)v17;
            }
        }
        a1->f0x88_64 = (uint64_t)v11;
        if ((uint32_t)sub_14126e860(a1) == 0) {
            a1->f0x88_64 = (uint64_t)v9;
            sub_1411ec580(v11, sub_14126e9d0);
            return 0;
        }
    }
    if (v9 != NULL) {
        sub_1411ec580(v9, sub_14126e980);
    }
    a1->f0xd8_32 = a1->f0xd8_32 + 1;
    a1->f0x10_32 = (int32_t)v1 > 2;
    return 1;
}
