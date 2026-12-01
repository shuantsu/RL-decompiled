/* sub_14135cf90 @ 0x14135cf90
 * 85 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135cfae DeleteCriticalSection (import)
 *   0x14135cfc6 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14135cf90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135cf90_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135cf90_0) == 16, "");

// 0x14135cf90 sub_14135cf90 (85 bytes)
// likely: the result (heuristic)
uint64_t sub_14135cf90(struct s_14135cf90_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x0_32;
    a1->f0x0_32 = v1 - 1;
    if (v1 != 1) {
        return v1;
    }
    if (a1 != NULL) {
        DeleteCriticalSection((void *)a1 + 32) /* likely */;
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v2) /* likely */;
        }
        v4 = *(ptr_u *)&g_14251f348;
        return VCALL(v4, 12)(v4, a1) /* likely */;
    }
    return v1;
}
