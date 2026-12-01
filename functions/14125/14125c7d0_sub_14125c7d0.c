/* sub_14125c7d0 @ 0x14125c7d0
 * 185 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125c7e5 __chkstk
 *   0x14125c805 sub_141239140
 *   0x14125c817 sub_1412082d0
 *   0x14125c834 sub_1412a7570
 *   0x14125c851 sub_1412a7570
 *   0x14125c863 sub_1412961d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8f720 "Public-Key: (%d bit)\n"
 *   0x141f8f738 "priv:"
 *   0x141f8f740 "pub: "
 * interface:
 *   signature: i32@rax sub_14125c7d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14125c7d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125c7d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c7d0_1) == 40, "");

struct s_14125c7d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c7d0_32) == 16, "");

// 0x14125c7d0 sub_14125c7d0 (185 bytes)
// likely: the result (heuristic)
int32_t sub_14125c7d0(struct s_1411e2be0_0 *a1, struct s_14125c7d0_1 *a2, uint32_t a3)
{
    struct s_14125c7d0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    __chkstk();
    v1 = (struct s_14125c7d0_32 *)a2->f0x20_64;
    if (v1->f0x8_64 == 0) {
        v2 = 0;
    } else {
        sub_141239140(v1, /*out rax*/ &v2);
    }
    if ((int32_t)sub_1412082d0(a1, "Public-Key: (%d bit)\n", (uint32_t)v2) /* likely */ < 1) {
        v3 = 0;
    } else if ((uint32_t)sub_1412a7570(a1, "priv:", 0, 0, a3) == 0) {
        v3 = 0;
    } else if ((uint32_t)sub_1412a7570(a1, "pub: ", 0, 0, a3) == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_1412961d0(a1, (void *)v1 + 8, a3) != 0;
    }
    return v3;
}
