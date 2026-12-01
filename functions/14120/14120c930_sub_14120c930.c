/* sub_14120c930 @ 0x14120c930
 * source (likely, from 2 reporter calls): crypto\conf\conf_mod.c:447-448
 * 205 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120c935 __chkstk
 *   0x14120c942 sub_14120be70
 *   0x14120c947 sub_14120be70
 *   0x14120c953 sub_1411ec540
 *   0x14120c979 sub_1411ec790
 *   0x14120c98a sub_1411ec020
 *   0x14120c992 DSO_free
 *   0x14120c9a8 sub_1411e1720
 *   0x14120c9bd sub_1411e1720
 *   0x14120c9d3 sub_1411ec540
 *   0x14120c9e8 sub_1411ec2e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f830f8 "crypto\\conf\\conf_mod.c"
 * globals:
 *   0x14251a190 g_14251a190 read|write 8
 * interface:
 *   signature: void sub_14120c930()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14120c930_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141262230_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120c930_32) == 16, "");

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

struct s_141262230_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14120c930 sub_14120c930 (205 bytes)
// likely: that there is no result (heuristic)
void sub_14120c930(void)
{
    int32_t v1, v4;
    uint32_t v2;
    struct s_14120c930_32 *v3;

    __chkstk();
    sub_14120be70();
    sub_14120be70();
    v1 = (uint32_t)sub_1411ec540(*(uint64_u *)&g_14251a190) - 1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            v3 = (struct s_14120c930_32 *)sub_1411ec790(*(uint64_u *)&g_14251a190, v2);
            sub_1411ec020(*(uint64_u *)&g_14251a190, v2);
            DSO_free(v3->f0x0_64);
            sub_1411e1720();
            sub_1411e1720();
            v4 = v2 - 1;
            v2 = v4;
        } while ((int32_t)v2 > -1);
    }
    if ((uint32_t)sub_1411ec540(*(uint64_u *)&g_14251a190) == 0) {
        sub_1411ec2e0(*(uint64_u *)&g_14251a190);
        *(uint64_u *)&g_14251a190 = 0;
    }
    return;
}
