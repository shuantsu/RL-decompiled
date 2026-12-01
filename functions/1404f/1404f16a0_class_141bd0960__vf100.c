/* class_141bd0960::vf100 @ 0x1404f16a0
 * name: class_141bd0960::vf100 (vtable); C name class_141bd0960__vf100
 * 88 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f16c7 sub_14058f990
 *   0x1404f16d3 sub_140593970
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * class: class_141bd0960 (slot 100, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 100 of 0x141bd0960 vtable_141bd0960 [code]
 * interface:
 *   signature: i32@rax class_141bd0960__vf100(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bce930::vf79 at 0x1404cfb6c, through class_141bce930::vf100 (vf100_Bytes)
 * virtual caller (likely): class_141bd0960::vf79 at 0x1404d040c, through class_141bd0960::vf100 (vf100_Bytes)
 */
struct s_1404f16a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f16a0_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1404f16a0 class_141bd0960__vf100 (88 bytes)
// likely: the result (heuristic)
int32_t class_141bd0960__vf100(uint64_t a1, struct s_1404f16a0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_1424f7a50;
        if (v2 == 0) {
            *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
            sub_140593970();
            v2 = *(uint64_u *)&g_1424f7a50;
        }
        v1 = a2->f0x50_64 == v2;
    }
    return v1;
}
