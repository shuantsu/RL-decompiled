/* sub_141314ad0 @ 0x141314ad0
 * source (likely, from 2 reporter calls): providers\implementations\rands\test_rng.c:189-200
 * 365 bytes, 15 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141314ae5 __chkstk
 *   0x141314b16 sub_141215d50
 *   0x141314b27 sub_1412159a0
 *   0x141314b3e sub_141215d50
 *   0x141314b58 sub_1412158d0
 *   0x141314b76 sub_1411e1720
 *   0x141314ba0 sub_141215d50
 *   0x141314bba sub_1412158d0
 *   0x141314bd4 sub_1411e1720
 *   0x141314bf5 sub_141215d50
 *   0x141314c06 sub_141215960
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e758 "max_request"
 *   0x141f8e788 "strength"
 *   0x141fec218 "test_entropy"
 *   0x141fec228 "test_nonce"
 *   0x141fec238 "providers\\implementations\\rands\\test_rng.c"
 * interface:
 *   signature: i32@rax sub_141314ad0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141314ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141314ad0_0) == 64, "");

struct s_1412159c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141314ad0 sub_141314ad0 (365 bytes)
// likely: the result (heuristic)
int32_t sub_141314ad0(struct s_141314ad0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_1412159c0_0 *v2;
    struct s_141216690_0 *v3;
    struct s_141216690_0 *v4;
    struct s_141215ab0_0 *v5;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (void *)a6;
    shadow_0 = 0;
    local_18 = 0;
    if (v1 != NULL) {
        v2 = (struct s_1412159c0_0 *)sub_141215d50(v1, "strength");
        if (v2 != NULL) {
            if ((uint32_t)sub_1412159a0(v2, (void *)a1 + 12) == 0) {
                return 0;
            }
        }
        v3 = (struct s_141216690_0 *)sub_141215d50(v1, "test_entropy");
        if (v3 != NULL) {
            if ((uint32_t)sub_1412158d0(v3, &shadow_0, 0, &local_18) == 0) {
                return 0;
            }
            sub_1411e1720();
            a1->f0x18_64 = shadow_0;
            a1->f0x28_64 = local_18;
            a1->f0x30_64 = 0;
            shadow_0 = 0;
        }
        v4 = (struct s_141216690_0 *)sub_141215d50(v1, "test_nonce");
        if (v4 != NULL) {
            if ((uint32_t)sub_1412158d0(v4, &shadow_0, 0, &local_18) == 0) {
                return 0;
            }
            sub_1411e1720();
            a1->f0x20_64 = shadow_0;
            a1->f0x38_64 = local_18;
        }
        v5 = (struct s_141215ab0_0 *)sub_141215d50(v1, "max_request");
        if (v5 != NULL) {
            if ((uint32_t)sub_141215960(v5, (void *)a1 + 16) == 0) {
                return 0;
            }
        }
    }
    if (a2 > a1->f0xc_32) {
        return 0;
    }
    a1->f0x8_32 = 1;
    a1->f0x30_64 = 0;
    return 1;
}
