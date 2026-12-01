/* sub_14125c890 @ 0x14125c890
 * 203 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125c8ab __chkstk
 *   0x14125c8cd sub_141239140
 *   0x14125c8e3 sub_1412082d0
 *   0x14125c900 sub_1412a7570
 *   0x14125c91d sub_1412a7570
 *   0x14125c92f sub_1412961d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8f720 "Public-Key: (%d bit)\n"
 *   0x141f8f738 "priv:"
 *   0x141f8f740 "pub: "
 * interface:
 *   signature: i32@rax sub_14125c890(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_14125c890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125c890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c890_1) == 40, "");

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14125c890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c890_32) == 104, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125c890 sub_14125c890 (203 bytes)
// likely: the result (heuristic)
int32_t sub_14125c890(struct s_1411e2be0_0 *a1, struct s_14125c890_1 *a2, uint32_t a3)
{
    struct s_14125c890_32 *v1;
    uint64_t v2;
    struct s_1404e7ad0_0 *v3;
    uint32_t v4;

    __chkstk();
    v1 = (struct s_14125c890_32 *)a2->f0x20_64;
    if (v1->f0x8_64 == 0) {
        v2 = 0;
    } else {
        sub_141239140(v1, /*out rax*/ &v2);
    }
    v3 = (struct s_1404e7ad0_0 *)v1->f0x60_64;
    if ((int32_t)sub_1412082d0(a1, "Public-Key: (%d bit)\n", (uint32_t)v2) /* likely */ < 1) {
        v4 = 0;
    } else if ((uint32_t)sub_1412a7570(a1, "priv:", 0, 0, a3) == 0) {
        v4 = 0;
    } else if ((uint32_t)sub_1412a7570(a1, "pub: ", v3, 0, a3) == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_1412961d0(a1, (void *)v1 + 8, a3) != 0;
    }
    return v4;
}
