/* sub_141006960 @ 0x141006960
 * 115 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141006979 sub_14100b140
 *   0x14100698d (indirect)
 *   0x1410069a8 void AK::MemoryMgr::Free(int, void*)
 *   0x1410069c8 void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 58, class_141f17a40 slot 58, class_141f1a790 slot 58, class_141f1b9b0 slot 58, class_141f1c5e8 slot 58, class_141f1c930 slot 58, class_141f1dd40 slot 58, class_141f1e098 slot 58, … (20 in all)
 * vtable slots:
 *   slot 58 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 58 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 58 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 58 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 58 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 58 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 58 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 58 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 58 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 58 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 58 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 58 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 58 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 58 of 0x141f20220 vtable_141f20220 [code]
 *   slot 58 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 58 of 0x141f22528 vtable_141f22528 [code]
 * interface:
 *   signature: void sub_141006960(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_141006960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006960_32) == 44, "");

// 0x141006960 sub_141006960 (115 bytes)
// likely: that there is no result (heuristic)
void sub_141006960(struct class_141f17d80 *a1, uint32_t a2)
{
    struct s_141006960_32 *v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x50_64 == 0) {
        return;
    }
    if ((uint8_t)sub_14100b140((void *)a1 + 64, a2, &shadow_0) == 0) {
        return;
    }
    a1->vt->vf57(a1, shadow_0) /* likely */;
    v1 = (struct s_141006960_32 *)shadow_0;
    if (v1 != NULL) {
        if (v1->f0x18_64 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x24_8 = 0;
        v1->f0x28_32 = 1;
        AK__MemoryMgr__Free(2) /* likely */;
    }
    return;
}
