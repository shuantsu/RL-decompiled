/* sub_14129c830 @ 0x14129c830
 * 272 bytes, 12 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129c84b __chkstk
 *   0x14129c870 sub_1412082d0
 *   0x14129c88c sub_1412450c0
 *   0x14129c89f sub_1411ec540
 *   0x14129c8b6 sub_1411ec790
 *   0x14129c8d2 sub_1412082d0
 *   0x14129c8e1 i2a_ASN1_OBJECT
 *   0x14129c8f4 sub_1411e3130
 *   0x14129c904 sub_141297070
 *   0x14129c913 sub_1411ec540
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb8720 "%*sIssuer: "
 *   0x141fb872c "\n%*s"
 *   0x141fb8734 " - "
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i32@rax sub_14129c830(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_14129c830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c830_1) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14129c830_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141237210_1 * */
    uint64_t f0x8_64; /* struct s_141297070_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c830_32) == 16, "");

struct s_141237210_1; /* likely: accessed elsewhere (types.h) */

struct s_141297070_1; /* likely: accessed elsewhere (types.h) */

// 0x14129c830 sub_14129c830 (272 bytes)
// likely: the result (heuristic)
int32_t sub_14129c830(uint64_t a1, struct s_14129c830_1 *a2, struct s_1411e3130_0 *a3, uint32_t a4)
{
    uint32_t v1, v2;
    struct s_14129c830_32 *v3;
    int32_t v4;

    __chkstk();
    if ((int32_t)sub_1412082d0(a3, "%*sIssuer: ", a4, &g_141d8c2b8) /* likely */ < 1) {
        v1 = 0;
    } else {
        if ((int32_t)sub_1412450c0(a3, a2->f0x0_64, 0, 0x82031f) >= 1) {
            if ((int32_t)sub_1411ec540(a2->f0x8_64) < 1) {
                return 1;
            }
            v2 = 0;
            for (;;) {
                v3 = (struct s_14129c830_32 *)sub_1411ec790(a2->f0x8_64, v2);
                if ((int32_t)sub_1412082d0(a3, "\n%*s", a4 << 1, &g_141d8c2b8) /* likely */ < 1) break;
                if ((int32_t)i2a_ASN1_OBJECT(a3, v3->f0x0_64) < 1) {
                    return 0;
                }
                if ((int32_t)sub_1411e3130(a3, " - ") /* likely */ < 1) {
                    return 0;
                }
                if ((int32_t)sub_141297070(a3, v3->f0x8_64) < 1) {
                    return 0;
                }
                v4 = v2 + 1;
                if (v4 >= (int32_t)sub_1411ec540(a2->f0x8_64)) {
                    return 1;
                }
                v2 = v4;
            }
            return 0;
        }
        v1 = 0;
    }
    return v1;
}
