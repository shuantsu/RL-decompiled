/* sub_14105c080 @ 0x14105c080
 * 99 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105c093 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1f960 g_141f1f960 stored
 * interface:
 *   signature: i64@rax sub_14105c080(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f960; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64 */

struct s_14105c080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[36];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c080_32) == 664, "");

// 0x14105c080 sub_14105c080 (99 bytes)
// likely: the result (heuristic)
struct class_141f1f960 *sub_14105c080(uint64_t a1, void *a2)
{
    struct class_141f1f960 *v1;
    uint64_t v2;
    struct s_14105c080_32 *v3;

    v1 = (struct class_141f1f960 *)AK__MemoryMgr__Malloc(6, 32) /* likely */;
    if (v1 != NULL) {
        v1->vt = (void *)&g_141f1f960;
    }
    v2 = a2 == NULL ? 0 : (uint64_t)a2 - 40;
    v1->f0x18_64 = v2;
    v3 = *(ptr_u *)(v2 + 24);
    v1->f0x8_32 = v3->f0x268_32;
    v1->f0x10_64 = v3->f0x290_64 + 248;
    return v1;
}
