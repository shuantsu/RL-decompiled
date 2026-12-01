/* sub_14126a530 @ 0x14126a530
 * source (likely, from 1 reporter call): crypto\ec\ec_pmeth.c:458
 * contains code of (likely; no name: none is this function's alone): pkey_ec_keygen (crypto\ec\ec_pmeth.c:458)
 * 232 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126a540 __chkstk
 *   0x14126a565 sub_1411f1920
 *   0x14126a57d sub_1411f1a40
 *   0x14126a58d sub_1411f1b40
 *   0x14126a5a9 sub_1412272a0
 *   0x14126a5c1 sub_1411f9cb0
 *   0x14126a5cd sub_1412270e0
 *   0x14126a5f8 EVP_PKEY_copy_parameters
 *   0x14126a605 sub_141227680
 *   0x14126a611 EC_KEY_generate_key
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95030 "crypto\\ec\\ec_pmeth.c"
 *   0x141f950d0 "pkey_ec_keygen"
 * interface:
 *   signature: i64@rax sub_14126a530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126a530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411f9ef0_1 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126a530_0) == 160, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f9ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_141224940_0; /* likely: accessed elsewhere (types.h) */

// 0x14126a530 sub_14126a530 (232 bytes)
// likely: the result (heuristic)
uint64_t sub_14126a530(struct s_14126a530_0 *a1, struct s_1411f9cb0_0 *a2)
{
    void *v1;
    struct s_1402790a0_0 *v2;
    struct s_1411f9ef0_1 *v3;
    uint64_t v4, v5;

    __chkstk();
    v1 = (void *)a1->f0x98_64;
    if (a1->f0x88_64 == 0 && *(uint64_u *)v1 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 458, "pkey_ec_keygen");
        sub_1411f1b40(16, 139, 0) /* likely */;
        return 0;
    }
    v2 = (struct s_1402790a0_0 *)sub_1412272a0();
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1411f9cb0(a2, 408, v2) != 0) {
        v3 = (struct s_1411f9ef0_1 *)a1->f0x88_64;
        if (v3 == NULL) {
            v4 = sub_141227680(v2, *(uint64_u *)v1);
        } else {
            v4 = EVP_PKEY_copy_parameters(a2, v3);
        }
        if ((uint32_t)v4 != 0) {
            v5 = EC_KEY_generate_key(v2);
            return v5;
        }
    } else {
        sub_1412270e0(v2);
    }
    return 0;
}
