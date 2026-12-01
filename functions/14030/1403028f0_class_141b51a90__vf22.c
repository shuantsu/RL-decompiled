/* class_141b51a90::vf22 @ 0x1403028f0
 * name: class_141b51a90::vf22 (vtable); C name class_141b51a90__vf22
 * 172 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140302905 (indirect)
 *   0x140302919 CloseHandle (import)
 *   0x140302947 sub_140395cb0
 *   0x140302961 sub_1403963c0
 *   0x140302976 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b50078 u"Core"
 *   0x141b50088 "WriteFailed"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b51a90 (slot 22, overrides sub_1402d5d60) [likely]
 * vtable slots:
 *   slot 22 of 0x141b51a90 vtable_141b51a90 [code]
 * interface:
 *   signature: i8@rax class_141b51a90__vf22(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b51a90; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xb0_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403028f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403028f0_32) == 12, "");

// 0x1403028f0 class_141b51a90__vf22 (172 bytes)
// likely: the result (heuristic)
int8_t class_141b51a90__vf22(struct class_141b51a90 *this)
{
    uint64_t v1, v4, v5;
    struct s_1403963c0_0 *v2;
    struct s_1403028f0_32 *v3;
    uint64_t local_18;
    uint64_t local_10;

    this->vt->vf21_DumpTempAllocsToFile(this) /* likely */;
    v1 = this->f0x90_64;
    if (v1 == 0) {
        this->f0x90_64 = 0;
        return this->f0x3c_32 == 0;
    }
    if ((uint32_t)CloseHandle(v1) /* likely */ != 0) {
        this->f0x90_64 = 0;
        return this->f0x3c_32 == 0;
    }
    this->f0x3c_32 = 1;
    v2 = (struct s_1403963c0_0 *)this->f0xb0_64;
    v3 = (struct s_1403028f0_32 *)sub_140395cb0(&local_18, "WriteFailed", u"Core", 0);
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    sub_1403963c0(v2, v4) /* likely */;
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    this->f0x90_64 = 0;
    return this->f0x3c_32 == 0;
}
