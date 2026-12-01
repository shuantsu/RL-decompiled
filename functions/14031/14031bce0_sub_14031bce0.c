/* sub_14031bce0 @ 0x14031bce0
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031bd04 sub_140338fe0
 *   0x14031bd10 sub_14033a110
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3e8 g_1423de3e8 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b549c8 slot 1, class_141c74d70 slot 1, class_141c74ff0 slot 1, class_141d70278 slot 1, class_141e16708 slot 1, class_141e99c80 slot 1
 * vtable slots:
 *   slot 1 of 0x141b549c8 vtable_141b549c8 [code]
 *   slot 1 of 0x141c74d70 vtable_141c74d70 [code]
 *   slot 1 of 0x141c74ff0 vtable_141c74ff0 [code]
 *   slot 1 of 0x141d70278 vtable_141d70278 [code]
 *   slot 1 of 0x141e16708 vtable_141e16708 [code]
 *   slot 1 of 0x141e99c80 vtable_141e99c80 [code]
 * interface:
 *   signature: i8@rax sub_14031bce0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031bce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14031bce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031bce0_0) == 88, "");

struct s_14031bce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031bce0_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14031bce0 sub_14031bce0 (74 bytes)
// likely: the result (heuristic)
int8_t sub_14031bce0(struct s_14031bce0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1423de3e8;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1423de3e8 = sub_140338fe0(u"Core");
        sub_14033a110();
        v1 = *(uint64_u *)&g_1423de3e8;
    }
    return v2 != v1;
}
