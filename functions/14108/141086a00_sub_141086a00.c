/* sub_141086a00 @ 0x141086a00
 * 114 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141086a1d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141086a45 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141086a00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20d68; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x7e_8 */

struct s_141086a00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086a00_1) == 16, "");

// 0x141086a00 sub_141086a00 (114 bytes)
// likely: the result (heuristic)
int32_t sub_141086a00(struct class_141f20d68 *a1, struct s_141086a00_1 *a2)
{
    uint64_t v1;

    if ((a1->f0x7e_8 & 0x10) != 0) {
        a1->f0x10_64 = a2->f0x8_64;
        return 1;
    }
    v1 = AK__MemoryMgr__Malloc(5, a2->f0x0_32) /* likely */;
    a1->f0x10_64 = v1;
    if (v1 != 0) {
        memcpy(v1, a2->f0x8_64, a2->f0x0_32) /* likely */;
        return 1;
    }
    return 52;
}
