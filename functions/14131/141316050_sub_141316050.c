/* sub_141316050 @ 0x141316050
 * 204 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141316060 __chkstk
 *   0x1413160ae sub_141316120
 *   0x1413160d4 memcpy (import)
 *   0x141316107 sub_141316120
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141316050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315e90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141316050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316050_0) == 256, "");

// 0x141316050 sub_141316050 (204 bytes)
// likely: that there is no result (heuristic)
void sub_141316050(struct s_141316050_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4;

    v1 = a5;
    __chkstk();
    v2 = a1->f0xf8_64;
    v3 = v2 + 40;
    v4 = v2 + 151;
    if ((uint32_t)sub_141316120(a1, v4, 1, v3, a1->f0xe8_64, a2, a3, a4, v1) != 0) {
        memcpy(v3, v4, a1->f0xe8_64) /* likely */;
        sub_141316120(a1, v4, 0, v3, a1->f0xe8_64, 0, 0, 0, 0);
        return;
    }
    return;
}
