/* sub_141249590 @ 0x141249590
 * source (likely, from 1 reporter call): crypto\provider_core.c:337
 * contains code of (likely; no name: none is this function's alone): get_provider_store (crypto\provider_core.c:337, in 12 functions)
 * 276 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124959b __chkstk
 *   0x1412495b1 sub_14120d220
 *   0x1412495be sub_1411f1920
 *   0x1412495d6 sub_1411f1a40
 *   0x1412495e6 sub_1411f1b40
 *   0x1412495fc sub_1411ecbf0
 *   0x141249613 sub_1411ec540
 *   0x141249636 sub_1411ec790
 *   0x141249645 sub_1411eccf0
 *   0x141249667 memset (import)
 *   0x141249673 sub_1411eccb0
 *   0x141249688 sub_1411eccb0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a478 "get_provider_store"
 * globals:
 *   0x141f8a070 g_141f8a070 arg
 * interface:
 *   signature: i32@rax sub_141249590(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141249590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249590_32) == 40, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141249590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249590_33) == 192, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141249590 sub_141249590 (276 bytes)
// likely: the result (heuristic)
int32_t sub_141249590(void *a1)
{
    struct s_141249590_32 *v1;
    int32_t v2, v7;
    uint32_t v3, v4;
    struct s_141249590_33 *v5;
    uint64_t v6;

    __chkstk();
    v1 = (struct s_141249590_32 *)sub_14120d220(a1, 1, &g_141f8a070);
    if (v1 != NULL) {
        if ((uint32_t)sub_1411ecbf0() == 0) {
            return 0;
        }
        v2 = (uint32_t)sub_1411ec540(v1->f0x8_64);
        if (v2 < 1) {
            v3 = 1;
            sub_1411eccb0(v1->f0x20_64);
            return v3;
        }
        v4 = 0;
        v3 = 1;
        do {
            v5 = (struct s_141249590_33 *)sub_1411ec790(v1->f0x8_64, v4);
            if ((uint32_t)sub_1411eccf0(v5->f0xb8_64) != 0) {
                v6 = v5->f0xa8_64;
                if (v6 != 0) {
                    memset(v6, 0, v5->f0xb0_64) /* likely */;
                }
                sub_1411eccb0(v5->f0xb8_64);
            } else {
                v3 = 0;
            }
            v7 = v4 + 1;
            v4 = v7;
        } while ((int32_t)v4 < v2);
        sub_1411eccb0(v1->f0x20_64);
        return v3;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\provider_core.c", 337, "get_provider_store");
    sub_1411f1b40(15, 0xc0103, 0) /* likely */;
    return 0;
}
