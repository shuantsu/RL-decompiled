/* sub_14131bf90 @ 0x14131bf90
 * 299 bytes, 16 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131bfa5 __chkstk
 *   0x14131bfc3 sub_141215d50
 *   0x14131bfd2 sub_141215ec0
 *   0x14131bfe5 sub_141215d50
 *   0x14131bff4 sub_141215ec0
 *   0x14131c007 sub_141215d50
 *   0x14131c018 sub_141215ec0
 *   0x14131c02b sub_141215d50
 *   0x14131c046 sub_141216130
 *   0x14131c071 sub_1412a23e0
 *   0x14131c098 sub_1412a23e0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f80e84 "bits"
 *   0x141f8140c "priv"
 *   0x141f81478 "encoded-pub-key"
 *   0x141f8ad48 "security-bits"
 *   0x141f8ad58 "max-size"
 * interface:
 *   signature: i32@rax sub_14131bf90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131bf90_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14131bf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131bf90_0) == 100, "");

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216130_0; /* likely: accessed elsewhere (types.h) */

// 0x14131bf90 sub_14131bf90 (299 bytes)
// likely: the result (heuristic)
int32_t sub_14131bf90(struct s_14131bf90_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141215ee0_0 *v2;
    struct s_141215ee0_0 *v3;
    struct s_141215ee0_0 *v4;
    struct s_141216130_0 *v5;
    uint64_t v6;

    v1 = a5;
    __chkstk();
    v2 = (struct s_141215ee0_0 *)sub_141215d50(a2, "bits");
    if (v2 != NULL) {
        if ((uint32_t)sub_141215ec0(v2, a3) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141215ee0_0 *)sub_141215d50(a2, "security-bits");
    if (v3 != NULL) {
        if ((uint32_t)sub_141215ec0(v3, a4) == 0) {
            return 0;
        }
    }
    v4 = (struct s_141215ee0_0 *)sub_141215d50(a2, "max-size");
    if (v4 != NULL) {
        if ((uint32_t)sub_141215ec0(v4, v1) == 0) {
            return 0;
        }
    }
    v5 = (struct s_141216130_0 *)sub_141215d50(a2, "encoded-pub-key");
    if (v5 != NULL && a1->f0x60_32 <= 1) {
        if ((uint32_t)sub_141216130(v5, (void *)a1 + 20, a1->f0x58_64) == 0) {
            return 0;
        }
    }
    if (a1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1412a23e0(0, a2, "pub", (void *)a1 + 20, a1->f0x58_64) == 0) {
        return 0;
    }
    v6 = a1->f0x50_64;
    if (v6 != 0) {
        if ((uint32_t)sub_1412a23e0(0, a2, "priv", v6, a1->f0x58_64) == 0) {
            return 0;
        }
    }
    return 1;
}
