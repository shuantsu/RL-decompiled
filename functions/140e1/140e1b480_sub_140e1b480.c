/* sub_140e1b480 @ 0x140e1b480
 * 123 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1b498 strlen (import)
 *   0x140e1b4ce sub_140324c10
 *   0x140e1b4e3 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e1b480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e1b170_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e1b480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b480_0) == 16, "");

// 0x140e1b480 sub_140e1b480 (123 bytes)
// likely: that there is no result (heuristic)
void sub_140e1b480(struct s_140e1b480_0 *a1, uint64_t a2)
{
    int32_t v1, v3;
    uint64_t v2;

    v1 = (uint32_t)strlen(a2) /* likely */;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x0_64;
    if (a2 == v2) {
        return;
    }
    v3 = a1->f0x8_32 + v1;
    if (v3 > (int32_t)a1->f0xc_32) {
        a1->f0xc_32 = v3;
        if (v2 != 0 || v3 >= 1) {
            v2 = sub_140324c10(v2, (uint32_t)v3, 8) /* likely */;
            a1->f0x0_64 = v2;
        }
    }
    memcpy((int32_t)a1->f0x8_32 + v2, a2, (int64_t)v1) /* likely */;
    a1->f0x8_32 = a1->f0x8_32 + v1;
    return;
}
