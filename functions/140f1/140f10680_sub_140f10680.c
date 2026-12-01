/* sub_140f10680 @ 0x140f10680
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f106a4 sub_140e39700
 *   0x140f106b0 sub_140e42120
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x142512728 g_142512728 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ec65b0 slot 1, class_141ec7f20 slot 1, class_141ecc390 slot 1, class_141ee2f80 slot 1
 * vtable slots:
 *   slot 1 of 0x141ec65b0 vtable_141ec65b0 [code]
 *   slot 1 of 0x141ec7f20 vtable_141ec7f20 [code]
 *   slot 1 of 0x141ecc390 vtable_141ecc390 [code]
 *   slot 1 of 0x141ee2f80 vtable_141ee2f80 [code]
 * interface:
 *   signature: i8@rax sub_140f10680(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee2f80; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_140f10680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10680_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f10680 sub_140f10680 (74 bytes)
// likely: the result (heuristic)
int8_t sub_140f10680(struct class_141ee2f80 *this)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_142512728;
    v2 = *(uint64_u *)(this->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_142512728 = sub_140e39700(u"ProjectX");
        sub_140e42120();
        v1 = *(uint64_u *)&g_142512728;
    }
    return v2 != v1;
}
