/* sub_1412604a0 @ 0x1412604a0
 * source (likely, from 2 reporter calls): crypto\rsa\rsa_ameth.c:574-582
 * contains code of (likely; no name: none is this function's alone): rsa_pss_verify_param (crypto\rsa\rsa_ameth.c:574-582, in 4 functions)
 * 387 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412604a9 __chkstk
 *   0x1412604c6 sub_1411f2410
 *   0x1412604e4 sub_1412557f0
 *   0x14126050c sub_141255850
 *   0x14126051f sub_1411f1920
 *   0x141260537 sub_1411f1a40
 *   0x141260548 sub_1411f1b40
 *   0x141260559 sub_1411f1920
 *   0x141260571 sub_1411f1a40
 *   0x141260582 sub_1411f1b40
 *   0x141260591 sub_14119d490
 *   0x1412605a7 sub_14119d490
 *   0x1412605b5 sub_1411f3b90
 *   0x1412605ca sub_1411f3b90
 *   0x141260602 sub_1411e81b0
 *   0x14126060f sub_14126e6a0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f909c0 "crypto\\rsa\\rsa_ameth.c"
 *   0x141f90c30 "rsa_pss_verify_param"
 * interface:
 *   signature: i32@rax sub_1412604a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411e81b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412604a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412604a0_1) == 8, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412557f0_16; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1412604a0 sub_1412604a0 (387 bytes)
// likely: the result (heuristic)
int32_t sub_1412604a0(struct s_1411e81b0_0 *a1, struct s_1412604a0_1 *a2)
{
    struct s_1411f2410_0 *v1;
    struct s_1412557f0_16 *v2;
    uint32_t v3, v5, v7, v8;
    uint64_t v4, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_1411f2410_0 *)a2->f0x0_64;
    local_20 = 0;
    local_28 = 0;
    if ((uint32_t)sub_1411f2410(v1) != 912) {
        return 0;
    }
    v2 = (struct s_1412557f0_16 *)sub_1412557f0(a2);
    shadow_1 = 0;
    if ((uint32_t)sub_141255850(v2, &local_28, &local_20, &shadow_3, &shadow_1) == 0) {
        v3 = 0;
        sub_14126e6a0(v2);
        return v3;
    }
    if ((int32_t)shadow_3 > -1) {
        if (shadow_1 == 1) {
            v4 = sub_14119d490(local_28);
            if ((uint32_t)v4 - 672 > 2) {
                v5 = 0;
            } else if ((uint32_t)v4 != (uint32_t)sub_14119d490(local_20)) {
                v5 = 0;
            } else {
                v6 = sub_1411f3b90(local_28);
                if (shadow_3 != (uint32_t)v6) {
                    v5 = 0;
                } else {
                    v5 = 2;
                }
            }
            v7 = (uint32_t)sub_1411f3b90(local_28) << 2;
            if ((uint32_t)v4 != 64) {
                if ((uint32_t)v4 != 114) {
                    v8 = (uint32_t)v4 == 4 ? 39 : v7;
                } else {
                    v8 = (uint32_t)v4 - 46;
                }
            } else {
                v8 = v4;
            }
            sub_1411e81b0(a1, (uint32_t)v4, 912, v8, v5);
            v3 = 1;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 582, "rsa_pss_verify_param");
            sub_1411f1b40(4, 139, 0) /* likely */;
            v3 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 574, "rsa_pss_verify_param");
        sub_1411f1b40(4, 150, 0) /* likely */;
        v3 = 0;
    }
    sub_14126e6a0(v2);
    return v3;
}
