/* sub_1410069e0 @ 0x1410069e0
 * 200 bytes, 16 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141006a07 sub_14100ac00
 *   0x141006a7b void AK::MemoryMgr::Free(int, void*)
 *   0x141006a8f void AK::MemoryMgr::Free(int, void*)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 57, class_141f17a40 slot 57, class_141f1a790 slot 57, class_141f1b9b0 slot 57, class_141f1c5e8 slot 57, class_141f1c930 slot 57, class_141f1dd40 slot 57, class_141f1e098 slot 57, … (20 in all)
 * vtable slots:
 *   slot 57 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 57 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 57 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 57 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 57 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 57 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 57 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 57 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 57 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 57 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 57 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 57 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 57 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 57 of 0x141f20220 vtable_141f20220 [code]
 *   slot 57 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 57 of 0x141f22528 vtable_141f22528 [code]
 * interface:
 *   signature: i64@rax sub_1410069e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410069e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410069e0_1) == 12, "");

struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_32, f0x50_64 */

struct s_1410069e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410069e0_32) == 9, "");

struct s_1410069e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410069e0_33) == 32, "");

// 0x1410069e0 sub_1410069e0 (200 bytes)
// likely: the result (heuristic)
uint64_t sub_1410069e0(struct class_141f17d80 *a1, struct s_1410069e0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v5;
    void *v3;
    struct s_1410069e0_33 *v4, *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a2->f0x8_32;
    if (v1 == 48) {
        v2 = a1->f0x40_64;
        v3 = (void *)(v2 + ((uint64_t)a1->f0x48_32 << 3));
        while (v2 != (uint64_t)v3) {
            if (*(uint8_t *)(*(uint64_u *)v2 + 8) == 48) {
                return v2;
            }
            v2 = v2 + 8;
        }
    } else {
        v2 = sub_14100ac00((void *)a1 + 64, shadow_0, v1);
        if (*(uint64_u *)v2 != a1->f0x40_64 + ((uint64_t)a1->f0x48_32 << 3)) {
            return v2;
        }
    }
    v4 = (struct s_1410069e0_33 *)a1->f0x50_64;
    v5 = v4->f0x0_64 & ~((uint64_t)1 << ((uint64_t)v1 & 0x3f));
    v4->f0x0_64 = v5;
    if (v5 != 0) {
        return v1;
    }
    v6 = (struct s_1410069e0_33 *)a1->f0x50_64;
    if (v6->f0x8_64 != v5 || a1->f0x38_64 != v5) {
        return v1;
    }
    if (v6 == NULL) {
        v2 = v1;
    } else {
        if (v6->f0x10_64 != 0) {
            v6->f0x18_32 = 0;
            AK__MemoryMgr__Free(v5) /* likely */;
            v6->f0x10_64 = 0;
            v6->f0x1c_32 = 0;
        }
        v2 = AK__MemoryMgr__Free(2) /* likely */;
    }
    a1->f0x50_64 = 0;
    return v2;
}
