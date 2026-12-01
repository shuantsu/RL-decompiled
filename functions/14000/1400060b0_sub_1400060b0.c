/* sub_1400060b0 @ 0x1400060b0
 * 86 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400060dd (indirect)
 *   0x1400060e8 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1400060b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1400060b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400060b0_32 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400060b0_0) == 72, "");

struct s_1400060b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400060b0_32) == 64, "");

// 0x1400060b0 sub_1400060b0 (86 bytes)
// likely: the result (heuristic)
int32_t sub_1400060b0(struct s_1400060b0_0 *a1)
{
    struct s_1400060b0_32 *v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return 0xfffffffe;
    }
    v1 = (struct s_1400060b0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        v3 = v1->f0x38_64;
        if (v3 != 0) {
            ((fn_t)v2)(a1->f0x40_64, v3) /* likely */;
        }
        ((fn_t)a1->f0x38_64)(a1->f0x40_64, a1->f0x28_64) /* likely */;
        a1->f0x28_64 = 0;
        return 0;
    }
    return 0xfffffffe;
}
