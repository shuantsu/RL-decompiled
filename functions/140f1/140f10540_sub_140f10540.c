/* sub_140f10540 @ 0x140f10540
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f10564 sub_14070e3f0
 *   0x140f10570 sub_140713d20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fd730 g_1424fd730 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ec22e0 slot 1, class_141ec2648 slot 1, class_141ec3228 slot 1, class_141ec3ce8 slot 1, class_141ec4050 slot 1, class_141ec43b8 slot 1, class_141ec4720 slot 1
 * vtable slots:
 *   slot 1 of 0x141ec22e0 vtable_141ec22e0 [code]
 *   slot 1 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 1 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 1 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 1 of 0x141ec4050 vtable_141ec4050 [code]
 *   slot 1 of 0x141ec43b8 vtable_141ec43b8 [code]
 *   slot 1 of 0x141ec4720 vtable_141ec4720 [code]
 * interface:
 *   signature: i8@rax sub_140f10540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f10540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f10540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10540_0) == 88, "");

struct s_140f10540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10540_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f10540 sub_140f10540 (74 bytes)
// likely: the result (heuristic)
int8_t sub_140f10540(struct s_140f10540_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424fd730;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424fd730 = sub_14070e3f0(u"Engine");
        sub_140713d20();
        v1 = *(uint64_u *)&g_1424fd730;
    }
    return v2 != v1;
}
