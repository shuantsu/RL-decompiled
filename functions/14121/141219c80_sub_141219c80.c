/* sub_141219c80 @ 0x141219c80
 * 161 bytes, 12 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141219c8b __chkstk
 *   0x141219cb4 sub_1412190a0
 *   0x141219cd6 sub_141215d50
 *   0x141219cf3 sub_141218f20
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141219c80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141219c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141219c80_0) == 40, "");

// 0x141219c80 sub_141219c80 (161 bytes)
// likely: the result (heuristic)
uint64_t sub_141219c80(struct s_141219c80_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (a1->f0x20_64 == 0) {
        v1 = sub_141218f20(a1, a2) /* likely */;
        return v1;
    }
    v2 = (void *)sub_1412190a0(a1);
    v3 = *(ptr_u *)a2;
    if (v3 == NULL) {
        v1 = sub_141218f20(a1, a2) /* likely */;
        return v1;
    }
    v4 = a2;
    for (;;) {
        if (sub_141215d50(v2, v3) == 0) break;
        v4 = v4 + 40;
        v3 = *(ptr_u *)v4;
        if (v3 == NULL) {
            v1 = sub_141218f20(a1, a2) /* likely */;
            return v1;
        }
    }
    return 0xfffffffe;
}
