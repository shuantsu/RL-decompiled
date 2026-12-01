/* sub_14131b0d0 @ 0x14131b0d0
 * source (likely, from 3 reporter calls): providers\implementations\keymgmt\rsa_kmgmt.c:481-514
 * contains code of (likely; no name: none is this function's alone): rsa_gen_set_params (providers\implementations\keymgmt\rsa_kmgmt.c:514, in 2 functions)
 * 458 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131b0dd __chkstk
 *   0x14131b0ed sub_14122f1d0
 *   0x14131b0f5 sub_14028edf0
 *   0x14131b127 sub_1411e1a00
 *   0x14131b13b sub_1412147b0
 *   0x14131b155 sub_141214b70
 *   0x14131b184 sub_141215d50
 *   0x14131b195 sub_141215960
 *   0x14131b1a8 sub_1411f1920
 *   0x14131b1c0 sub_1411f1a40
 *   0x14131b1d0 sub_1411f1b40
 *   0x14131b1d9 sub_141214310
 *   0x14131b1ee sub_1411e1720
 *   0x14131b216 sub_141215d50
 *   0x14131b227 sub_141215960
 *   0x14131b23a sub_141215d50
 *   0x14131b24b sub_141215600
 *   0x14131b276 sub_14131b2a0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e84 "bits"
 *   0x141f84bc4 "primes"
 *   0x141fef690 "providers\\implementations\\keymgmt\\rsa_kmgmt.c"
 *   0x141fef6c0 "rsa_gen_set_params"
 * globals:
 *   0x141f8cd14 g_141f8cd14 arg
 * interface:
 *   signature: i64@rax sub_14131b0d0(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14131b0d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141214310_0 * */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131b0d0_32) == 48, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215600_0; /* likely: accessed elsewhere (types.h) */

// 0x14131b0d0 sub_14131b0d0 (458 bytes)
// likely: the result (heuristic)
uint64_t sub_14131b0d0(struct s_14122f1d0_0 *a1, uint8_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    struct s_14131b0d0_32 *v2;
    struct s_141214310_0 *v3;
    struct s_141215ab0_0 *v4;
    struct s_141215ab0_0 *v5;
    struct s_141215600_0 *v6;

    __chkstk();
    v1 = sub_14122f1d0(a1);
    if ((uint32_t)sub_14028edf0() == 0 || (a2 & 3) == 0) {
        return 0;
    }
    v2 = (struct s_14131b0d0_32 *)sub_1411e1a00(88);
    if (v2 == NULL) {
        sub_1411e1720();
        return 0;
    }
    v2->f0x0_64 = v1;
    v3 = (struct s_141214310_0 *)sub_1412147b0();
    v2->f0x20_64 = (uint64_t)v3;
    if (v3 == NULL) {
        sub_141214310(v2->f0x20_64);
    } else {
        if ((uint32_t)sub_141214b70(v3, 0x10001) != 0) {
            v2->f0x18_64 = 2048;
            v2->f0x28_64 = 2;
            v2->f0x10_32 = a3;
            if (a4 == NULL) {
                return (uint64_t)v2;
            }
            v4 = (struct s_141215ab0_0 *)sub_141215d50(a4, "bits");
            if (v4 != NULL) {
                if ((uint32_t)sub_141215960(v4, (void *)v2 + 24) == 0) {
                    sub_141214310(v2->f0x20_64);
                    sub_1411e1720();
                    return 0;
                }
                if (v2->f0x18_64 <= 511) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\keymgmt\\rsa_kmgmt.c", 514, "rsa_gen_set_params");
                    sub_1411f1b40(57, 171, 0) /* likely */;
                    sub_141214310(v2->f0x20_64);
                    sub_1411e1720();
                    return 0;
                }
            }
            v5 = (struct s_141215ab0_0 *)sub_141215d50(a4, "primes");
            if (v5 != NULL) {
                if ((uint32_t)sub_141215960(v5, (void *)v2 + 40) == 0) {
                    sub_141214310(v2->f0x20_64);
                    sub_1411e1720();
                    return 0;
                }
            }
            v6 = (struct s_141215600_0 *)sub_141215d50(a4, &g_141f8cd14);
            if (v6 != NULL) {
                if ((uint32_t)sub_141215600(v6, (void *)v2 + 32) == 0) {
                    sub_141214310(v2->f0x20_64);
                    sub_1411e1720();
                    return 0;
                }
            }
            if (v2->f0x10_32 == 4096) {
                if ((uint32_t)sub_14131b2a0((void *)v2 + 48, (void *)v2 + 68, a4, 4096, v2->f0x0_64) == 0) {
                    sub_141214310(v2->f0x20_64);
                    sub_1411e1720();
                    return 0;
                }
            }
            return (uint64_t)v2;
        }
        sub_141214310(v2->f0x20_64);
    }
    sub_1411e1720();
    return 0;
}
