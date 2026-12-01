/* sub_141326940 @ 0x141326940
 * source (likely, from 4 reporter calls): providers\implementations\signature\mac_legacy_sig.c:168-191
 * 271 bytes, 11 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132694b __chkstk
 *   0x141326956 sub_14028edf0
 *   0x141326975 sub_1411e1a00
 *   0x1413269b8 sub_1411edbf0
 *   0x1413269cf sub_14131f3b0
 *   0x1413269e9 EVP_MAC_CTX_dup
 *   0x141326a08 sub_1411e1720
 *   0x141326a11 sub_141216f80
 *   0x141326a1a sub_14131f280
 *   0x141326a2f sub_1411e1720
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4790 "providers\\implementations\\signature\\mac_legacy_sig.c"
 * interface:
 *   signature: i64@rax sub_141326940(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141326940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14131f3b0_0 * */
    uint64_t f0x18_64; /* struct s_141216e60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141326940_0) == 32, "");

struct s_141326940_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14131f280_0 * */
    uint64_t f0x18_64; /* struct s_141216e60_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141326940_16) == 32, "");

struct s_14131f3b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216e60_0; /* likely: accessed elsewhere (types.h) */

struct s_141216e60_16; /* likely: accessed elsewhere (types.h) */

struct s_14131f280_0; /* likely: accessed elsewhere (types.h) */

// 0x141326940 sub_141326940 (271 bytes)
// likely: the result (heuristic)
struct s_141326940_16 *sub_141326940(struct s_141326940_0 *a1)
{
    struct s_141326940_16 *v1;
    void *v2;
    uint64_t v3;
    struct s_14131f3b0_0 *v4;
    struct s_141216e60_0 *v5;
    struct s_141216e60_16 *v6;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_141326940_16 *)sub_1411e1a00(32);
    if (v1 == NULL) {
        return NULL;
    }
    *(uint128_u *)v1 = *(uint128_u *)a1;
    *(uint128_u *)&v1->f0x10_64 = *(uint128_u *)&a1->f0x10_64;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = sub_1411edbf0(v2, "providers\\implementations\\signature\\mac_legacy_sig.c", 191) /* likely */;
        v1->f0x8_64 = v3;
        if (v3 == 0) goto L_b8;
    }
    v4 = (struct s_14131f3b0_0 *)a1->f0x10_64;
    if (v4 != NULL) {
        if ((uint32_t)sub_14131f3b0(v4) == 0) goto L_b8;
    }
    v1->f0x10_64 = a1->f0x10_64;
    v5 = (struct s_141216e60_0 *)a1->f0x18_64;
    if (v5 == NULL) {
        return v1;
    }
    v6 = (struct s_141216e60_16 *)EVP_MAC_CTX_dup(v5);
    v1->f0x18_64 = (uint64_t)v6;
    if (v6 != NULL) {
        return v1;
    }
L_b8:
    sub_1411e1720();
    sub_141216f80(v1->f0x18_64);
    sub_14131f280(v1->f0x10_64);
    sub_1411e1720();
    return NULL;
}
