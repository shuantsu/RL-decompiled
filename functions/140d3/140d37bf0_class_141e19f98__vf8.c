/* class_141e19f98::vf8 @ 0x140d37bf0
 * name: class_141e19f98::vf8 (vtable); C name class_141e19f98__vf8
 * 244 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d37c4e sub_140396550
 *   0x140d37c66 sub_140d438d0
 *   0x140d37c9a sub_140396550
 *   0x140d37cb3 sub_140324820
 *   0x140d37cd7 sub_140396550
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1a0a0 u"Failed to obtain steam user stats, user: %I64u has no stats ..."
 *   0x141e1a130 u"Failed to obtained steam user stats, user '%I64u', error: %s"
 *   0x141e1a1b0 u"Obtained steam user stats, but for wrong game! Ignoring."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dda8 g_14250dda8 read 4
 * class: class_141e19f98 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e19f98 vtable_141e19f98 [code]
 * interface:
 *   signature: i32@rax class_141e19f98__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d25310 at 0x140d25392, through class_141e19f98::vf8
 */
struct class_141e19f98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32 */

struct s_140d37bf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37bf0_1) == 20, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d37bf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37bf0_32) == 12, "");

// 0x140d37bf0 class_141e19f98__vf8 (244 bytes)
// likely: the result (heuristic)
int32_t class_141e19f98__vf8(struct class_141e19f98 *this, struct s_140d37bf0_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    struct s_140d37bf0_32 *v3;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint64_u *)shadow_0 = 0;
    *(uint32_u *)shadow_0 = *(uint32_u *)&g_14250dda8 & 0xffffff;
    v1 = a2->f0xc_64;
    this->f0x18_64 = v1;
    v2 = a2->f0x8_32;
    this->f0x20_32 = v2;
    if (*(uint64_u *)shadow_0 != a2->f0x0_64) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Obtained steam user stats, but for wrong game! Ignoring.", v1) /* likely */;
        return 0;
    }
    if (v2 == 1) {
        return 1;
    }
    if (v2 == 2) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to obtain steam user stats, user: %I64u has no stats entries", v1) /* likely */;
        return 1;
    }
    v3 = (struct s_140d37bf0_32 *)sub_140d438d0(&local_18, a2->f0x8_32);
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to obtained steam user stats, user '%I64u', error: %s", this->f0x18_64, v4) /* likely */;
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return 1;
}
