/* sub_14123dd20 @ 0x14123dd20
 * source (likely, from 2 reporter calls): crypto\x509\v3_ncons.c:216-217
 * 400 bytes, 18 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123dd2b __chkstk
 *   0x14123dd3f sub_1411ec540
 *   0x14123dd69 sub_1412082d0
 *   0x14123dd73 sub_1411ec540
 *   0x14123ddae sub_1411e3130
 *   0x14123ddb8 sub_1411ec790
 *   0x14123ddd4 sub_1412082d0
 *   0x14123de07 sub_1411eb880
 *   0x14123de1a sub_1411eb880
 *   0x14123de3c sub_1412082d0
 *   0x14123de51 sub_1411e1720
 *   0x14123de66 sub_1411e1720
 *   0x14123de76 sub_141297070
 *   0x14123de80 sub_1411ec540
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f873d0 "%*s%s:\n"
 *   0x141f88798 "%*s"
 *   0x141f88a98 "crypto\\x509\\v3_ncons.c"
 *   0x141f88ad0 "IP:%s/%s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_14123dd20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_14123dd20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123dd20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123dd20_32) == 16, "");

struct s_14123dd20_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123dd20_33) == 16, "");

// 0x14123dd20 sub_14123dd20 (400 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14123dd20(uint64_t a1, struct s_1411ec790_0 *a2, struct s_1411e3130_0 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v3, v8, v9;
    uint32_t v2, v7;
    struct s_14123dd20_32 *v4;
    struct s_14123dd20_33 *v5;
    int32_t v6, v10;

    v1 = a5;
    __chkstk();
    if ((int32_t)sub_1411ec540(a2) >= 1) {
        sub_1412082d0(a3, "%*s%s:\n", a4, &g_141d8c2b8, v1) /* likely */;
    }
    if ((int32_t)sub_1411ec540(a2) < 1) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        if ((int32_t)v2 >= 1) {
            sub_1411e3130(a3, &g_141f4a3d8) /* likely */;
        }
        v3 = sub_1411ec790(a2, v2);
        sub_1412082d0(a3, "%*s", a4 + 2, &g_141d8c2b8) /* likely */;
        v4 = *(ptr_u *)v3;
        if (v4->f0x0_32 != 7) {
            sub_141297070(a3, v4);
        } else {
            v5 = (struct s_14123dd20_33 *)v4->f0x8_64;
            v6 = v5->f0x0_32;
            if (v6 < 16) {
                v7 = v6 > 3 ? 4 : v6;
            } else {
                v7 = 16;
            }
            v8 = sub_1411eb880(v5->f0x8_64, v7);
            v9 = sub_1411eb880((int32_t)v7 + v5->f0x8_64, v6 - v7);
            if (v8 != 0 && v9 != 0) {
                sub_1412082d0(a3, "IP:%s/%s", v8, v9) /* likely */;
            }
            sub_1411e1720();
            sub_1411e1720();
        }
        v10 = v2 + 1;
        if (v10 < (int32_t)sub_1411ec540(a2)) {
            v2 = v10;
        } else {
            break;
        }
    }
    return 1;
}
