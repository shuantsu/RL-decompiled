/* sub_141001de0 @ 0x141001de0
 * 214 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141001e12 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141001e66 sub_14100a5b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 56, class_141f17a40 slot 56, class_141f1a790 slot 56, class_141f1b9b0 slot 56, class_141f1c5e8 slot 56, class_141f1c930 slot 56, class_141f1dd40 slot 56, class_141f1e098 slot 56, … (20 in all)
 * vtable slots:
 *   slot 56 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 56 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 56 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 56 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 56 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 56 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 56 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 56 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 56 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 56 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 56 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 56 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 56 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 56 of 0x141f20220 vtable_141f20220 [code]
 *   slot 56 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 56 of 0x141f22528 vtable_141f22528 [code]
 * interface:
 *   signature: i32@rax sub_141001de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x50_64 */

struct s_141001de0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001de0_1) == 9, "");

struct s_141001de0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint32_t f0x21_32;
    uint16_t f0x25_16;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001de0_32) == 40, "");

// 0x141001de0 sub_141001de0 (214 bytes)
// likely: the result (heuristic)
int32_t sub_141001de0(struct class_141f17d80 *a1, struct s_141001de0_1 *a2, uint64_t a3)
{
    struct s_141001de0_32 *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    if (a1->f0x50_64 == 0) {
        v1 = (struct s_141001de0_32 *)AK__MemoryMgr__Malloc(2, 40) /* likely */;
        if (v1 != NULL) {
            v1->f0x21_32 = 0;
            v1->f0x25_16 = 0;
            v1->f0x27_8 = 0;
            v1->f0x0_64 = 0;
            v1->f0x8_64 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_64 = 0;
            v1->f0x20_8 = 0;
        }
        a1->f0x50_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return 52;
        }
    }
    v2 = (uint32_t)sub_14100a5b0((void *)a1 + 64, 0, (uint8_t)a1->f0x20_32, a2, a3, 0);
    if (v2 == 1) {
        v3 = (struct s_141001de0_32 *)a1->f0x50_64;
        v3->f0x0_64 = v3->f0x0_64 | ((uint64_t)1 << ((uint64_t)a2->f0x8_8 & 0x3f));
        v4 = a1->f0x50_64 + 32;
        *(uint8_t *)v4 = *(uint8_t *)v4 | (a2->f0x0_8 == 4);
        return 1;
    }
    return v2 == 3 ? 1 : v2;
}
