/* class_141b91990::vf99 @ 0x140ba0bb0
 * name: class_141b91990::vf99 (vtable); C name class_141b91990__vf99
 * 486 bytes, 14 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba0bf7 sub_14038f5c0
 *   0x140ba0c6e class_141b5e8a8::class_141b5e8a8
 *   0x140ba0c95 sub_1403ad9a0
 *   0x140ba0ca1 sub_1403ae6f0
 *   0x140ba0cb4 sub_1406c9400
 *   0x140ba0cc2 sub_14033a060
 *   0x140ba0cf5 sub_1403b7ad0
 *   0x140ba0d05 class_141b62698::class_141b62698
 *   0x140ba0d24 sub_1406c9400
 *   0x140ba0d53 sub_1403b7ad0
 *   0x140ba0d63 class_141b62698::class_141b62698
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d6231a u"PackageMapSeekFree"
 * globals:
 *   0x141d65bd8 g_141d65bd8 stored
 *   0x141d65eb0 g_141d65eb0 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c173c g_1423c173c read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x14250a690 g_14250a690 read|write 8
 * class: class_141b91990 (slot 99, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 99 of 0x141b91990 vtable_141b91990 [code]
 *   slot 99 of 0x141b92158 vtable_141b92158 [code]
 *   slot 99 of 0x141d66d68 vtable_141d66d68 [code]
 *   slot 99 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 99 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i64@rax class_141b91990__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf96 at 0x140ba662e, through class_141b91990::vf99
 * virtual caller (likely): class_141b91990::vf95 at 0x140ba67e7, through class_141b91990::vf99
 */
struct class_141b91990; /* likely: a class, its layout is in types.h */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141d65eb0; /* likely: a class, its layout is in types.h; fields used here: f0x118_64 */

struct class_141d65bd8; /* likely: a class, its layout is in types.h; fields used here: f0x118_64 */

// 0x140ba0bb0 class_141b91990__vf99 (486 bytes)
// likely: the result (heuristic)
uint64_t class_141b91990__vf99(struct class_141b91990 *this)
{
    uint64_t v1, v3, v7;
    struct class_141d65bd8 *v2;
    struct s_1403b7ad0_0 *v4;
    struct class_141b5e8a8 *v5;
    struct class_141b5e8a8 *v6;

    if (*(uint32_u *)&g_1423c173c == 0) {
        v1 = *(uint64_u *)&g_1423b8e68;
        v2 = (struct class_141d65bd8 *)sub_1403b7ad0(sub_1406c9400(), this, 0, 0, 0, v1, 0, 0, 0);
        if (v2 != NULL) {
            class_141b62698__ctor((struct class_141b62698 *)v2);
            v2->vt = (void *)&g_141d65bd8;
            v2->f0x118_64 = (uint64_t)this;
            return (uint64_t)v2;
        }
    } else {
        v3 = *(uint64_u *)&g_1423b8e68;
        v4 = *(ptr_u *)&g_14250a690;
        if (v4 == NULL) {
            v5 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v5, 0, 288, 0x10000008, 0, u"PackageMapSeekFree", u"Engine", u"Engine", 0x408408400004000, class_141d65eb0__ctor, sub_140bb3340, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_14250a690 = v6;
            v7 = *(uint64_u *)&g_142471e78;
            if (v7 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(uint64_u *)&g_142471e78;
                v6 = *(ptr_u *)&g_14250a690;
            }
            sub_14033a060(sub_1406c9400(), v6, v7);
            v4 = *(ptr_u *)&g_14250a690;
        }
        v2 = (struct class_141d65bd8 *)sub_1403b7ad0(v4, this, 0, 0, 0, v3, 0, 0, 0);
        if (v2 != NULL) {
            class_141b62698__ctor((struct class_141b62698 *)v2);
            v2->f0x118_64 = (uint64_t)this;
            v2->vt = (void *)&g_141d65eb0;
            return (uint64_t)v2;
        }
    }
    return 0;
}
