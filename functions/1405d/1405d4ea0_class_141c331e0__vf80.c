/* class_141c331e0::vf80 @ 0x1405d4ea0
 * name: class_141c331e0::vf80 (vtable); C name class_141c331e0__vf80
 * 187 bytes, 12 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d4ec3 sub_14091e6f0
 *   0x1405d4ecf sub_140921f00
 *   0x1405d4ede sub_1405f2770
 *   0x1405d4efe sub_1406e4ab0
 *   0x1405d4f0a sub_1406e7550
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fd648 g_1424fd648 read|write 8
 *   0x1424ffb20 g_1424ffb20 read|write 8
 * class: class_141c331e0 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x141c331e0 vtable_141c331e0 [code]
 *   slot 80 of 0x141c3b500 vtable_141c3b500 [code]
 * interface:
 *   signature: void class_141c331e0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2fab0::vf81 at 0x1405d81ac, through class_141c2fab0::vf80 (vf80_DumpTempAllocsToFile)
 */
struct s_1405f2770_0; /* likely: accessed elsewhere (types.h) */

struct class_141c331e0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405f2770_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405d4ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405d4ea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4ea0_32) == 88, "");

struct s_1405d4ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405d4ea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4ea0_33) == 136, "");

// 0x1405d4ea0 class_141c331e0__vf80 (187 bytes)
// likely: that there is no result (heuristic)
void class_141c331e0__vf80(struct class_141c331e0 *this, struct s_1405f2770_0 *a2)
{
    struct s_1405f2770_1 *v1;
    struct s_1405d4ea0_32 *v2;
    void *v3;
    struct s_1405d4ea0_33 *v4;

    v1 = *(ptr_u *)&g_1424ffb20;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424ffb20 = sub_14091e6f0(u"Engine");
        sub_140921f00();
        v1 = *(ptr_u *)&g_1424ffb20;
    }
    v2 = (struct s_1405d4ea0_32 *)sub_1405f2770(a2, v1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1424fd648;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424fd648 = sub_1406e4ab0(u"Engine");
            sub_1406e7550();
            v3 = *(ptr_u *)&g_1424fd648;
            if (v3 == NULL) {
                return;
            }
        }
        v4 = (struct s_1405d4ea0_33 *)v2->f0x50_64;
        if (v4 != NULL) {
            do {
                if (v4 == v3) {
                    return;
                }
                v4 = (struct s_1405d4ea0_33 *)v4->f0x80_64;
            } while (v4 != NULL);
            this->f0xa0_64 = (uint64_t)v2;
            return;
        }
    }
    this->f0xa0_64 = (uint64_t)v2;
    return;
}
