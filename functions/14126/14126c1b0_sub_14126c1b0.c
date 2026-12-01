/* sub_14126c1b0 @ 0x14126c1b0
 * source (likely, from 1 reporter call): crypto\bn\bn_blind.c:141
 * contains code of (likely; no name: none is this function's alone): BN_BLINDING_convert_ex (crypto\bn\bn_blind.c:141)
 * 415 bytes, 28 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126c1c6 __chkstk
 *   0x14126c239 sub_14126c350
 *   0x14126c25e sub_141268390
 *   0x14126c279 sub_141268390
 *   0x14126c28b sub_14127f790
 *   0x14126c2a6 sub_14127f790
 *   0x14126c2d8 sub_1412141c0
 *   0x14126c2f9 sub_141267e60
 *   0x14126c304 sub_14127f790
 *   0x14126c30b sub_1411f1920
 *   0x14126c323 sub_1411f1a40
 *   0x14126c332 sub_1411f1b40
 * structure: 15 ifs, 0 switches, 0 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95390 "crypto\\bn\\bn_blind.c"
 *   0x141f953b8 "BN_BLINDING_convert_ex"
 * interface:
 *   signature: i32@rax sub_14126c1b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, r12, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126c1b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141268390_0 * */
    uint64_t f0x8_64; /* struct s_1412141c0_1 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_14127f970_2 * */
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64; /* struct s_141268390_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126c1b0_2) == 56, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141268390_3; /* likely: accessed elsewhere (types.h) */

struct s_141268390_0; /* likely: accessed elsewhere (types.h) */

struct s_14127f970_2; /* likely: accessed elsewhere (types.h) */

// 0x14126c1b0 sub_14126c1b0 (415 bytes)
// likely: the result (heuristic)
int32_t sub_14126c1b0(struct s_141214fd0_0 *a1, struct s_1412141c0_0 *a2, struct s_14126c1b0_2 *a3, struct s_14126efa0_0 *a4)
{
    struct s_1412141c0_1 *v1;
    uint32_t v2, v3;
    struct s_141268390_3 *v4, *v10;
    uint64_t v5, v7, v12;
    struct s_141268390_0 *v6, *v8, *v11;
    bool v9;

    __chkstk();
    if (a3->f0x0_64 != 0) {
        v1 = (struct s_1412141c0_1 *)a3->f0x8_64;
        if (v1 != NULL) {
            v2 = a3->f0x24_32;
            if (v2 != -1) {
                a3->f0x24_32 = v2 + 1;
                if (v2 != 31 || a3->f0x10_64 == 0 || (a3->f0x28_8 & 2) != 0) {
                    if ((a3->f0x28_8 & 1) != 0) {
                        v3 = 1;
                        goto L_b17;
                    }
                    v4 = (struct s_141268390_3 *)a3->f0x30_64;
                    if (v4 != NULL) {
                        v5 = sub_141268390(v1, v1, v1, v4, a4, /*out rbp*/ &a1);
                        if ((uint32_t)v5 == 0) {
                            v3 = 0;
                            goto L_b17;
                        }
                        v6 = (struct s_141268390_0 *)a3->f0x0_64;
                        v7 = sub_141268390(v6, v6, v6, a3->f0x30_64, a4, /*out rbp*/ &a1);
                        if ((uint32_t)v7 != 0) {
                            v3 = 1;
                            goto L_b17;
                        }
                        v3 = 0;
                        goto L_b17;
                    }
                    if ((uint32_t)sub_14127f790(v1, v1, v1, a3->f0x18_64, a4) == 0) {
                        v3 = 0;
                        goto L_b17;
                    }
                    v8 = (struct s_141268390_0 *)a3->f0x0_64;
                    v9 = (uint32_t)sub_14127f790(v8, v8, v8, a3->f0x18_64, a4) == 0;
                } else {
                    v9 = sub_14126c350(a3, 0, 0, a4, 0, 0) == 0;
                }
                if (v9) {
                    v3 = 0;
                } else {
                    v3 = 1;
                }
            L_b17:
                if (a3->f0x24_32 == 32) {
                    a3->f0x24_32 = 0;
                }
                if (v3 == 0) {
                    return 0;
                }
            } else {
                a3->f0x24_32 = 0;
            }
            if (a2 != NULL) {
                if (sub_1412141c0(a2, a3->f0x8_64) == 0) {
                    return 0;
                }
            }
            v10 = (struct s_141268390_3 *)a3->f0x30_64;
            v11 = (struct s_141268390_0 *)a3->f0x0_64;
            if (v10 == NULL) {
                v12 = sub_14127f790(a1, a1, v11, a3->f0x18_64, a4);
                return v12;
            }
            v12 = sub_141267e60(a1, a1, v11, v10, a4);
            return v12;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_blind.c", 141, "BN_BLINDING_convert_ex");
    sub_1411f1b40(3, 107, 0) /* likely */;
    return 0;
}
