/* class_141bd02f0::vf100 @ 0x1404f14f0
 * name: class_141bd02f0::vf100 (vtable); C name class_141bd02f0__vf100
 * 210 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f1520 sub_14058fc10
 *   0x1404f152c sub_140593b10
 *   0x1404f1557 sub_1405b8f80
 *   0x1404f1563 sub_1405bc4b0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7a88 g_1424f7a88 read|write 8
 *   0x1424f7ca0 g_1424f7ca0 read|write 8
 * class: class_141bd02f0 (slot 100, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 100 of 0x141bd02f0 vtable_141bd02f0 [code]
 * interface:
 *   signature: i32@rax class_141bd02f0__vf100(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bce930::vf79 at 0x1404cfb6c, through class_141bce930::vf100 (vf100_Bytes)
 */
struct s_1404f14f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404f14f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f14f0_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404f14f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404f14f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f14f0_32) == 136, "");

// 0x1404f14f0 class_141bd02f0__vf100 (210 bytes)
// likely: the result (heuristic)
int32_t class_141bd02f0__vf100(uint64_t a1, struct s_1404f14f0_1 *a2)
{
    uint64_t v1;
    void *v2;
    bool v3;
    struct s_1404f14f0_32 *v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)&g_1424f7a88;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7a88 = sub_14058fc10(u"Engine");
        sub_140593b10();
        v1 = *(uint64_u *)&g_1424f7a88;
    }
    v2 = *(ptr_u *)&g_1424f7ca0;
    v3 = a2->f0x50_64 == v1;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7ca0 = sub_1405b8f80(u"Engine");
        sub_1405bc4b0();
        v2 = *(ptr_u *)&g_1424f7ca0;
        if (v2 == NULL) {
            return 1;
        }
    }
    v4 = (struct s_1404f14f0_32 *)a2->f0x50_64;
    while (v4 != NULL) {
        if (v4 == v2) {
            return 1;
        }
        v4 = (struct s_1404f14f0_32 *)v4->f0x80_64;
    }
    return v3;
}
