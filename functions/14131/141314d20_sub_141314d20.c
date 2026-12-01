/* sub_141314d20 @ 0x141314d20
 * source (likely, from 2 reporter calls): providers\implementations\rands\test_rng.c:189-200
 * 349 bytes, 13 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141314d30 __chkstk
 *   0x141314d5d sub_141215d50
 *   0x141314d6e sub_1412159a0
 *   0x141314d85 sub_141215d50
 *   0x141314d9f sub_1412158d0
 *   0x141314dbd sub_1411e1720
 *   0x141314de7 sub_141215d50
 *   0x141314e01 sub_1412158d0
 *   0x141314e1b sub_1411e1720
 *   0x141314e3c sub_141215d50
 *   0x141314e4d sub_141215960
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e758 "max_request"
 *   0x141f8e788 "strength"
 *   0x141fec218 "test_entropy"
 *   0x141fec228 "test_nonce"
 *   0x141fec238 "providers\\implementations\\rands\\test_rng.c"
 * interface:
 *   signature: i32@rax sub_141314d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141314d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141314d20_0) == 64, "");

struct s_1412159c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141314d20 sub_141314d20 (349 bytes)
// likely: the result (heuristic)
int32_t sub_141314d20(struct s_141314d20_0 *a1, void *a2)
{
    struct s_1412159c0_0 *v1;
    struct s_141216690_0 *v2;
    struct s_141216690_0 *v3;
    struct s_141215ab0_0 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_0 = 0;
    shadow_1 = 0;
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_1412159c0_0 *)sub_141215d50(a2, "strength");
    if (v1 != NULL) {
        if ((uint32_t)sub_1412159a0(v1, (void *)a1 + 12) == 0) {
            return 0;
        }
    }
    v2 = (struct s_141216690_0 *)sub_141215d50(a2, "test_entropy");
    if (v2 != NULL) {
        if ((uint32_t)sub_1412158d0(v2, &shadow_0, 0, &shadow_1) == 0) {
            return 0;
        }
        sub_1411e1720();
        a1->f0x18_64 = shadow_0;
        a1->f0x28_64 = shadow_1;
        a1->f0x30_64 = 0;
        shadow_0 = 0;
    }
    v3 = (struct s_141216690_0 *)sub_141215d50(a2, "test_nonce");
    if (v3 != NULL) {
        if ((uint32_t)sub_1412158d0(v3, &shadow_0, 0, &shadow_1) == 0) {
            return 0;
        }
        sub_1411e1720();
        a1->f0x20_64 = shadow_0;
        a1->f0x38_64 = shadow_1;
    }
    v4 = (struct s_141215ab0_0 *)sub_141215d50(a2, "max_request");
    if (v4 != NULL) {
        if ((uint32_t)sub_141215960(v4, (void *)a1 + 16) == 0) {
            return 0;
        }
    }
    return 1;
}
