/* class_141e1b4f0::vf11 @ 0x140d39080
 * name: class_141e1b4f0::vf11 (vtable); C name class_141e1b4f0__vf11
 * 84 bytes, 6 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d390c5 sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e1b5e0 u"Steam NumberOfCurrentPlayers: %i"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1b4f0 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141e1b4f0 vtable_141e1b4f0 [code]
 * interface:
 *   signature: i32@rax class_141e1b4f0__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e1b4f0::vf10 at 0x140d46860, through class_141e1b4f0::vf11
 */
struct s_140d39080_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39080_1) == 8, "");

struct class_141e1b4f0; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0x38_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d39080 class_141e1b4f0__vf11 (84 bytes)
// likely: the result (heuristic)
int32_t class_141e1b4f0__vf11(struct class_141e1b4f0 *this, struct s_140d39080_1 *a2, int32_t a3)
{
    uint64_t v1;

    if (a3 != 0) {
        this->f0x24_32 = 0;
        v1 = 0xffffffff;
    } else if (a2->f0x0_8 == (uint8_t)a3) {
        this->f0x24_32 = 0;
        v1 = 0xffffffff;
    } else if ((int32_t)a2->f0x4_32 < a3) {
        this->f0x24_32 = 0;
        v1 = 0xffffffff;
    } else {
        this->f0x24_32 = 1;
        v1 = a2->f0x4_32;
    }
    this->f0x38_32 = v1;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam NumberOfCurrentPlayers: %i", v1) /* likely */;
    return 1;
}
