/* class_141d66210::vf7 @ 0x140b9dc60
 * name: class_141d66210::vf7 (vtable); C name class_141d66210__vf7
 * 132 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9dca9 sub_1403ad9a0
 *   0x140b9dcb5 sub_1403ae6f0
 *   0x140b9dcca (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * class: class_141d66210 (slot 7, overrides sub_1402d4060) [likely]
 * vtable slots:
 *   slot 7 of 0x141d66210 vtable_141d66210 [code]
 * interface:
 *   signature: i64@rax class_141d66210__vf7(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66210; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64 */

struct s_140b9dc60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140b9dc60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9dc60_32) == 104, "");

struct s_140b9dc60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9dc60_33) == 312, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140b9dc60 class_141d66210__vf7 (132 bytes)
// likely: the result; parameter a2 (heuristic)
struct class_141d66210 *class_141d66210__vf7(struct class_141d66210 *this, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0xb0_64 + 96) + 304);
    v2 = *(uint64_u *)&g_142471e78;
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 648);
    if (v2 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v2 = *(uint64_u *)&g_142471e78;
    }
    ((fn_t)v3)(v1, this, v2, a2) /* likely */;
    return this;
}
