/* sub_14125ce60 @ 0x14125ce60
 * 336 bytes, 20 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125ce72 __chkstk
 *   0x14125cea1 sub_141239140
 *   0x14125cf06 sub_1411e2be0
 *   0x14125cf23 sub_1412082d0
 *   0x14125cf38 sub_1412082d0
 *   0x14125cf56 sub_1412a7570
 *   0x14125cf74 sub_1412a7570
 *   0x14125cf88 sub_1412961d0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8efb0 "%s: (%d bit)\n"
 *   0x141f8f6f0 "Private-Key"
 *   0x141f8f700 "Public-Key"
 *   0x141f8f710 "DSA-Parameters"
 *   0x141f8f720 "Public-Key: (%d bit)\n"
 *   0x141f8f738 "priv:"
 *   0x141f8f740 "pub: "
 * interface:
 *   signature: i32@rax sub_14125ce60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_14125ce60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x68_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125ce60_1) == 112, "");

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125ce60 sub_14125ce60 (336 bytes)
// likely: the result (heuristic)
int32_t sub_14125ce60(struct s_1411e2be0_0 *a1, struct s_14125ce60_1 *a2, uint32_t a3, int32_t a4)
{
    uint32_t v1, v7;
    uint64_t v2, v6;
    bool v3;
    struct s_1404e7ad0_0 *v4;
    struct s_1404e7ad0_0 *v5;

    __chkstk();
    if (a2->f0x8_64 == 0) {
        v1 = 0;
    } else {
        sub_141239140(a2, /*out rax*/ &v2);
        v1 = v2;
    }
    v3 = a4 != 2;
    if (v3) {
        if (a4 < 1) {
            v4 = NULL;
            v5 = NULL;
        } else {
            v4 = NULL;
            v5 = (struct s_1404e7ad0_0 *)a2->f0x60_64;
        }
    } else {
        v4 = (struct s_1404e7ad0_0 *)a2->f0x68_64;
        v5 = (struct s_1404e7ad0_0 *)a2->f0x60_64;
    }
    if (v3) {
        v6 = a4 != 1 ? (uint64_t)"DSA-Parameters" : (uint64_t)"Public-Key";
    } else {
        v6 = (uint64_t)"Private-Key";
    }
    if (v4 == NULL) {
        if ((int32_t)sub_1412082d0(a1, "Public-Key: (%d bit)\n", v1) /* likely */ < 1) {
            return 0;
        }
    } else {
        if ((uint32_t)sub_1411e2be0(a1, a3, 128) == 0) {
            return 0;
        }
        if ((int32_t)sub_1412082d0(a1, "%s: (%d bit)\n", v6, v1) /* likely */ <= 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1412a7570(a1, "priv:", v4, 0, a3) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412a7570(a1, "pub: ", v5, 0, a3) == 0) {
        return 0;
    }
    v7 = (uint32_t)sub_1412961d0(a1, (void *)a2 + 8, a3) != 0;
    return v7;
}
