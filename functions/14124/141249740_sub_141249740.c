/* sub_141249740 @ 0x141249740
 * source (likely, from 1 reporter call): crypto\provider_core.c:337
 * contains code of (likely; no name: none is this function's alone): get_provider_store (crypto\provider_core.c:337, in 12 functions)
 * 206 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124974b __chkstk
 *   0x141249760 sub_14120d220
 *   0x14124976d sub_1411f1920
 *   0x141249785 sub_1411f1a40
 *   0x141249795 sub_1411f1b40
 *   0x1412497ab sub_1411ecbf0
 *   0x1412497c2 sub_1411ec540
 *   0x1412497d6 sub_1411ec790
 *   0x1412497e2 (indirect)
 *   0x1412497ef sub_1411eccb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a478 "get_provider_store"
 * globals:
 *   0x141f8a070 g_141f8a070 arg
 * interface:
 *   signature: i32@rax sub_141249740(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141249740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249740_32) == 40, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141249740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249740_33) == 40, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141249740 sub_141249740 (206 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_141249740(void *a1, void *a2)
{
    struct s_141249740_32 *v1;
    int32_t v2, v5;
    uint32_t v3;
    struct s_141249740_33 *v4;

    __chkstk();
    v1 = (struct s_141249740_32 *)sub_14120d220(a1, 1, &g_141f8a070);
    if (v1 != NULL) {
        if ((uint32_t)sub_1411ecbf0() == 0) {
            return 0;
        }
        v2 = (uint32_t)sub_1411ec540(v1->f0x10_64);
        if (v2 >= 1) {
            v3 = 0;
            do {
                v4 = (struct s_141249740_33 *)sub_1411ec790(v1->f0x10_64, v3);
                ((fn_t)v4->f0x18_64)(a2, v4->f0x20_64) /* likely */;
                v5 = v3 + 1;
                v3 = v5;
            } while ((int32_t)v3 < v2);
        }
        sub_1411eccb0(v1->f0x20_64);
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\provider_core.c", 337, "get_provider_store");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 15), 0xc0103, 0) /* likely */;
    return 0;
}
