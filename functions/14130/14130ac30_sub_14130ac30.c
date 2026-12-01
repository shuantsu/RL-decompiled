/* sub_14130ac30 @ 0x14130ac30
 * 322 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130ac40 __chkstk
 *   0x14130ac51 sub_14122f1d0
 *   0x14130ac6b sub_14133c370
 *   0x14130ac82 sub_141215d50
 *   0x14130ac98 sub_141215650
 *   0x14130acbd sub_141215d50
 *   0x14130acd7 sub_141215650
 *   0x14130acf4 sub_141229150
 *   0x14130ad03 sub_141215d50
 *   0x14130ad1e sub_14130b0d0
 *   0x14130ad31 sub_141215d50
 *   0x14130ad42 sub_141215960
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141f62858 "tls-data-size"
 *   0x141fe9808 "digest-noinit"
 *   0x141fe9818 "digest-oneshot"
 * interface:
 *   signature: i32@rax sub_14130ac30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130ac30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14130ac30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint64_t f0x8_64; /* struct s_141229150_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130ac30_0) == 16, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_141229150_0; /* likely: accessed elsewhere (types.h) */

struct s_14130ac30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130ac30_32) == 32, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130ac30 sub_14130ac30 (322 bytes)
// likely: the result (heuristic)
int32_t sub_14130ac30(struct s_14130ac30_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_141215670_0 *v2;
    uint32_t v3;
    struct s_141215670_0 *v4;
    struct s_14130ac30_32 *v5;
    struct s_141215ab0_0 *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_14133c370((void *)a1 + 16, a2, v1) == 0) {
        return 0;
    }
    v2 = (struct s_141215670_0 *)sub_141215d50(a2, "digest-noinit");
    shadow_0 = 0;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if ((uint32_t)sub_141215650(v2, &shadow_0) == 0) {
            return 0;
        }
        v3 = (uint32_t)-(int32_t)(shadow_0 != 0) & 0x100;
    }
    v4 = (struct s_141215670_0 *)sub_141215d50(a2, "digest-oneshot");
    shadow_0 = 0;
    if (v4 != NULL) {
        if ((uint32_t)sub_141215650(v4, &shadow_0) == 0) {
            return 0;
        }
        if (shadow_0 != 0) {
            v3 = v3 | 1;
        }
    }
    if (v3 != 0) {
        sub_141229150(a1->f0x8_64, v3);
    }
    v5 = (struct s_14130ac30_32 *)sub_141215d50(a2, "key");
    if (v5 != NULL) {
        if (v5->f0x8_32 != 5) {
            return 0;
        }
        if ((uint32_t)sub_14130b0d0(a1, v5->f0x10_64, v5->f0x18_64) == 0) {
            return 0;
        }
    }
    v6 = (struct s_141215ab0_0 *)sub_141215d50(a2, "tls-data-size");
    if (v6 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141215960(v6, (void *)a1 + 56) != 0) {
        return 1;
    }
    return 0;
}
