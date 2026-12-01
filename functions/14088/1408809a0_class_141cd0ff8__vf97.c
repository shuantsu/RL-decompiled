/* class_141cd0ff8::vf97 @ 0x1408809a0
 * name: class_141cd0ff8::vf97 (vtable); C name class_141cd0ff8__vf97
 * 213 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408809be sub_1406ce6c0
 *   0x1408809cd sub_1403378d0
 *   0x1408809e9 sub_140398300
 *   0x140880a0d sub_140398300
 *   0x140880a42 sub_140324c10
 *   0x140880a62 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb11d0 u"Ext. %s"
 *   0x141cb11e0 u"Ext. ???"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * class: class_141cd0ff8 (slot 97, overrides class_141c81ac0::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141cd0ff8 vtable_141cd0ff8 [code]
 * interface:
 *   signature: i64@rax class_141cd0ff8__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408809a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408809a0_1) == 16, "");

struct class_141cd0ff8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408809a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408809a0_32) == 132, "");

// 0x1408809a0 class_141cd0ff8__vf97 (213 bytes)
// likely: the result (heuristic)
struct s_1408809a0_1 *class_141cd0ff8__vf97(struct class_141cd0ff8 *this, struct s_1408809a0_1 *a2)
{
    struct s_1403378d0_0 *v1;
    struct s_1408809a0_32 *v2;
    uint64_t v3;
    int32_t v4;

    v1 = (struct s_1403378d0_0 *)this->f0xe0_64;
    if (v1 != NULL) {
        if ((uint64_t)v1 != sub_1406ce6c0()) {
            v2 = (struct s_1408809a0_32 *)sub_1403378d0(v1, 0);
            if (v2->f0x80_32 == 0) {
                sub_140398300(a2, u"Ext. %s", &g_141a682c0) /* likely */;
                return a2;
            }
            sub_140398300(a2, u"Ext. %s", v2->f0x78_64) /* likely */;
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 9;
    a2->f0xc_32 = 9;
    v3 = sub_140324c10(0, 18, 8) /* likely */;
    a2->f0x0_64 = v3;
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        memcpy(v3, u"Ext. \?\?\?", (int64_t)v4 << 1) /* likely */;
    }
    return a2;
}
