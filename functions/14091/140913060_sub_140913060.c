/* sub_140913060 @ 0x140913060
 * 76 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140913087 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140913060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140913060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140913060_0) == 264, "");

// 0x140913060 sub_140913060 (76 bytes)
// likely: the result (heuristic)
struct s_140913060_0 *sub_140913060(struct s_140913060_0 *a1)
{
    uint64_t local_18;

    local_18 = (uint64_t)class_141b7b2c0__dtor;
    eh_vector_constructor_iterator(a1, 120, 2, class_141ba4490__ctor);
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    return a1;
}
