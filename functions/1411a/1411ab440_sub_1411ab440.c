/* sub_1411ab440 @ 0x1411ab440
 * 416 bytes, 26 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ab453 __chkstk
 *   0x1411ab4af sub_1411fb180
 *   0x1411ab4be sub_1411a7220
 *   0x1411ab4d2 sub_141215270
 *   0x1411ab4e1 sub_141215230
 *   0x1411ab4f0 sub_1412151f0
 *   0x1411ab4fc sub_1412151b0
 *   0x1411ab503 sub_141215180
 *   0x1411ab52c sub_141218e10
 *   0x1411ab53c sub_14121a760
 *   0x1411ab546 sub_14121b150
 *   0x1411ab560 sub_14121b1b0
 *   0x1411ab579 sub_14121b5a0
 *   0x1411ab585 OSSL_PARAM_BLD_to_param
 *   0x1411ab5a3 EVP_PKEY_fromdata
 *   0x1411ab5ab sub_141216a00
 *   0x1411ab5b3 sub_14121b0d0
 *   0x1411ab5bb sub_141218840
 *   0x1411ab5c3 sub_141214310
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59034 "DH"
 * globals:
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f5a278 g_141f5a278 arg
 * interface:
 *   signature: i64@rax sub_1411ab440(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ab440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411ab440_33 * */
    uint8_t _pad_0x2e8[160];
    uint64_t f0x388_64; /* struct s_1411ab440_34 * */
    uint8_t _pad_0x390[1280];
    uint64_t f0x890_64; /* struct s_1411ab440_32 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411ab440_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab440_0) == 2472, "");

struct s_1411ab440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab440_32) == 28, "");

struct s_1411ab440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[35];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab440_33) == 72, "");

struct s_1411ab440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411fb180_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab440_34) == 16, "");

struct s_1411fb180_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ab440_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab440_35) == 1072, "");

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b5a0_16; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ab440 sub_1411ab440 (416 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1411ab440(struct s_1411ab440_0 *a1)
{
    struct s_1411ab440_32 *v1;
    int32_t v2, v6, v7;
    struct s_1411ab440_33 *v3;
    struct s_1411ab440_34 *v4;
    int64_t v5;
    struct s_141214310_0 *v8;
    struct s_141216a00_0 *v9;
    struct s_14121b0d0_0 *v10;
    struct s_141218840_0 *v11;
    struct s_1411ab440_35 *v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411ab440_32 *)a1->f0x890_64;
    shadow_0 = 0;
    if (v1->f0x18_32 == 2) {
        v2 = 80;
    } else {
        v3 = (struct s_1411ab440_33 *)a1->f0x2e0_64;
        if ((v3->f0x20_8 & 0x14) == 0) {
            v4 = (struct s_1411ab440_34 *)a1->f0x388_64;
            if (v4 == NULL) {
                return NULL;
            }
            v5 = sub_1411fb180(v4->f0x8_64);
        } else {
            v5 = v3->f0x44_32 != 256 ? (uint32_t)80 : 128;
        }
        v2 = v5;
    }
    v6 = (uint32_t)sub_1411a7220(a1, 0, 0);
    v7 = v2 < v6 ? v6 : v2;
    if (v7 < 192) {
        if (v7 < 152) {
            if (v7 < 128) {
                if (v7 < 112) {
                    v8 = (struct s_141214310_0 *)sub_141215180(0);
                } else {
                    v8 = (struct s_141214310_0 *)sub_1412151b0(0);
                }
            } else {
                v8 = (struct s_141214310_0 *)sub_1412151f0(0);
            }
        } else {
            v8 = (struct s_141214310_0 *)sub_141215230(0);
        }
    } else {
        v8 = (struct s_141214310_0 *)sub_141215270(0);
    }
    if (v8 == NULL) {
        v9 = NULL;
        v10 = NULL;
        v11 = NULL;
    } else {
        v12 = (struct s_1411ab440_35 *)a1->f0x9a0_64;
        v11 = (struct s_141218840_0 *)sub_141218e10(v12->f0x0_64, "DH", v12->f0x428_64);
        if (v11 == NULL) {
            v9 = NULL;
            v10 = NULL;
        } else if ((uint32_t)sub_14121a760(v11) != 1) {
            v9 = NULL;
            v10 = NULL;
        } else {
            v10 = (struct s_14121b0d0_0 *)sub_14121b150();
            if (v10 == NULL) {
                v9 = NULL;
            } else if ((uint32_t)sub_14121b1b0(v10, &g_141f5a274, v8) == 0) {
                v9 = NULL;
            } else if ((uint32_t)sub_14121b5a0(v10, &g_141f5a278, 2) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v10);
                if (v9 != NULL) {
                    EVP_PKEY_fromdata(v11, &shadow_0, 132, v9) /* likely */;
                }
            }
        }
    }
    sub_141216a00(v9);
    sub_14121b0d0(v10);
    sub_141218840(v11);
    sub_141214310(v8);
    return (void *)shadow_0;
}
