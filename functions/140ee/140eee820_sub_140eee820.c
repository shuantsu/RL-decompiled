/* sub_140eee820 @ 0x140eee820
 * 177 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eee850 sub_1403973a0
 *   0x140eee86b sub_1403973a0
 *   0x140eee886 sub_1403973a0
 *   0x140eee89a sub_140824f00
 *   0x140eee8ba (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7c390 u"CloseEditorViewport"
 *   0x141e7c3b8 u"Exit"
 *   0x141e7c3c8 u"Quit"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i32@rax sub_140eee820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140824f00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

struct s_140eee820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140eee820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eee820_0) == 120, "");

struct s_140eee820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eee820_32) == 120, "");

// 0x140eee820 sub_140eee820 (177 bytes)
// likely: the result (heuristic)
int32_t sub_140eee820(struct s_140eee820_0 *a1, uint64_t a2, struct s_140396360_0 *a3)
{
    struct s_140eee820_32 *v1;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return sub_140824f00(a1, a2, a3);
    }
    if ((uint32_t)sub_1403973a0(&shadow_1, u"CloseEditorViewport", 1) /* likely */ == 0) {
        if ((uint32_t)sub_1403973a0(&shadow_1, u"Exit", 1) /* likely */ == 0) {
            if ((uint32_t)sub_1403973a0(&shadow_1, u"Quit", 1) /* likely */ == 0) {
                a2 = shadow_1;
                return sub_140824f00(a1, a2, a3);
            }
        }
    }
    v1 = (struct s_140eee820_32 *)a1->f0x70_64;
    VCALL(&v1->f0x60_64, 24)((void *)v1 + 96, v1->f0x70_64) /* likely */;
    return 1;
}
