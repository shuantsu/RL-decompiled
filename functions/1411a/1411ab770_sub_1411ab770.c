/* sub_1411ab770 @ 0x1411ab770
 * source (likely, from 2 reporter calls): ssl\t1_lib.c:3400
 * 239 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ab780 __chkstk
 *   0x1411ab79b sub_1411e1a00
 *   0x1411ab7c3 sub_1411bd100
 *   0x1411ab7f0 sub_141216aa0
 *   0x1411ab800 sub_141216ff0
 *   0x1411ab810 sub_141216af0
 *   0x1411ab82b sub_141216f80
 *   0x1411ab833 sub_141216af0
 *   0x1411ab848 sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a294 "HMAC"
 * interface:
 *   signature: i64@rax sub_1411ab770(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ab770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[560];
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint8_t _pad_0x248[480];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab770_0) == 1072, "");

struct s_1411ab770_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141216f80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab770_16) == 8, "");

struct s_141216b50_0; /* likely: accessed elsewhere (types.h) */

struct s_141216f80_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ab770 sub_1411ab770 (239 bytes)
// likely: the result (heuristic)
struct s_1411ab770_16 *sub_1411ab770(struct s_1411ab770_0 *a1)
{
    struct s_1411ab770_16 *v1;
    struct s_141216b50_0 *v2;
    struct s_141216f80_0 *v3;

    __chkstk();
    v1 = (struct s_1411ab770_16 *)sub_1411e1a00(16);
    if (v1 == NULL) {
        return NULL;
    }
    if (a1->f0x240_64 != 0 || a1->f0x238_64 == 0) {
        v2 = (struct s_141216b50_0 *)sub_141216aa0(a1->f0x0_64, "HMAC", a1->f0x428_64);
        if (v2 != NULL) {
            v3 = (struct s_141216f80_0 *)sub_141216ff0(v2);
            v1->f0x0_64 = (uint64_t)v3;
            if (v3 != NULL) {
                sub_141216af0(v2);
                return v1;
            }
        }
    } else {
        if ((uint32_t)sub_1411bd100(v1) != 0) {
            return v1;
        }
        v2 = NULL;
    }
    sub_141216f80(v1->f0x0_64);
    sub_141216af0(v2);
    sub_1411e1720();
    return NULL;
}
