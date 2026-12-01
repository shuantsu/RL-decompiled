/* class_141e1a280::vf8 @ 0x140d37cf0
 * name: class_141e1a280::vf8 (vtable); C name class_141e1a280__vf8
 * 175 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d37d2c sub_140d438d0
 *   0x140d37d57 sub_140396550
 *   0x140d37d70 sub_140324820
 *   0x140d37d93 sub_140396550
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e1a370 u"Failed to store steam user stats, error: %s"
 *   0x141e1a3d0 u"Stored steam user stats, but for wrong game! Ignoring."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dda8 g_14250dda8 read 4
 * class: class_141e1a280 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e1a280 vtable_141e1a280 [code]
 * interface:
 *   signature: i32@rax class_141e1a280__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d25400 at 0x140d2547a, through class_141e1a280::vf8
 */
struct s_140d37cf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37cf0_1) == 12, "");

struct class_141e1a280; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_140d37cf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37cf0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d37cf0 class_141e1a280__vf8 (175 bytes)
// likely: the result (heuristic)
int32_t class_141e1a280__vf8(struct class_141e1a280 *this, struct s_140d37cf0_1 *a2)
{
    uint32_t v1;
    struct s_140d37cf0_32 *v2;
    uint64_t v3, v4;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint64_u *)shadow_0 = 0;
    *(uint32_u *)shadow_0 = *(uint32_u *)&g_14250dda8 & 0xffffff;
    v1 = a2->f0x8_32;
    this->f0x18_32 = v1;
    if (*(uint64_u *)shadow_0 != a2->f0x0_64) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Stored steam user stats, but for wrong game! Ignoring.") /* likely */;
        return 0;
    }
    if (a2->f0x8_32 == 1) {
        return 1;
    }
    v2 = (struct s_140d37cf0_32 *)sub_140d438d0(&local_18, v1);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to store steam user stats, error: %s", v3) /* likely */;
    local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return 1;
}
