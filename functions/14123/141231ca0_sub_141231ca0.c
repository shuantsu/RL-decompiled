/* sub_141231ca0 @ 0x141231ca0
 * source (likely, from 3 reporter calls): crypto\initthread.c:444-456
 * 297 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141231ca7 __chkstk
 *   0x141231cbd sub_1411ecc10
 *   0x141231d00 sub_1411ec540
 *   0x141231d15 sub_1411ec790
 *   0x141231d4b sub_1411e1720
 *   0x141231d65 sub_1411e1720
 *   0x141231d6f sub_1411ec540
 *   0x141231d7c sub_1411ecb70
 *   0x141231d84 sub_1411ec2e0
 *   0x141231d99 sub_1411e1720
 *   0x141231db4 sub_1411ecaa0
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86150 "crypto\\initthread.c"
 * globals:
 *   0x14239db80 g_14239db80 write|arg 4
 *   0x14251a468 g_14251a468 read|write 8
 *   0x14251a470 g_14251a470 arg
 *   0x14251a474 g_14251a474 read 4
 * interface:
 *   signature: void sub_141231ca0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141231ca0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231ca0_32) == 16, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141231ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141231ca0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231ca0_33) == 32, "");

// 0x141231ca0 sub_141231ca0 (297 bytes)
// likely: that there is no result (heuristic)
void sub_141231ca0(void)
{
    uint64_t v1, v5;
    struct s_141231ca0_32 *v2;
    struct s_1411ec2e0_0 *v3;
    uint32_t v4;
    struct s_141231ca0_33 *v6;
    int32_t v7;

    __chkstk();
    v1 = sub_1411ecc10(&g_14251a470, sub_141231860);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a474 : 0) != 0) {
        v2 = *(ptr_u *)&g_14251a468;
        if (v2 != NULL) {
            v3 = (struct s_1411ec2e0_0 *)v2->f0x0_64;
            *(uint64_u *)&g_14251a468 = 0;
            if ((int32_t)sub_1411ec540(v3) >= 1) {
                v4 = 0;
                for (;;) {
                    v5 = sub_1411ec790(v2->f0x0_64, v4);
                    if (v5 == 0) goto L_b10;
                    v6 = *(ptr_u *)v5;
                    if (v6 == NULL) goto continue_b8;
                    do {
                        *(uint64_u *)v5 = v6->f0x18_64;
                        v6 = (struct s_141231ca0_33 *)v6->f0x18_64;
                        sub_1411e1720();
                    } while (v6 != NULL);
                continue_b8:
                    sub_1411e1720();
                    v7 = v4 + 1;
                    if (v7 < (int32_t)sub_1411ec540(v2->f0x0_64)) {
                        v4 = v7;
                    } else {
                        break;
                    }
                }
            }
            sub_1411ecb70(v2->f0x8_64);
            sub_1411ec2e0(v2->f0x0_64);
            sub_1411e1720();
        L_b10:;
        }
    }
    sub_1411ecaa0(&g_14239db80);
    *(uint32_u *)&g_14239db80 = 0xffffffff;
    return;
}
