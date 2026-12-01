/* sub_140d74420 @ 0x140d74420
 * 130 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7448b EOS_Auth_LinkAccount (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250f570 g_14250f570 addr|indexed
 *   0x14250f580 g_14250f580 read|addr|indexed 8
 *   0x14250f590 g_14250f590 read|addr|indexed 4
 * class: class_141e2b528 (slot 78, introduced)
 * class: class_141e2b528 (slot 85, introduced)
 * vtable slots:
 *   slot 78 of 0x141e2b528 vtable_141e2b528 [code]
 *   slot 85 of 0x141e2b528 vtable_141e2b528 [code]
 * interface:
 *   signature: i32@rax sub_140d74420(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2b528; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140d74420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74420_32) == 104, "");

// 0x140d74420 sub_140d74420 (130 bytes)
// likely: the result (heuristic)
int32_t sub_140d74420(struct class_141e2b528 *this, uint8_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_28[40];

    if (a2 <= 3) {
        v1 = (uint64_t)a2 * 56;
        v2 = *(uint32_u *)(g_14250f590 + v1);
        v3 = v1 + (uint64_t)g_14250f580;
        if ((v2 == 0 ? 0 : v2 - 1) != 0 || *(uint64_u *)v3 != 0) {
            EOS_Auth_LinkAccount(*(uint64_u *)(this->f0xc8_64 + 96), local_28, g_14250f570 + v1, sub_140d6abb0, 1, *(uint64_u *)v3, 0) /* likely */;
            return 1;
        }
    }
    return 0;
}
