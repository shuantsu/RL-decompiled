/* sub_14122a000 @ 0x14122a000
 * source (likely, from 2 reporter calls): crypto\srp\srp_lib.c:42-51
 * 352 bytes, 12 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122a012 __chkstk
 *   0x14122a046 sub_141214820
 *   0x14122a067 sub_1411f8750
 *   0x14122a083 sub_141214c10
 *   0x14122a09b sub_141214c10
 *   0x14122a0bb sub_1411e16d0
 *   0x14122a0d1 sub_141213e10
 *   0x14122a0e4 sub_141213e10
 *   0x14122a105 sub_1411f7790
 *   0x14122a11a sub_141213be0
 *   0x14122a125 sub_1411f87a0
 *   0x14122a13a sub_1411e1720
 *   0x14122a14a __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f591fc "SHA1"
 *   0x141f85520 "crypto\\srp\\srp_lib.c"
 * interface:
 *   signature: i64@rax sub_14122a000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214c10_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14122a000 sub_14122a000 (352 bytes)
// likely: the result (heuristic)
void *sub_14122a000(struct s_141214c10_0 *a1, struct s_141214c10_0 *a2, struct s_141214820_0 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5;
    int32_t v2;
    struct s_1411f87a0_0 *v3;
    void *v6;
    uint8_t local_68[24];

    __chkstk();
    v1 = a5;
    v2 = (int32_t)((uint32_t)sub_141214820(a3) + 7) / 8;
    v3 = (struct s_1411f87a0_0 *)sub_1411f8750(a4, "SHA1", v1);
    if (v3 == NULL) {
        return (void *)v3;
    }
    if ((void *)a1 != a3) {
        if ((int32_t)sub_141214c10(a1, a3) > -1) {
            v4 = 0;
            goto L_b10;
        }
    }
    if ((void *)a2 != a3) {
        if ((int32_t)sub_141214c10(a2, a3) > -1) {
            v4 = 0;
            goto L_b10;
        }
    }
    v5 = v2 << 1;
    v6 = (void *)sub_1411e16d0(v5);
    if (v6 == NULL) {
        v4 = 0;
    } else if ((int32_t)sub_141213e10(a1, v6, (uint32_t)v2) < 0) {
        v4 = 0;
    } else if ((int32_t)sub_141213e10(a2, v6 + v2, (uint32_t)v2) < 0) {
        v4 = 0;
    } else if ((uint32_t)sub_1411f7790(v6, v5, local_68, 0, v3, 0) == 0) {
        v4 = 0;
    } else {
        v4 = sub_141213be0(local_68, 20, 0);
    }
L_b10:
    sub_1411f87a0(v3);
    sub_1411e1720();
    return (void *)v4;
}
