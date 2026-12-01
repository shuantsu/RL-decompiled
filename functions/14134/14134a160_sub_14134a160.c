/* sub_14134a160 @ 0x14134a160
 * 64 bytes, 7 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134a165 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14134a160(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14134a160_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14134a160_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134a160_0) == 20, "");

// 0x14134a160 sub_14134a160 (64 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14134a160(struct s_14134a160_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    __chkstk();
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    while (v2 != 10) {
        v3 = a1->f0x10_32;
        if (v3 == 0) {
            return;
        }
        v2 = v3;
        a1 = (void *)a1 + 16;
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        ((fn_t)v4)(a2, a2) /* likely */; return;
    }
    return;
}
