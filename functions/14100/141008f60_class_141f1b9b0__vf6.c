/* class_141f1b9b0::vf6 @ 0x141008f60
 * name: class_141f1b9b0::vf6 (vtable); C name class_141f1b9b0__vf6
 * 192 bytes, 16 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141008fb1 class_141f1cf78::class_141f1cf78
 *   0x141008fbe void AK::MemoryMgr::Free(int, void*)
 *   0x141008fe7 memmove (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b9b0 (slot 6, introduced; also inherited by 20 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 6 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 6 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 6 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 6 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 6 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 6 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 6 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 6 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 6 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 6 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 6 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 6 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 6 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 6 of 0x141f20220 vtable_141f20220 [code]
 *   slot 6 of 0x141f21eb8 vtable_141f21eb8 [code]
 * interface:
 *   signature: void class_141f1b9b0__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b9b0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_141008f60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141008f60_32) == 12, "");

struct class_141f1cf78; /* likely: a class, its layout is in types.h */

// 0x141008f60 class_141f1b9b0__vf6 (192 bytes)
// likely: that there is no result (heuristic)
void class_141f1b9b0__vf6(struct class_141f1b9b0 *this, uint64_t a2)
{
    struct s_141008f60_32 *v1;
    uint64_t v2, v5, v7;
    void *v3, *v4;
    struct class_141f1cf78 *v6;

    v1 = (struct s_141008f60_32 *)this->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    v3 = (void *)v1->f0x0_64;
    if ((uint64_t)v3 == (v2 << 4) + (uint64_t)v3) {
        return;
    }
    v4 = v3;
    do {
        if (*(uint64_u *)v3 != a2) {
            v5 = (uint32_t)v2;
            v3 = v3 + 16;
        } else {
            v6 = *(ptr_u *)(v3 + 8);
            if (v6 != NULL) {
                class_141f1cf78__ctor(v6);
                AK__MemoryMgr__Free(4) /* likely */;
            }
            v4 = (void *)v1->f0x0_64;
            v7 = ((uint64_t)(v1->f0x8_32 - 1) << 4) + (uint64_t)v4;
            if ((uint64_t)v3 < v7) {
                memmove(v3, v3 + 16, (uint32_t)(v7 - (uint64_t)v3) & 0xfffffff0) /* likely */;
                v4 = (void *)v1->f0x0_64;
            }
            v1->f0x8_32 = v1->f0x8_32 - 1;
            v5 = v1->f0x8_32;
        }
        v2 = (uint32_t)v5;
    } while ((uint64_t)v3 != (v5 << 4) + (uint64_t)v4);
    return;
}
