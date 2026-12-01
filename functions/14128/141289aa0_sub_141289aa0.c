/* sub_141289aa0 @ 0x141289aa0
 * 140 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141289ab9 __chkstk
 *   0x141289acd sub_1411f30b0
 *   0x141289ad8 sub_140278d80
 *   0x141289afa (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141289aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141289aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289aa0_32) == 256, "");

// 0x141289aa0 sub_141289aa0 (140 bytes)
// likely: the result (heuristic)
int32_t sub_141289aa0(struct s_140278d80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    struct s_141289aa0_32 *v2;

    __chkstk();
    v1 = (int32_t)sub_1411f30b0(a1);
    v2 = (struct s_141289aa0_32 *)sub_140278d80(a1);
    if (a4 >= v1) {
        v3 = a3;
        do {
            ((fn_t)v2->f0xf8_64)(v3, a2 - a3 + v3, v2) /* likely */;
            v3 = v3 + v1;
        } while (v3 - a3 <= a4 - v1);
    }
    return 1;
}
