/* class_141b51a90::vf12 @ 0x14030f7a0
 * name: class_141b51a90::vf12 (vtable); C name class_141b51a90__vf12
 * 152 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030f7ac (indirect)
 *   0x14030f7c7 GetFileSizeEx (import)
 *   0x14030f7f5 sub_140395cb0
 *   0x14030f810 sub_1403963c0
 *   0x14030f827 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b50058 u"Core"
 *   0x141b50068 "WriteFailed"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b51a90 (slot 12, overrides sub_1402d85d0) [likely]
 * vtable slots:
 *   slot 12 of 0x141b51a90 vtable_141b51a90 [code]
 * interface:
 *   signature: i64@rax class_141b51a90__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b51a90; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xb0_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14030f7a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f7a0_32) == 12, "");

// 0x14030f7a0 class_141b51a90__vf12 (152 bytes)
// likely: the result (heuristic)
uint64_t class_141b51a90__vf12(struct class_141b51a90 *this)
{
    struct s_1403963c0_0 *v1;
    struct s_14030f7a0_32 *v2;
    uint64_t v3, v4;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt->vf21_DumpTempAllocsToFile(this) /* likely */;
    shadow_0 = 0xffffffffffffffff;
    if ((uint32_t)GetFileSizeEx(this->f0x90_64, &shadow_0) /* likely */ != 0) {
        return shadow_0;
    }
    this->f0x3c_32 = 1;
    v1 = (struct s_1403963c0_0 *)this->f0xb0_64;
    v2 = (struct s_14030f7a0_32 *)sub_140395cb0(&local_18, "WriteFailed", u"Core", 0);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_1403963c0(v1, v3) /* likely */;
    local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return shadow_0;
}
