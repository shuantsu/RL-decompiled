/* class_141e196b8::vf11 @ 0x140d391d0
 * name: class_141e196b8::vf11 (vtable); C name class_141e196b8__vf11
 * 139 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d391f2 sub_140d438d0
 *   0x140d3922e sub_140396550
 *   0x140d39245 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e197f0 u"ServerUserStatsReceived: bIOFailure: %i, UID: %I64u, Result:..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e196b8 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141e196b8 vtable_141e196b8 [code]
 * interface:
 *   signature: i32@rax class_141e196b8__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e196b8::vf10 at 0x140d464ba, through class_141e196b8::vf11
 */
struct class_141e196b8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32 */

struct s_140d391d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d391d0_1) == 12, "");

struct s_140d391d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d391d0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d391d0 class_141e196b8__vf11 (139 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t class_141e196b8__vf11(struct class_141e196b8 *this, struct s_140d391d0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_140d391d0_32 *v2;
    uint64_t v3, v4;
    uint64_t local_18;
    uint64_t local_10;

    this->f0x38_64 = a2->f0x4_64;
    v1 = a2->f0x0_32;
    this->f0x40_32 = v1;
    v2 = (struct s_140d391d0_32 *)sub_140d438d0(&local_18, v1);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ServerUserStatsReceived: bIOFailure: %i, UID: %I64u, Result: %s", a3, this->f0x38_64, v3) /* likely */;
    local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return 1;
}
