/* sub_1411e30d0 @ 0x1411e30d0
 * 94 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e30d7 __chkstk
 *   0x1411e3120 sub_1411e2570
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411e30d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e30d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1411e30d0_0 * */
    uint64_t f0x50_64; /* struct s_1411e30d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e30d0_0) == 88, "");

// 0x1411e30d0 sub_1411e30d0 (94 bytes)
// likely: the result (heuristic)
struct s_1411e30d0_0 *sub_1411e30d0(struct s_1411e30d0_0 *a1, struct s_1411e30d0_0 *a2)
{
    struct s_1411e30d0_0 *v1, *v2;

    __chkstk();
    if (a1 == NULL) {
        return a2;
    }
    v1 = (struct s_1411e30d0_0 *)a1->f0x48_64;
    if (v1 == NULL) {
        v1 = a1;
    } else {
        for (;;) {
            v2 = (struct s_1411e30d0_0 *)v1->f0x48_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                break;
            }
        }
    }
    v1->f0x48_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a2->f0x50_64 = (uint64_t)v1;
    }
    sub_1411e2570(a1, 6, 0, v1) /* likely */;
    return a1;
}
