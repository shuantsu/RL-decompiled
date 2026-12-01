/* sub_141318830 @ 0x141318830
 * 306 bytes, 14 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141318840 __chkstk
 *   0x141318858 sub_141215d50
 *   0x141318868 sub_141239140
 *   0x141318872 sub_141215ec0
 *   0x141318889 sub_141215d50
 *   0x141318899 sub_141239290
 *   0x1413188a3 sub_141215ec0
 *   0x1413188b6 sub_141215d50
 *   0x1413188c6 sub_1412393f0
 *   0x1413188d0 sub_141215ec0
 *   0x1413188e3 sub_141215d50
 *   0x141318904 ossl_dh_key2buf
 *   0x14131892c sub_141253380
 *   0x141318945 sub_141253230
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e84 "bits"
 *   0x141f81478 "encoded-pub-key"
 *   0x141f8ad48 "security-bits"
 *   0x141f8ad58 "max-size"
 * interface:
 *   signature: i32@rax sub_141318830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce8a50_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140ce8a50_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141318830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318830_32) == 40, "");

// 0x141318830 sub_141318830 (306 bytes)
// likely: the result (heuristic)
int32_t sub_141318830(struct s_140ce8a50_0 *a1, void *a2)
{
    struct s_141215ee0_0 *v1;
    uint64_t v2, v4, v8;
    struct s_141215ee0_0 *v3;
    struct s_141215ee0_0 *v5;
    int64_t v6;
    struct s_141318830_32 *v7;

    __chkstk();
    v1 = (struct s_141215ee0_0 *)sub_141215d50(a2, "bits");
    if (v1 != NULL) {
        v2 = sub_141239140(a1);
        if ((uint32_t)sub_141215ec0(v1, (uint32_t)v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141215ee0_0 *)sub_141215d50(a2, "security-bits");
    if (v3 != NULL) {
        v4 = sub_141239290(a1);
        if ((uint32_t)sub_141215ec0(v3, (uint32_t)v4) == 0) {
            return 0;
        }
    }
    v5 = (struct s_141215ee0_0 *)sub_141215d50(a2, "max-size");
    if (v5 != NULL) {
        v6 = sub_1412393f0(a1);
        if ((uint32_t)sub_141215ec0(v5, (uint32_t)v6) == 0) {
            return 0;
        }
    }
    v7 = (struct s_141318830_32 *)sub_141215d50(a2, "encoded-pub-key");
    if (v7 != NULL) {
        if (v7->f0x8_32 != 5) {
            return 0;
        }
        v8 = ossl_dh_key2buf(a1, (void *)v7 + 16, v7->f0x18_64, 0);
        v7->f0x20_64 = v8;
        if (v8 == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_141253380(a1, 0, a2) != 0) {
        if ((uint32_t)sub_141253230(a1, 0, a2, 1) != 0) {
            return 1;
        }
    }
    return 0;
}
