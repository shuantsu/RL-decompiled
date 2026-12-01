/* sub_1411fb180 @ 0x1411fb180
 * 62 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fb187 __chkstk
 *   0x1411fb1b0 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411fb180(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[124];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb180_0) == 144, "");

// 0x1411fb180 sub_1411fb180 (62 bytes)
// likely: the result (heuristic)
int32_t sub_1411fb180(struct s_1411fb180_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    __chkstk();
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x8_64;
        v1 = a1->f0x8c_32;
        if (v2 != NULL) {
            v3 = *(uint64_u *)(v2 + 104);
            if (v3 != 0) {
                v1 = ((fn_t)v3)(a1, v2) /* likely */;
            }
        }
    }
    return (int32_t)v1 < 0 ? 0 : (uint32_t)v1;
}
