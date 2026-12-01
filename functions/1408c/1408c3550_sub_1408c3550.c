/* sub_1408c3550 @ 0x1408c3550
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c3574 sub_14087e040
 *   0x1408c3580 sub_140885930
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff118 g_1424ff118 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cd7660 slot 1, class_141dfdac8 slot 1, class_141dfde18 slot 1, class_141dfe168 slot 1, class_141dfe4b8 slot 1, class_141dfe808 slot 1, class_141dfeb58 slot 1, class_141e36a98 slot 1, … (23 in all)
 * vtable slots:
 *   slot 1 of 0x141cd7660 vtable_141cd7660 [code]
 *   slot 1 of 0x141dfdac8 vtable_141dfdac8 [code]
 *   slot 1 of 0x141dfde18 vtable_141dfde18 [code]
 *   slot 1 of 0x141dfe168 vtable_141dfe168 [code]
 *   slot 1 of 0x141dfe4b8 vtable_141dfe4b8 [code]
 *   slot 1 of 0x141dfe808 vtable_141dfe808 [code]
 *   slot 1 of 0x141dfeb58 vtable_141dfeb58 [code]
 *   slot 1 of 0x141e36a98 vtable_141e36a98 [code]
 *   slot 1 of 0x141e36de8 vtable_141e36de8 [code]
 *   slot 1 of 0x141e377d8 vtable_141e377d8 [code]
 *   slot 1 of 0x141e37e78 vtable_141e37e78 [code]
 *   slot 1 of 0x141e38518 vtable_141e38518 [code]
 *   slot 1 of 0x141e38868 vtable_141e38868 [code]
 *   slot 1 of 0x141e38bb8 vtable_141e38bb8 [code]
 *   slot 1 of 0x141e38f08 vtable_141e38f08 [code]
 *   slot 1 of 0x141e74f68 vtable_141e74f68 [code]
 * interface:
 *   signature: i8@rax sub_1408c3550(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c3550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408c3550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c3550_0) == 88, "");

struct s_1408c3550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c3550_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1408c3550 sub_1408c3550 (74 bytes)
// likely: the result (heuristic)
int8_t sub_1408c3550(struct s_1408c3550_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424ff118;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424ff118 = sub_14087e040(u"Engine");
        sub_140885930();
        v1 = *(uint64_u *)&g_1424ff118;
    }
    return v2 != v1;
}
