/* class_142008a50::vf33 @ 0x14136c670
 * name: class_142008a50::vf33 (vtable); C name class_142008a50__vf33
 * 164 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136c69a (indirect)
 *   0x14136c6a7 sub_14136f080
 *   0x14136c6ba sub_14136ef50
 *   0x14136c6c3 sub_14136f080
 *   0x14136c6ff sub_14136ef50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1228 g_1423a1228 addr
 * class: class_142008a50 (slot 33, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 33 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 33 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: i64@rax class_142008a50__vf33(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136c670_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c670_1) == 16, "");

struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x70_32, f0x80_32, f0x88_8 */

struct s_14136ef50_0; /* likely: accessed elsewhere (types.h) */

struct s_14136c670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c670_32) == 16, "");

// 0x14136c670 class_142008a50__vf33 (164 bytes)
// likely: the result (heuristic)
uint64_t class_142008a50__vf33(struct class_142008a50 *this, struct s_14136c670_1 *a2)
{
    struct s_14136ef50_0 *v1;
    struct s_14136c670_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    if (a2->f0x0_64 == (uint64_t)&g_1423a1228 || (this->f0x10_8 & 8) != 0) {
        v1 = (struct s_14136ef50_0 *)this->vt->vf61(this) /* likely */;
        v2 = (struct s_14136c670_32 *)sub_14136f080((void *)this + 112);
        if (v2 == NULL) {
            sub_14136ef50(v1, (uint32_t)((uint64_t)v2 + 1));
            v2 = (struct s_14136c670_32 *)sub_14136f080((void *)this + 112);
        }
        v2->f0x0_64 = a2->f0x0_64;
        v2->f0x8_64 = a2->f0x8_64;
        this->f0x80_32 = this->f0x80_32 + 1;
        v3 = this->f0x80_32;
        v4 = this->f0x70_32;
        this->f0x88_8 = 0;
        this->f0x80_32 = v3 == v4 ? 0 : v3;
        v5 = sub_14136ef50(v1, 0);
    } else {
        v5 = (uint64_t)&g_1423a1228;
    }
    return v5;
}
