/* sub_140c11ff0 @ 0x140c11ff0
 * 127 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c12012 (indirect)
 *   0x140c12025 (indirect)
 *   0x140c12033 Sleep (import)
 *   0x140c1203f (indirect)
 *   0x140c12057 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c11ff0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c11ff0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140c11ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[120];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11ff0_0) == 216, "");

// 0x140c11ff0 sub_140c11ff0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_140c11ff0(struct s_140c11ff0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = a1->f0x30_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14250ade0;
        VCALL(v2, 9)(v2, v1) /* likely */;
        a1->f0x30_64 = 0;
    }
    v3 = (void *)a1->f0x50_64;
    if (v3 == NULL) {
        a1->f0xd0_64 = 0;
        return;
    }
    if ((uint32_t)VCALL(v3, 1)(v3) /* likely */ == 0) {
        do {
            Sleep(0.0) /* likely */;
            v4 = (void *)a1->f0x50_64;
        } while ((uint32_t)VCALL(v4, 1)(v4) /* likely */ == 0);
    }
    v5 = (void *)a1->f0x50_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1) /* likely */;
    }
    a1->f0x50_64 = 0;
    a1->f0xd0_64 = 0;
    return;
}
