/* class_141d31e78::vf84 @ 0x140ac81e0
 * name: class_141d31e78::vf84 (vtable); C name class_141d31e78__vf84
 * 133 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac8205 sub_140656bb0
 *   0x140ac8211 sub_14065ab30
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb5e0 g_1424fb5e0 read|write 8
 * class: class_141d31e78 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 84 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 84 of 0x141d321d8 vtable_141d321d8 [code]
 * interface:
 *   signature: void class_141d31e78__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d31e78; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_140ac81e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ac81e0_33 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac81e0_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ac81e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ac81e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac81e0_33) == 136, "");

// 0x140ac81e0 class_141d31e78__vf84 (133 bytes)
// likely: that there is no result (heuristic)
void class_141d31e78__vf84(struct class_141d31e78 *this)
{
    struct s_140ac81e0_32 *v1;
    void *v2;
    struct s_140ac81e0_33 *v3;

    v1 = (struct s_140ac81e0_32 *)this->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fb5e0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb5e0 = sub_140656bb0(u"Engine");
        sub_14065ab30();
        v2 = *(ptr_u *)&g_1424fb5e0;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_140ac81e0_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140ac81e0_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b8:
    v1->f0x78_32 = v1->f0x78_32 | 2;
    v1->f0x80_32 = 0x3f800000;
    v1->f0x84_32 = 0x3f800000;
    return;
}
