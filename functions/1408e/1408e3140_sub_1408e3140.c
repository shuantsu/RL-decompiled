/* sub_1408e3140 @ 0x1408e3140
 * 108 bytes, 8 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e318e (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408e3140(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408e3140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1408e3140_32 * */
    uint64_t f0x2a0_64; /* pointer */
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[544];
    uint32_t f0x4cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e3140_0) == 1232, "");

struct s_1408e3140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e3140_32) == 156, "");

// 0x1408e3140 sub_1408e3140 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1408e3140(struct s_1408e3140_0 *a1)
{
    struct s_1408e3140_32 *v1;
    int32_t v2;
    int64_t v3;
    void *v4;

    v1 = (struct s_1408e3140_32 *)a1->f0x298_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x2a8_32;
    a1->f0x4cc_32 = v1->f0x98_32 + 1;
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x2a0_64 + (v3 << 3));
            VCALL(v4, 89)(v4) /* likely */;
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    return;
}
