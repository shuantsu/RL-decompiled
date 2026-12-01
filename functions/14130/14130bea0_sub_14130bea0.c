/* sub_14130bea0 @ 0x14130bea0
 * source (likely, from 1 reporter call): providers\implementations\macs\kmac_prov.c
 * 123 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130bea7 __chkstk
 *   0x14130beb2 sub_14028edf0
 *   0x14130beda sub_1411e1a00
 *   0x14130bee7 sub_1411f8690
 *   0x14130bf09 sub_14130b3c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9be0 "providers\\implementations\\macs\\kmac_prov.c"
 * interface:
 *   signature: i64@rax sub_14130bea0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14130bea0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130bea0_16) == 16, "");

// 0x14130bea0 sub_14130bea0 (123 bytes)
// likely: the result (heuristic)
struct s_14130bea0_16 *sub_14130bea0(void *a1)
{
    struct s_14130bea0_16 *v1;
    uint64_t v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_14130bea0_16 *)sub_1411e1a00(664);
    if (v1 != NULL) {
        v2 = sub_1411f8690();
        v1->f0x8_64 = v2;
        if (v2 != 0) {
            v1->f0x0_64 = (uint64_t)a1;
            return v1;
        }
    }
    sub_14130b3c0(v1);
    return NULL;
}
