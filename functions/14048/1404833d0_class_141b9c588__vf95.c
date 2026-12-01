/* class_141b9c588::vf95 @ 0x1404833d0
 * name: class_141b9c588::vf95 (vtable); C name class_141b9c588__vf95
 * 123 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404833f1 sub_140afc070
 *   0x1404833fd sub_140afe170
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d60 g_142508d60 read|write 8
 * class: class_141b9c588 (slot 95, overrides class_141b9c288::vf95) [likely]
 * vtable slots:
 *   slot 95 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: i64@rax class_141b9c588__vf95(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404833d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1404833d0_32 * */
    uint8_t _pad_0x58[632];
    uint8_t f0x2d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404833d0_1) == 721, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404833d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404833d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404833d0_32) == 136, "");

// 0x1404833d0 class_141b9c588__vf95 (123 bytes)
// likely: the result (heuristic)
uint64_t class_141b9c588__vf95(uint64_t a1, struct s_1404833d0_1 *a2)
{
    void *v1;
    struct s_1404833d0_32 *v2;

    if (a2 == NULL) {
        return VCALL(a2, 154)(a2) /* likely */;
    }
    v1 = *(ptr_u *)&g_142508d60;
    if (v1 == NULL) {
        *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
        sub_140afe170();
        v1 = *(ptr_u *)&g_142508d60;
        if (v1 == NULL) {
            if ((int8_t)a2->f0x2d0_8 < 0) {
                return VCALL(a2, 154)(a2) /* likely */;
            }
            return 0;
        }
    }
    v2 = (struct s_1404833d0_32 *)a2->f0x50_64;
    while (v2 != NULL) {
        if (v2 != v1) goto continue_14048341c;
        if ((int8_t)a2->f0x2d0_8 < 0) {
            return VCALL(a2, 154)(a2) /* likely */;
        }
        return 0;
    continue_14048341c:
        v2 = (struct s_1404833d0_32 *)v2->f0x80_64;
    }
    return VCALL(a2, 154)(a2) /* likely */;
}
