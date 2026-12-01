/* sub_14131a5f0 @ 0x14131a5f0
 * source (likely, from 1 reporter call): providers\implementations\keymgmt\rsa_kmgmt.c:514
 * contains code of (likely; no name: none is this function's alone): rsa_gen_set_params (providers\implementations\keymgmt\rsa_kmgmt.c:514, in 2 functions)
 * 288 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131a600 __chkstk
 *   0x14131a621 sub_141215d50
 *   0x14131a632 sub_141215960
 *   0x14131a645 sub_1411f1920
 *   0x14131a65d sub_1411f1a40
 *   0x14131a66d sub_1411f1b40
 *   0x14131a68e sub_141215d50
 *   0x14131a69f sub_141215960
 *   0x14131a6b2 sub_141215d50
 *   0x14131a6c3 sub_141215600
 *   0x14131a6ee sub_14131b2a0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e84 "bits"
 *   0x141f84bc4 "primes"
 *   0x141fef690 "providers\\implementations\\keymgmt\\rsa_kmgmt.c"
 *   0x141fef6c0 "rsa_gen_set_params"
 * globals:
 *   0x141f8cd14 g_141f8cd14 arg
 * interface:
 *   signature: i32@rax sub_14131a5f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131a5f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131a5f0_0) == 32, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215600_0; /* likely: accessed elsewhere (types.h) */

// 0x14131a5f0 sub_14131a5f0 (288 bytes)
// likely: the result (heuristic)
int32_t sub_14131a5f0(struct s_14131a5f0_0 *a1, void *a2)
{
    struct s_141215ab0_0 *v1;
    struct s_141215ab0_0 *v2;
    struct s_141215600_0 *v3;

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141215ab0_0 *)sub_141215d50(a2, "bits");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215960(v1, (void *)a1 + 24) == 0) {
            return 0;
        }
        if (a1->f0x18_64 <= 511) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\keymgmt\\rsa_kmgmt.c", 514, "rsa_gen_set_params");
            sub_1411f1b40(57, 171, 0) /* likely */;
            return 0;
        }
    }
    v2 = (struct s_141215ab0_0 *)sub_141215d50(a2, "primes");
    if (v2 != NULL) {
        if ((uint32_t)sub_141215960(v2, (void *)a1 + 40) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141215600_0 *)sub_141215d50(a2, &g_141f8cd14);
    if (v3 != NULL) {
        if ((uint32_t)sub_141215600(v3, (void *)a1 + 32) == 0) {
            return 0;
        }
    }
    if (a1->f0x10_32 == 4096) {
        if ((uint32_t)sub_14131b2a0((void *)a1 + 48, (void *)a1 + 68, a2, 4096, a1->f0x0_64) == 0) {
            return 0;
        }
    }
    return 1;
}
