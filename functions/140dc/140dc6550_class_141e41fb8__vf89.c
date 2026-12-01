/* class_141e41fb8::vf89 @ 0x140dc6550
 * name: class_141e41fb8::vf89 (vtable); C name class_141e41fb8__vf89
 * 91 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc657b (indirect)
 *   0x140dc65a0 FlashWindowEx (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142510810 g_142510810 read 8
 *   0x142510818 g_142510818 read 4
 * class: class_141e41fb8 (slot 89, introduced)
 * vtable slots:
 *   slot 89 of 0x141e41fb8 vtable_141e41fb8 [code]
 * interface:
 *   signature: void class_141e41fb8__vf89()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc6550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6550_32) == 16, "");

// 0x140dc6550 class_141e41fb8__vf89 (91 bytes)
// likely: that there is no result (heuristic)
void class_141e41fb8__vf89(void)
{
    struct s_140dc6550_32 *v1;
    uint64_t v2;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    if (*(uint32_u *)&g_142510818 != 0) {
        v1 = *(ptr_u *)*(uint64_u *)&g_142510810;
        if (v1 != NULL) {
            local_28 = 32;
            v2 = VCALL(&v1->f0x8_64, 7)((void *)v1 + 8) /* likely */;
            local_18 = 15;
            local_20 = v2;
            local_14 = 0xffffffff;
            local_10 = 500;
            FlashWindowEx(&local_28) /* likely */;
        }
    }
    return;
}
