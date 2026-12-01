/* sub_14043cf30 @ 0x14043cf30
 * 139 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043cf5b sub_140324820
 *   0x14043cf72 sub_1404396c0
 *   0x14043cf8b (indirect)
 *   0x14043cf90 class_141ba3ad8::~class_141ba3ad8
 *   0x14043cfa3 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b92fb8 slot 0, class_141b930a8 slot 0, class_141be2be8 slot 0
 * vtable slots:
 *   slot 0 of 0x141b92fb8 vtable_141b92fb8 [code]
 *   slot 0 of 0x141b930a8 vtable_141b930a8 [code]
 *   slot 0 of 0x141be2be8 vtable_141be2be8 [code]
 * interface:
 *   signature: i64@rax sub_14043cf30(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14043cf30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[480];
    uint64_t f0x300_64;
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043cf30_0) == 784, "");

// 0x14043cf30 sub_14043cf30 (139 bytes)
// likely: the result (heuristic)
struct s_14043cf30_0 *sub_14043cf30(struct s_14043cf30_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    a1->f0x308_64 = 0;
    v1 = a1->f0x300_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x300_64 = 0;
    }
    sub_1404396c0((void *)a1 + 344);
    v2 = (void *)a1->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    class_141ba3ad8__dtor((struct class_141ba3ad8 *)a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
