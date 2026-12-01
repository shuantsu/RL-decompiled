/* class_141d6fd88::vf78 @ 0x140bcb3b0
 * name: class_141d6fd88::vf78 (vtable); C name class_141d6fd88__vf78
 * 130 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcb3e1 sub_1403c4d50
 *   0x140bcb400 sub_140398300
 *   0x140bcb419 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d6f2a0 u"<%s:%s Unimplemented />"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d6fd88 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d6fd88 vtable_141d6fd88 [code]
 * interface:
 *   signature: i64@rax class_141d6fd88__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_140bcb3b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcb3b0_2) == 12, "");

struct class_141d6fd88; /* likely: a class, its layout is in types.h */

struct s_140bcb3b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcb3b0_32) == 12, "");

// 0x140bcb3b0 class_141d6fd88__vf78 (130 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141d6fd88__vf78(struct class_141d6fd88 *this, struct s_140398300_0 *a2, struct s_140bcb3b0_2 *a3)
{
    uint64_t v1, v3, v4;
    struct s_140bcb3b0_32 *v2;
    uint64_t local_20;
    uint64_t local_18;

    if (a3->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x0_64;
    }
    v2 = (struct s_140bcb3b0_32 *)sub_1403c4d50((void *)this + 96, &local_20);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_140398300(a2, u"<%s:%s Unimplemented />", v3, v1) /* likely */;
    local_18 = 0;
    v4 = local_20;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a2;
}
