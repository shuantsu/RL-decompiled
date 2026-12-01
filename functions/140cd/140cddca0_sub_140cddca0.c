/* sub_140cddca0 @ 0x140cddca0
 * 58 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cddcbd (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140cddca0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cddca0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cddca0_0) == 40, "");

// 0x140cddca0 sub_140cddca0 (58 bytes)
// likely: the result (heuristic)
int32_t sub_140cddca0(struct s_140cddca0_0 *a1)
{
    void *v1;

    if ((a1->f0x18_8 & 0x40) == 0) {
        a1->f0x18_32 = 0;
        return 0;
    }
    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 2)(v1, a1, a1->f0x20_64) /* likely */;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return 0;
}
