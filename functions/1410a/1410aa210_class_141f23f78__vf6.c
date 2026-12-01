/* class_141f23f78::vf6 @ 0x1410aa210
 * name: class_141f23f78::vf6 (vtable); C name class_141f23f78__vf6
 * 65 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410aa21e void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f23f78 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141f23f78 vtable_141f23f78 [code]
 * interface:
 *   signature: i64@rax class_141f23f78__vf6()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410aa210_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa210_16) == 40, "");

// 0x1410aa210 class_141f23f78__vf6 (65 bytes)
// likely: the result (heuristic)
struct s_1410aa210_16 *class_141f23f78__vf6(void)
{
    struct s_1410aa210_16 *v1;

    v1 = (struct s_1410aa210_16 *)AK__MemoryMgr__Malloc(7, 40) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x14_32 = v1->f0x14_32 & 0xfffffffb;
    v1->f0x14_32 = v1->f0x14_32 | 0xb;
    v1->f0x0_64 = 0;
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    return v1;
}
