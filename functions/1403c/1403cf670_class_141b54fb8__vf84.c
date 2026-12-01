/* class_141b54fb8::vf84 @ 0x1403cf670
 * name: class_141b54fb8::vf84 (vtable); C name class_141b54fb8__vf84
 * 99 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cf688 (indirect)
 *   0x1403cf6ab sub_140398300
 *   0x1403cf6c4 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b73d38 u"array< %s >"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b54fb8 (slot 84, overrides class_141a8bc00::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: i64@rax class_141b54fb8__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403cf670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cf670_32) == 12, "");

// 0x1403cf670 class_141b54fb8__vf84 (99 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141b54fb8__vf84(struct class_141b54fb8 *this, struct s_140398300_0 *a2)
{
    void *v1;
    struct s_1403cf670_32 *v2;
    uint64_t v3, v4;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (void *)this->f0xc8_64;
    v2 = (struct s_1403cf670_32 *)VCALL(v1, 84)(v1, &local_20) /* likely */;
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_140398300(a2, u"array< %s >", v3) /* likely */;
    local_18 = 0;
    v4 = local_20;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a2;
}
