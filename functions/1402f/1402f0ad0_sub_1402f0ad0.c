/* sub_1402f0ad0 @ 0x1402f0ad0
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f0af4 sub_140339080
 *   0x1402f0b00 sub_14033a1d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3f0 g_1423de3f0 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8a9a8 slot 1, class_141a8acf0 slot 1, class_141b51718 slot 1, class_141b84018 slot 1, class_141b84dc8 slot 1, class_141d58fe0 slot 1, class_141d59258 slot 1, class_141d84bb8 slot 1, … (47 in all)
 * vtable slots:
 *   slot 1 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 1 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 1 of 0x141b51718 vtable_141b51718 [code]
 *   slot 1 of 0x141b84018 vtable_141b84018 [code]
 *   slot 1 of 0x141b84dc8 vtable_141b84dc8 [code]
 *   slot 1 of 0x141d58fe0 vtable_141d58fe0 [code]
 *   slot 1 of 0x141d59258 vtable_141d59258 [code]
 *   slot 1 of 0x141d84bb8 vtable_141d84bb8 [code]
 *   slot 1 of 0x141d84e30 vtable_141d84e30 [code]
 *   slot 1 of 0x141e65390 vtable_141e65390 [code]
 *   slot 1 of 0x141e65940 vtable_141e65940 [code]
 *   slot 1 of 0x141e660c0 vtable_141e660c0 [code]
 *   slot 1 of 0x141e68a08 vtable_141e68a08 [code]
 *   slot 1 of 0x141e69968 vtable_141e69968 [code]
 *   slot 1 of 0x141e6a1c0 vtable_141e6a1c0 [code]
 *   slot 1 of 0x141e6d030 vtable_141e6d030 [code]
 * interface:
 *   signature: i8@rax sub_1402f0ad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402f0ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1402f0ad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f0ad0_0) == 88, "");

struct s_1402f0ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f0ad0_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1402f0ad0 sub_1402f0ad0 (74 bytes)
// likely: the result (heuristic)
int8_t sub_1402f0ad0(struct s_1402f0ad0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1423de3f0;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1423de3f0 = sub_140339080(u"Core");
        sub_14033a1d0();
        v1 = *(uint64_u *)&g_1423de3f0;
    }
    return v2 != v1;
}
