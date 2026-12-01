/* sub_141792a10 @ 0x141792a10
 * 108 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141792a4e void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141792a54 sub_141747170
 *   0x141792a63 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141792a10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141792a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792a10_0) == 52, "");

// 0x141792a10 sub_141792a10 (108 bytes)
// likely: the result (heuristic)
int32_t sub_141792a10(struct s_141792a10_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = a1->f0x18_64;
    v2 = (void *)(v1 & 0xfffffffffffffffe);
    if (((uint8_t)v1 & 1) == 0 && v2 != NULL) {
        v3 = v2 - 8;
        eh_vector_destructor_iterator(v2, 56, *(uint64_u *)v3, sub_141792a10);
        v4 = (void *)sub_141747170();
        VCALL(v4, 3)(v4, v3) /* likely */;
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    return 0;
}
