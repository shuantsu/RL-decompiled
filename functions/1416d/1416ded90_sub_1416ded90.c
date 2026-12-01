/* sub_1416ded90 @ 0x1416ded90
 * 93 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416deda1 DeleteCriticalSection (import)
 *   0x1416dedaa (indirect)
 *   0x1416dedb4 (indirect)
 *   0x1416dedc3 sub_1416f8a20
 *   0x1416dedd2 ordinal_3 (import)
 * tail calls:
 *   memset
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416ded90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416ded90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416ded90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* struct s_1416f8a20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ded90_0) == 72, "");

struct s_1416f8a20_0; /* likely: accessed elsewhere (types.h) */

// 0x1416ded90 sub_1416ded90 (93 bytes)
// likely: that there is no result (heuristic)
void sub_1416ded90(struct s_1416ded90_0 *a1)
{
    uint64_t v1, v3;
    struct s_1416f8a20_0 *v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        DeleteCriticalSection(v1) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x0_64) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x10_64) /* likely */;
    v2 = (struct s_1416f8a20_0 *)a1->f0x40_64;
    if (v2 != NULL) {
        sub_1416f8a20(v2);
    }
    v3 = a1->f0x30_64;
    if (v3 != -1) {
        ((fn_t)*(uint64_u *)&g_141a4be08)(v3) /* likely */;
    }
    memset(a1, 0, 128) /* likely */; return;
}
