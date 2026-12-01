/* sub_141289000 @ 0x141289000
 * 250 bytes, 8 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128901b __chkstk
 *   0x14128902f sub_140278d80
 *   0x14128904e sub_1411f31e0
 *   0x14128905e sub_1400596c0
 *   0x141289086 sub_1412dc860
 *   0x1412890cb memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141289000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_1400596c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141289000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[8];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[64];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289000_32) == 344, "");

// 0x141289000 sub_141289000 (250 bytes)
// likely: the result (heuristic)
int32_t sub_141289000(struct s_140278d80_0 *a1, struct s_1400596c0_0 *a2, uint64_t a3, uint32_t a4)
{
    struct s_141289000_32 *v1;
    uint32_t v2;

    __chkstk();
    v1 = (struct s_141289000_32 *)sub_140278d80(a1);
    if (a3 != 0) {
        if (a2 == NULL) goto L_b5;
    } else if (a2 == NULL) {
        return 1;
    }
    v2 = (uint32_t)sub_1411f31e0(a1) << 3;
    sub_1400596c0(a2, v2, v1);
    sub_1412dc860((void *)v1 + 280, (uint16_t)v1->f0x10c_32, (uint8_t)v1->f0x108_32, v1, sub_140055340);
    v1->f0xf8_32 = 1;
    v1->f0x150_64 = a4 != 0 ? (uint64_t)sub_140056060 : (uint64_t)sub_1400561c0;
L_b5:
    if (a3 == 0) {
        return 1;
    }
    memcpy((void *)a1 + 40, a3, (int64_t)(int32_t)(15 - v1->f0x108_32)) /* likely */;
    v1->f0xfc_32 = 1;
    return 1;
}
