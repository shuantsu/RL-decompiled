/* class_141c46308::vf78 @ 0x14061f020
 * name: class_141c46308::vf78 (vtable); C name class_141c46308__vf78
 * 347 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061f059 sub_14038f5c0
 *   0x14061f0ce class_141b5e8a8::class_141b5e8a8
 *   0x14061f0f4 sub_1403ad9a0
 *   0x14061f100 sub_1403ae6f0
 *   0x14061f113 sub_140628610
 *   0x14061f121 sub_14033a060
 *   0x14061f156 sub_1406260f0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c3eea2 u"SimpleSplineNonLoopAudioComponent"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb2d0 g_1424fb2d0 read|write 8
 * class: class_141c46308 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141c46308 vtable_141c46308 [code]
 * interface:
 *   signature: i32@rax class_141c46308__vf78(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061f020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14061f020_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f020_1) == 64, "");

struct s_14061f020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14061f020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f020_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14061f020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14061f020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f020_33) == 136, "");

// 0x14061f020 class_141c46308__vf78 (347 bytes)
// likely: the result (heuristic)
int32_t class_141c46308__vf78(uint64_t a1, struct s_14061f020_1 *a2)
{
    struct s_14061f020_32 *v1;
    void *v2;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    uint64_t v5;
    struct s_14061f020_33 *v6;

    v1 = (struct s_14061f020_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        a2->f0x38_64 = 1;
        return 0;
    }
    v2 = *(ptr_u *)&g_1424fb2d0;
    if (v2 == NULL) {
        v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 912, 0, 0, u"SimpleSplineNonLoopAudioComponent", u"Engine", u"Engine", 0x408408400004000, class_141c40860__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424fb2d0 = v4;
        v5 = *(uint64_u *)&g_142471e78;
        if (v5 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v5 = *(uint64_u *)&g_142471e78;
            v4 = *(ptr_u *)&g_1424fb2d0;
        }
        sub_14033a060(sub_140628610(), v4, v5);
        v2 = *(ptr_u *)&g_1424fb2d0;
        if (v2 == NULL) {
            sub_1406260f0(v1);
            a2->f0x38_64 = 1;
            return 0;
        }
    }
    v6 = (struct s_14061f020_33 *)v1->f0x50_64;
    if (v6 == NULL) {
        a2->f0x38_64 = 1;
        return 0;
    }
    while (v6 != v2) {
        v6 = (struct s_14061f020_33 *)v6->f0x80_64;
        if (v6 == NULL) {
            a2->f0x38_64 = 1;
            return 0;
        }
    }
    sub_1406260f0(v1);
    a2->f0x38_64 = 1;
    return 0;
}
