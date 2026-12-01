/* sub_14127a1f0 @ 0x14127a1f0
 * source (likely, from 2 reporter calls): crypto\bn\bn_rand.c:140
 * contains code of (likely; no name: none is this function's alone): bnrand_range (crypto\bn\bn_rand.c:140)
 * 546 bytes, 26 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127a1fd __chkstk
 *   0x14127a222 sub_1404e7ad0
 *   0x14127a244 sub_141214820
 *   0x14127a253 sub_141214ca0
 *   0x14127a265 sub_1412143c0
 *   0x14127a278 sub_1412143c0
 *   0x14127a2af bnrand
 *   0x14127a2c2 sub_141213fa0
 *   0x14127a2d4 sub_14126f5b0
 *   0x14127a2e3 sub_141213fa0
 *   0x14127a2f5 sub_14126f5b0
 *   0x14127a309 sub_141213fa0
 *   0x14127a31d sub_1411f1920
 *   0x14127a335 sub_1411f1a40
 *   0x14127a344 sub_1411f1b40
 *   0x14127a39e bnrand
 *   0x14127a3b2 sub_141213fa0
 *   0x14127a3c2 sub_1411f1920
 *   0x14127a3d8 sub_1411f1920
 *   0x14127a3f0 sub_1411f1a40
 *   0x14127a3ff sub_1411f1b40
 * structure: 15 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9bcf8 "crypto\\bn\\bn_rand.c"
 *   0x141f9bd18 "bnrand_range"
 * interface:
 *   signature: i32@rax sub_14127a1f0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127a1f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127a1f0_2) == 20, "");

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127a1f0 sub_14127a1f0 (546 bytes)
// likely: the result (heuristic)
int32_t sub_14127a1f0(uint32_t a1, struct s_141213fa0_0 *a2, struct s_14127a1f0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v7;
    void *v5;

    v1 = a5;
    __chkstk();
    if (a3->f0x10_32 == 0) {
        if ((uint32_t)sub_1404e7ad0(a3) == 0) {
            v2 = sub_141214820(a3);
            if ((uint32_t)v2 != 1) {
                if ((uint32_t)sub_1412143c0(a3, (uint32_t)(v2 - 2)) == 0) {
                    if ((uint32_t)sub_1412143c0(a3, (uint32_t)v2 - 3) == 0) {
                        v3 = 100;
                        for (;;) {
                            if ((uint32_t)bnrand(a1, a2, (uint32_t)v2 + 1, 0xffffffff, 0, a4, v1) == 0) {
                                return 0;
                            }
                            if ((int32_t)sub_141213fa0(a2, a3) >= 0) {
                                if ((uint32_t)sub_14126f5b0(a2, a2, a3) == 0) {
                                    return 0;
                                }
                                if ((int32_t)sub_141213fa0(a2, a3) >= 0) {
                                    if ((uint32_t)sub_14126f5b0(a2, a2, a3) == 0) {
                                        return 0;
                                    }
                                }
                            }
                            if (v3 == 1) {
                                sub_1411f1920();
                                v4 = 175;
                                v5 = (void *)"bnrand_range";
                                goto L_b16;
                            }
                            if ((int32_t)sub_141213fa0(a2, a3) > -1) {
                                v3 = v3 - 1;
                            } else {
                                break;
                            }
                        }
                        return 1;
                    }
                }
                v6 = 100;
                for (;;) {
                    if ((uint32_t)bnrand(a1, a2, (uint32_t)v2, 0xffffffff, 0, 0, v1) == 0) {
                        return 0;
                    }
                    if (v6 == 1) {
                        sub_1411f1920();
                        v4 = 189;
                        v5 = (void *)"bnrand_range";
                        goto L_b16;
                    }
                    if ((int32_t)sub_141213fa0(a2, a3) > -1) {
                        v6 = v6 - 1;
                    } else {
                        break;
                    }
                }
                v7 = 1;
            } else {
                sub_141214ca0(a2);
                v7 = v2;
            }
            return v7;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_rand.c", 140, "bnrand_range");
    sub_1411f1b40(3, 115, 0) /* likely */;
    return 0;
L_b16:
    sub_1411f1a40("crypto\\bn\\bn_rand.c", v4, v5);
    sub_1411f1b40(3, 113, 0) /* likely */;
    return 0;
}
