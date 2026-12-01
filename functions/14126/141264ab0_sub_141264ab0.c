/* sub_141264ab0 @ 0x141264ab0
 * source (likely, from 2 reporter calls): crypto\x509\pcy_tree.c:621-622
 * 189 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141264abf __chkstk
 *   0x141264ad8 sub_1411ec2e0
 *   0x141264ae8 sub_1411ec580
 *   0x141264afa sub_1411e7f20
 *   0x141264b0a sub_1411ec580
 *   0x141264b13 sub_1412ba9b0
 *   0x141264b2e sub_1411ec580
 *   0x141264b43 sub_1411e1720
 *   0x141264b58 sub_1411e1720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91000 "crypto\\x509\\pcy_tree.c"
 * interface:
 *   signature: void sub_141264ab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141264ab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1411ec580_0 * */
    uint64_t f0x18_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x20_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264ab0_0) == 40, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141264ab0 sub_141264ab0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_141264ab0(struct s_141264ab0_0 *a1)
{
    void *v1;
    int32_t v2, v3;

    if (a1 != NULL) {
        __chkstk();
        sub_1411ec2e0(a1->f0x18_64);
        sub_1411ec580(a1->f0x20_64, sub_141264b70);
        if ((int32_t)a1->f0x8_32 >= 1) {
            v1 = (void *)a1->f0x0_64;
            v2 = 0;
            do {
                sub_1411e7f20(*(uint64_u *)v1);
                sub_1411ec580(*(uint64_u *)(v1 + 8), sub_1412ba9b0);
                sub_1412ba9b0(*(uint64_u *)(v1 + 16)) /* likely */;
                v3 = v2 + 1;
                v1 = v1 + 32;
                v2 = v3;
            } while (v2 < (int32_t)a1->f0x8_32);
        }
        sub_1411ec580(a1->f0x10_64, sub_1412998e0);
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
