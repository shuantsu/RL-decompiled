/* sub_140fce660 @ 0x140fce660
 * 131 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fce687 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fce6b4 class_141f1a328::class_141f1a328
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a370 g_141f1a370 stored
 * interface:
 *   signature: i64@rax sub_140fce660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fce660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[736];
    uint8_t f0x308_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce660_0) == 777, "");

struct class_141f1a370; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

// 0x140fce660 sub_140fce660 (131 bytes)
// likely: the result (heuristic)
struct class_141f1a370 *sub_140fce660(struct s_140fce660_0 *a1, uint64_t a2, uint64_t a3)
{
    struct class_141f1a370 *v1;

    v1 = (struct class_141f1a370 *)AK__MemoryMgr__Malloc(5, 88) /* likely */;
    if (v1 != NULL) {
        class_141f1a328__ctor((struct class_141f1a328 *)v1, *(uint32_u *)((void *)a1 + (a1->f0x308_8 == 0 ? (uint32_t)80 : 128)), a2, a3);
        v1->vt = (void *)&g_141f1a370;
        v1->f0x50_64 = a1->f0x20_64;
    }
    return v1;
}
