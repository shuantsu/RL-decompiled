/* sub_14109c670 @ 0x14109c670
 * 131 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109c687 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23690 g_141f23690 stored
 * interface:
 *   signature: i64@rax sub_14109c670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109c670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c670_1) == 40, "");

struct class_141f224b0; /* likely: a class, its layout is in types.h */

struct class_141f23690; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_32, f0x20_8, f0x28_8, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x14109c670 sub_14109c670 (131 bytes)
// likely: the result (heuristic)
struct class_141f23690 *sub_14109c670(struct class_141f224b0 *a1, struct s_14109c670_1 *a2)
{
    struct class_141f23690 *v1;
    struct s_14109c670_1 *v2;

    v1 = (struct class_141f23690 *)AK__MemoryMgr__Malloc(0, 120) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v1->f0x18_32 = 0;
    v1->f0x20_8 = 255;
    v1->f0x28_8 = 255;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x50_64 = (uint64_t)a2;
    v1->vt = (void *)&g_141f23690;
    v1->f0x58_64 = 0;
    v1->f0x60_64 = 0;
    v2 = (struct s_14109c670_1 *)v1->f0x50_64;
    v1->f0x48_64 = (uint64_t)a1;
    v1->f0x68_64 = 0;
    v2->f0x24_32 = v2->f0x24_32 + 1;
    return v1;
}
