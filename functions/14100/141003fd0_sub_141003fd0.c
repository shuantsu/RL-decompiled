/* sub_141003fd0 @ 0x141003fd0
 * 91 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141003fec void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141003fd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141003fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141003fd0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003fd0_0) == 88, "");

struct s_141003fd0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint32_t f0x21_32;
    uint16_t f0x25_16;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003fd0_16) == 40, "");

// 0x141003fd0 sub_141003fd0 (91 bytes)
// likely: the result (heuristic)
uint64_t sub_141003fd0(struct s_141003fd0_0 *a1)
{
    uint64_t v1;
    struct s_141003fd0_16 *v2;

    v1 = a1->f0x50_64;
    if (v1 == 0) {
        v2 = (struct s_141003fd0_16 *)AK__MemoryMgr__Malloc(2, 40) /* likely */;
        if (v2 != NULL) {
            v2->f0x21_32 = 0;
            v2->f0x25_16 = 0;
            v2->f0x27_8 = 0;
            v2->f0x0_64 = 0;
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_8 = 0;
            a1->f0x50_64 = (uint64_t)v2;
            return (uint64_t)v2;
        }
        a1->f0x50_64 = 0;
        v1 = 0;
    }
    return v1;
}
