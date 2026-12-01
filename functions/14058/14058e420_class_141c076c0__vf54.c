/* class_141c076c0::vf54 @ 0x14058e420
 * name: class_141c076c0::vf54 (vtable); C name class_141c076c0__vf54
 * 214 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058e43f sub_14058a3a0
 *   0x14058e45f sub_14058b1a0
 *   0x14058e4e0 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c06c60 u"NeverStreamed"
 *   0x141c06c80 u"Streamed"
 *   0x141c06c98 u"%s %dx%d -> %dx%d[%s%s]"
 * globals:
 *   0x141c06c54 g_141c06c54 addr
 *   0x141c06c58 g_141c06c58 addr
 *   0x1422c3f74 g_1422c3f74 arg
 *   0x1422dc4e0 g_1422dc4e0 read|addr|indexed 8
 * class: class_141c076c0 (slot 54, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 54 of 0x141c076c0 vtable_141c076c0 [code]
 * interface:
 *   signature: i64@rax class_141c076c0__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x1f0_32, f0x1f4_32, f0x200_8 */

// 0x14058e420 class_141c076c0__vf54 (214 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c076c0__vf54(struct class_141c076c0 *this, struct s_140398300_0 *a2)
{
    uint64_t v1;
    uint16_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(ptr_u *)shadow_1 = a2;
    sub_14058a3a0(&g_1422c3f74, this, /*out rax*/ &v1);
    sub_14058b1a0(&g_1422c3f74, (uint32_t)v1, this, &shadow_0, shadow_1);
    v2 = this->f0x60_32;
    sub_140398300(a2, u"%s %dx%d -> %dx%d[%s%s]", (v2 >> 8) & 1 ? (uint64_t)u"NeverStreamed" : (uint64_t)u"Streamed", this->f0x1f0_32, this->f0x1f4_32, shadow_0, *(uint32_u *)shadow_1, *(uint64_u *)(g_1422dc4e0 + (uint64_t)this->f0x200_8 * 48), (int8_t)v2 < 0 ? (uint64_t)&g_141c06c54 : (uint64_t)&g_141c06c58) /* likely */;
    return a2;
}
