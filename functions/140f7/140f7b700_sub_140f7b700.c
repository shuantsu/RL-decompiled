/* sub_140f7b700 @ 0x140f7b700
 * 125 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7b755 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f7b700(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ea2fd0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140f7b700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140f7b700_32 * */
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7b700_32) == 48, "");

// 0x140f7b700 sub_140f7b700 (125 bytes)
// likely: that there is no result (heuristic)
void sub_140f7b700(void *a1)
{
    struct s_140f7b700_32 *v1, *v3, *v4;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v2 = v1->f0x2c_32;
    v1->f0x2c_32 = v2 - 1;
    if (v2 != 1) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v3 = *(ptr_u *)a1;
    while (v3 != NULL) {
        v4 = (struct s_140f7b700_32 *)v3->f0x10_64;
        v3->f0x10_64 = 0;
        VCALL(v3, 0)(v3, 1) /* likely */;
        v3 = v4;
    }
    *(uint64_u *)a1 = 0;
    return;
}
