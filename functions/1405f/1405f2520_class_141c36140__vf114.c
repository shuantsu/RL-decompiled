/* class_141c36140::vf114 @ 0x1405f2520
 * name: class_141c36140::vf114 (vtable); C name class_141c36140__vf114
 * 123 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f2575 sub_140398300
 *   0x1405f258d sub_140398300
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c2e748 u"N/A"
 *   0x141c2e750 u"Pos: %3.2f%%, Time: %3.2fs"
 * class: class_141c36140 (slot 114, overrides sub_1402d8ac0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 114 of 0x141c36140 vtable_141c36140 [code]
 *   slot 114 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 114 of 0x141e79150 vtable_141e79150 [code]
 *   slot 114 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: i64@rax class_141c36140__vf114(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x140_32, f0x150_64 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_1405f2520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2520_32) == 156, "");

// 0x1405f2520 class_141c36140__vf114 (123 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c36140__vf114(struct class_141c36140 *this, struct s_140398300_0 *a2)
{
    struct s_1405f2520_32 *v1;
    float v2, v3;

    v1 = (struct s_1405f2520_32 *)this->f0x150_64;
    if (v1 != NULL) {
        v2 = v1->f0x98_f32;
        if (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) {
            v3 = this->f0x140_f32;
            sub_140398300(a2, u"Pos: %3.2f%%, Time: %3.2fs", (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v3 / v2 * 100.0f)), (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v3))) /* likely */;
            return a2;
        }
    }
    sub_140398300(a2, u"N/A") /* likely */;
    return a2;
}
