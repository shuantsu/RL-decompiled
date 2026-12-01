/* sub_140550340 @ 0x140550340
 * 194 bytes, 12 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140550364 TryEnterCriticalSection (import)
 *   0x140550375 EnterCriticalSection (import)
 *   0x1405503d6 (indirect)
 *   0x1405503df (indirect)
 *   0x1405503f1 LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c27e0 g_1422c27e0 arg
 *   0x1424f6978 g_1424f6978 read 8
 *   0x1424f69b0 g_1424f69b0 read 4
 *   0x1424f71a0 g_1424f71a0 read|write|stored 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7b258 slot 6, class_141b7b2c0 slot 6, class_141b7b338 slot 6, class_141b7b408 slot 6, class_141b83ce8 slot 6, class_141b858f8 slot 6, class_141b85978 slot 6, class_141b85a50 slot 6, … (373 in all)
 * vtable slots:
 *   slot 6 of 0x141b7b258 vtable_141b7b258 [code]
 *   slot 6 of 0x141b7b2c0 vtable_141b7b2c0 [code]
 *   slot 6 of 0x141b7b338 vtable_141b7b338 [code]
 *   slot 6 of 0x141b7b408 vtable_141b7b408 [code]
 *   slot 6 of 0x141b83ce8 vtable_141b83ce8 [code]
 *   slot 6 of 0x141b858f8 vtable_141b858f8 [code]
 *   slot 6 of 0x141b85978 vtable_141b85978 [code]
 *   slot 6 of 0x141b85a50 vtable_141b85a50 [code]
 *   slot 6 of 0x141b85aa0 vtable_141b85aa0 [code]
 *   slot 6 of 0x141b85af0 vtable_141b85af0 [code]
 *   slot 6 of 0x141b85b40 vtable_141b85b40 [code]
 *   slot 6 of 0x141b85bb8 vtable_141b85bb8 [code]
 *   slot 6 of 0x141b85c78 vtable_141b85c78 [code]
 *   slot 6 of 0x141b85cf8 vtable_141b85cf8 [code]
 *   slot 6 of 0x141b85d78 vtable_141b85d78 [code]
 *   slot 6 of 0x141b85df8 vtable_141b85df8 [code]
 * interface:
 *   signature: void sub_140550340(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b85978::class_141b85978 at 0x14041080c, through class_141b85978::vf6
 * virtual caller (likely): class_141c01d48::vf13 at 0x14057f3b0, through class_141c01d48::vf6
 * virtual caller (likely): class_141c01d48::vf13 at 0x14057f5bd, through class_141c01d48::vf6
 * virtual caller (likely): class_141c01cc0::vf13 at 0x14057f760, through class_141c01cc0::vf6
 * virtual caller (likely): class_141c01cc0::vf13 at 0x14057f96d, through class_141c01cc0::vf6
 * virtual caller (likely): class_141c01dc0::vf13 at 0x14057fb10, through class_141c01dc0::vf6
 * virtual caller (likely): class_141c01dc0::vf13 at 0x14057fd1d, through class_141c01dc0::vf6
 * virtual caller (likely): class_141c01bd0::vf13 at 0x14057fec0, through class_141c01bd0::vf6
 * virtual callers: 12 more (xrefs --function)
 */
struct s_140550340_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* struct s_140550340_0 * */
            uint64_t f0x10_64; /* struct s_140550340_32 * */
            uint64_t f0x18_64; /* pointer */
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550340_0) == 36, "");

struct s_140550340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550340_32) == 24, "");

// 0x140550340 sub_140550340 (194 bytes)
// likely: that there is no result (heuristic)
void sub_140550340(struct s_140550340_0 *a1)
{
    uint32_t v1, v3;
    struct s_140550340_32 *v2;

    if (*(uint64_u *)&g_1424f6978 == 0) {
        v1 = 0;
    } else if ((uint32_t)TryEnterCriticalSection(&g_1422c27e0) /* likely */ != 0) {
        v1 = 1;
    } else {
        EnterCriticalSection(&g_1422c27e0) /* likely */;
        v1 = 1;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        a1->f0x8_64 = (uint64_t)a1;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        v2 = *(ptr_u *)&g_1424f71a0;
        if (v2 != NULL) {
            v2->f0x10_64 = (uint64_t)&a1->f0x10_64;
            v2 = *(ptr_u *)&g_1424f71a0;
        }
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x18_64 = (uint64_t)&g_1424f71a0;
        v3 = *(uint32_u *)&g_1424f69b0;
        *(ptr_u *)&g_1424f71a0 = (void *)a1 + 8;
        if (v3 != 0) {
            VCALL(a1, 1)(a1, (void *)a1 + 16) /* likely */;
            VCALL(a1, 4)(a1) /* likely */;
        }
        a1->f0x20_32 = a1->f0x20_32 | 1;
    }
    if (v1 != 0) {
        LeaveCriticalSection(&g_1422c27e0) /* likely */;
    }
    return;
}
