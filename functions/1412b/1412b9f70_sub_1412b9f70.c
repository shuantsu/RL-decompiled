/* sub_1412b9f70 @ 0x1412b9f70
 * source (likely, from 2 reporter calls): crypto\property\property_string.c:83
 * 258 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b9f77 __chkstk
 *   0x1412b9f8c sub_1411e1a00
 *   0x1412b9f9d sub_1411ecba0
 *   0x1412b9fb8 sub_1411f1650
 *   0x1412b9fd4 sub_1411f1650
 *   0x1412b9ff8 sub_1411ecb70
 *   0x1412ba012 sub_1411f1200
 *   0x1412ba01a sub_1411f13b0
 *   0x1412ba036 sub_1411f1200
 *   0x1412ba03e sub_1411f13b0
 *   0x1412ba05b sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc30c0 "crypto\\property\\property_string.c"
 * interface:
 *   signature: i64@rax sub_1412b9f70()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b9f70_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f1200_0 * */
    uint64_t f0x10_64; /* struct s_1411f1200_0 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b9f70_16) == 32, "");

struct s_1411f1200_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b9f70 sub_1412b9f70 (258 bytes)
// likely: the result (heuristic)
struct s_1412b9f70_16 *sub_1412b9f70(void)
{
    struct s_1412b9f70_16 *v1;
    uint64_t v2;
    struct s_1411f1200_0 *v3, *v5;
    struct s_1411f1200_0 *v4, *v6;

    __chkstk();
    v1 = (struct s_1412b9f70_16 *)sub_1411e1a00(32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_1411ecba0();
    v1->f0x0_64 = v2;
    if (v2 != 0) {
        v3 = (struct s_1411f1200_0 *)sub_1411f1650(sub_141266b90, sub_1411e5e50);
        v1->f0x8_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v4 = (struct s_1411f1200_0 *)sub_1411f1650(sub_141266b90, sub_1411e5e50);
            v1->f0x10_64 = (uint64_t)v4;
            if (v4 != NULL) {
                return v1;
            }
        }
    }
    sub_1411ecb70(v1->f0x0_64);
    v5 = (struct s_1411f1200_0 *)v1->f0x8_64;
    if (v5 != NULL) {
        sub_1411f1200(v5, sub_1412ba470);
        sub_1411f13b0(v5);
        v1->f0x8_64 = 0;
    }
    v6 = (struct s_1411f1200_0 *)v1->f0x10_64;
    if (v6 != NULL) {
        sub_1411f1200(v6, sub_1412ba470);
        sub_1411f13b0(v6);
        v1->f0x10_64 = 0;
    }
    v1->f0x18_64 = 0;
    sub_1411e1720();
    return NULL;
}
