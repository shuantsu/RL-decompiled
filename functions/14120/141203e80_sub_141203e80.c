/* sub_141203e80 @ 0x141203e80
 * source (likely, from 4 reporter calls): crypto\rand\rand_lib.c:537-654
 * contains code of (likely; no name: none is this function's alone): rand_new_seed (crypto\rand\rand_lib.c:537-547), RAND_get0_primary (crypto\rand\rand_lib.c:654)
 * 597 bytes, 23 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141203e90 __chkstk
 *   0x141203ea5 sub_14120d220
 *   0x141203eb9 sub_1411ecbf0
 *   0x141203ecd sub_1411eccb0
 *   0x141203ede sub_1411eccf0
 *   0x141203f05 sub_1411e9000
 *   0x141203f17 sub_14120d220
 *   0x141203f46 sub_141258c50
 *   0x141203f53 sub_1411f1920
 *   0x141203f6b sub_1411f1a40
 *   0x141203f7b sub_1411f1b40
 *   0x141203f8a EVP_RAND_CTX_new
 *   0x141203f95 sub_141258ca0
 *   0x141203f9f sub_1411f1920
 *   0x141203fb7 sub_1411f1a40
 *   0x141203fc7 sub_1411f1b40
 *   0x141203feb sub_141258e40
 *   0x141203ff4 sub_1411f1920
 *   0x14120400c sub_1411f1a40
 *   0x14120401b sub_1411f1b40
 *   0x141204023 sub_1412589b0
 *   0x141204033 sub_1411e8dd0
 *   0x14120404b rand_new_drbg
 *   0x14120405f sub_141258bf0
 *   0x141204068 sub_1411f1920
 *   0x141204080 sub_1411f1a40
 *   0x141204091 sub_1411f1b40
 *   0x141204099 sub_1412589b0
 *   0x1412040ab sub_1411eccb0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81ec0 "crypto\\rand\\rand_lib.c"
 *   0x141f81f00 "SEED-SRC"
 *   0x141f81f10 "rand_new_seed"
 *   0x141f81f70 "RAND_get0_primary"
 * globals:
 *   0x141f81ea8 g_141f81ea8 arg
 * interface:
 *   signature: i64@rax sub_141203e80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141203e80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411eccb0_0 * */
    uint64_t f0x8_64; /* struct s_1412589b0_0 * */
    uint64_t f0x10_64; /* struct s_1412589b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203e80_32) == 24, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412589b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141203e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203e80_33) == 80, "");

struct s_141258a40_0; /* likely: accessed elsewhere (types.h) */

// 0x141203e80 sub_141203e80 (597 bytes)
// likely: the result (heuristic)
void *sub_141203e80(void *a1)
{
    struct s_141203e80_32 *v1;
    struct s_1412589b0_0 *v2, *v3;
    struct s_141203e80_33 *v4;
    uint64_t v5;
    struct s_141258a40_0 *v6;

    __chkstk();
    v1 = (struct s_141203e80_32 *)sub_14120d220(a1, 5, &g_141f81ea8);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return NULL;
    }
    v2 = (struct s_1412589b0_0 *)v1->f0x10_64;
    sub_1411eccb0(v1->f0x0_64);
    if (v2 != NULL) {
        return (void *)v2;
    }
    if ((uint32_t)sub_1411eccf0(v1->f0x0_64) == 0) {
        return NULL;
    }
    v2 = (struct s_1412589b0_0 *)v1->f0x10_64;
    if (v2 != NULL) {
        sub_1411eccb0(v1->f0x0_64);
        return (void *)v2;
    }
    v3 = (struct s_1412589b0_0 *)v1->f0x8_64;
    if (v3 == NULL) {
        sub_1411e9000();
        v4 = (struct s_141203e80_33 *)sub_14120d220(a1, (uint32_t)((uint64_t)v2 + 5), &g_141f81ea8);
        if (v4 != NULL) {
            v5 = v4->f0x40_64;
            v6 = (struct s_141258a40_0 *)sub_141258c50(a1, v5 != 0 ? v5 : (uint64_t)"SEED-SRC", v4->f0x48_64);
            if (v6 != NULL) {
                v2 = (struct s_1412589b0_0 *)EVP_RAND_CTX_new(v6, 0);
                sub_141258ca0(v6);
                if (v2 != NULL) {
                    if ((uint32_t)sub_141258e40(v2, 0, 0, 0, 0, 0) /* likely */ == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\rand\\rand_lib.c", 547, "rand_new_seed");
                        sub_1411f1b40(36, 108, 0) /* likely */;
                        sub_1412589b0(v2);
                        v2 = NULL;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rand\\rand_lib.c", 543, "rand_new_seed");
                    sub_1411f1b40((uint32_t)((uint64_t)v2 + 36), 143, 0) /* likely */;
                    v2 = NULL;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rand\\rand_lib.c", 537, "rand_new_seed");
                sub_1411f1b40((uint32_t)((uint64_t)v6 + 36), 144, 0) /* likely */;
                v2 = NULL;
            }
        }
        v1->f0x8_64 = (uint64_t)v2;
        sub_1411e8dd0();
        v3 = (struct s_1412589b0_0 *)v1->f0x8_64;
    }
    v2 = (struct s_1412589b0_0 *)rand_new_drbg(a1, v3, 256, 3600);
    v1->f0x10_64 = (uint64_t)v2;
    if (v2 != NULL) {
        if ((uint32_t)sub_141258bf0(v2) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rand\\rand_lib.c", 654, "RAND_get0_primary");
            sub_1411f1b40(6, 212, 0) /* likely */;
            sub_1412589b0(v2);
            v1->f0x10_64 = 0;
            v2 = NULL;
        }
    }
    sub_1411eccb0(v1->f0x0_64);
    return (void *)v2;
}
