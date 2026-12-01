/* sub_1412b9ed0 @ 0x1412b9ed0
 * source (likely, from 1 reporter call): crypto\property\property_string.c:83
 * 159 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b9edf __chkstk
 *   0x1412b9ef7 sub_1411ecb70
 *   0x1412b9f11 sub_1411f1200
 *   0x1412b9f19 sub_1411f13b0
 *   0x1412b9f35 sub_1411f1200
 *   0x1412b9f3d sub_1411f13b0
 *   0x1412b9f5a sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc30c0 "crypto\\property\\property_string.c"
 * interface:
 *   signature: void sub_1412b9ed0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b9ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f1200_0 * */
    uint64_t f0x10_64; /* struct s_1411f1200_0 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b9ed0_0) == 32, "");

struct s_1411f1200_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b9ed0 sub_1412b9ed0 (159 bytes)
// likely: that there is no result (heuristic)
void sub_1412b9ed0(struct s_1412b9ed0_0 *a1)
{
    struct s_1411f1200_0 *v1;
    struct s_1411f1200_0 *v2;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    sub_1411ecb70(a1->f0x0_64);
    v1 = (struct s_1411f1200_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1411f1200(v1, sub_1412ba470);
        sub_1411f13b0(v1);
        a1->f0x8_64 = 0;
    }
    v2 = (struct s_1411f1200_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_1411f1200(v2, sub_1412ba470);
        sub_1411f13b0(v2);
        a1->f0x10_64 = 0;
    }
    a1->f0x18_64 = 0;
    sub_1411e1720();
    return;
}
