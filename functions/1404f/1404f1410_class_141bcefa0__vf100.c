/* class_141bcefa0::vf100 @ 0x1404f1410
 * name: class_141bcefa0::vf100 (vtable); C name class_141bcefa0__vf100
 * 210 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f1440 sub_14058f990
 *   0x1404f144c sub_140593970
 *   0x1404f1477 sub_14058fdf0
 *   0x1404f1483 sub_140593c30
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7a50 g_1424f7a50 read|write 8
 *   0x1424f7aa0 g_1424f7aa0 read|write 8
 * class: class_141bcefa0 (slot 100, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 100 of 0x141bcefa0 vtable_141bcefa0 [code]
 *   slot 100 of 0x141bcf2d8 vtable_141bcf2d8 [code]
 * interface:
 *   signature: i32@rax class_141bcefa0__vf100(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bcf2d8::vf79 at 0x1404c9d9f, through class_141bcf2d8::vf100 (vf100_Bytes)
 * virtual caller (likely): class_141bce930::vf79 at 0x1404cfb6c, through class_141bce930::vf100 (vf100_Bytes)
 */
struct s_1404f1410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404f1410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1410_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404f1410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404f1410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1410_32) == 136, "");

// 0x1404f1410 class_141bcefa0__vf100 (210 bytes)
// likely: the result (heuristic)
int32_t class_141bcefa0__vf100(uint64_t a1, struct s_1404f1410_1 *a2)
{
    uint64_t v1;
    void *v2;
    bool v3;
    struct s_1404f1410_32 *v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)&g_1424f7a50;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
        sub_140593970();
        v1 = *(uint64_u *)&g_1424f7a50;
    }
    v2 = *(ptr_u *)&g_1424f7aa0;
    v3 = a2->f0x50_64 == v1;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7aa0 = sub_14058fdf0(u"Engine");
        sub_140593c30();
        v2 = *(ptr_u *)&g_1424f7aa0;
        if (v2 == NULL) {
            return 1;
        }
    }
    v4 = (struct s_1404f1410_32 *)a2->f0x50_64;
    while (v4 != NULL) {
        if (v4 == v2) {
            return 1;
        }
        v4 = (struct s_1404f1410_32 *)v4->f0x80_64;
    }
    return v3;
}
