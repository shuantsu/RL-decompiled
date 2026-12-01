/* sub_14132fd40 @ 0x14132fd40
 * 268 bytes, 10 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132fd51 __chkstk
 *   0x14132fd62 sub_14122f1d0
 *   0x14132fd74 sub_141215d50
 *   0x14132fd86 sub_141215d50
 *   0x14132fd98 sub_141215d50
 *   0x14132fdb9 sub_141215d10
 *   0x14132fdcf sub_141215d10
 *   0x14132fddc sub_1411f58b0
 *   0x14132fe00 sub_1411f5860
 *   0x14132fe1a sub_141215650
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa10 "properties"
 *   0x141f62584 "cipher"
 *   0x141f879d8 "save-parameters"
 * interface:
 *   signature: i32@rax sub_14132fd40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14132fd40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_1411f58b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132fd40_0) == 24, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215d10_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14132fd40 sub_14132fd40 (268 bytes)
// likely: the result (heuristic)
int32_t sub_14132fd40(struct s_14132fd40_0 *a1, void *a2)
{
    uint64_t v1, v5, v6;
    struct s_141215d10_0 *v2;
    struct s_141215d10_0 *v3;
    struct s_141215670_0 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = sub_14122f1d0(a1->f0x0_64);
    v2 = (struct s_141215d10_0 *)sub_141215d50(a2, "cipher");
    v3 = (struct s_141215d10_0 *)sub_141215d50(a2, "properties");
    v4 = (struct s_141215670_0 *)sub_141215d50(a2, "save-parameters");
    if (v2 != NULL) {
        shadow_0 = 0;
        shadow_2 = 0;
        if ((uint32_t)sub_141215d10(v2, &shadow_0) == 0) {
            return 0;
        }
        if (v3 != NULL) {
            if ((uint32_t)sub_141215d10(v3, &shadow_2) == 0) {
                return 0;
            }
        }
        sub_1411f58b0(a1->f0x10_64);
        v5 = shadow_0;
        a1->f0x10_64 = 0;
        a1->f0xc_32 = v5 != 0;
        if (v5 != 0) {
            v6 = sub_1411f5860(v1, v5, shadow_2);
            a1->f0x10_64 = v6;
            if (v6 == 0) {
                return 0;
            }
        }
    }
    if (v4 != NULL) {
        if ((uint32_t)sub_141215650(v4, (void *)a1 + 8) == 0) {
            return 0;
        }
    }
    return 1;
}
