/* class_141d4cd98::vf84 @ 0x140b38420
 * name: class_141d4cd98::vf84 (vtable); C name class_141d4cd98__vf84
 * 349 bytes, 17 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b38453 sub_140656bb0
 *   0x140b3845f sub_14065ab30
 *   0x140b3848a sub_1403b9410
 *   0x140b384aa sub_140656bb0
 *   0x140b384b6 sub_14065ab30
 *   0x140b38512 sub_140656bb0
 *   0x140b3851e sub_14065ab30
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb5e0 g_1424fb5e0 read|write 8
 * class: class_141d4cd98 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 84 of 0x141d4cd98 vtable_141d4cd98 [code]
 *   slot 84 of 0x141d4d0f0 vtable_141d4d0f0 [code]
 * interface:
 *   signature: void class_141d4cd98__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4cd98; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b38420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b38420_33 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38420_32) == 136, "");

struct s_140b38420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b38420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38420_33) == 136, "");

// 0x140b38420 class_141d4cd98__vf84 (349 bytes)
// likely: that there is no result (heuristic)
void class_141d4cd98__vf84(struct class_141d4cd98 *this)
{
    uint64_t v1;
    struct s_1403b9410_0 *v2;
    struct s_140b38420_32 *v3;
    void *v4, *v6;
    struct s_140b38420_33 *v5, *v7;

    v1 = *(uint64_u *)&g_1423b8e68;
    v2 = *(ptr_u *)&g_1424fb5e0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb5e0 = sub_140656bb0(u"Engine");
        sub_14065ab30();
        v2 = *(ptr_u *)&g_1424fb5e0;
    }
    v3 = (struct s_140b38420_32 *)sub_1403b9410(v2, this, 0, 0, 0, v1, 0, 0);
    if (v3 == NULL) {
        this->f0x90_64 = 0;
        return;
    }
    v4 = *(ptr_u *)&g_1424fb5e0;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424fb5e0 = sub_140656bb0(u"Engine");
        sub_14065ab30();
        v4 = *(ptr_u *)&g_1424fb5e0;
        if (v4 == NULL) goto L_b10;
    }
    v5 = (struct s_140b38420_33 *)v3->f0x50_64;
    if (v5 == NULL) {
        this->f0x90_64 = 0;
        return;
    }
    while (v5 != v4) {
        v5 = (struct s_140b38420_33 *)v5->f0x80_64;
        if (v5 == NULL) {
            this->f0x90_64 = 0;
            return;
        }
    }
L_b10:
    this->f0x90_64 = (uint64_t)v3;
    v6 = *(ptr_u *)&g_1424fb5e0;
    if (v6 == NULL) {
        *(uint64_u *)&g_1424fb5e0 = sub_140656bb0(u"Engine");
        sub_14065ab30();
        v6 = *(ptr_u *)&g_1424fb5e0;
        if (v6 == NULL) goto L_b16;
    }
    v7 = (struct s_140b38420_33 *)v3->f0x50_64;
    if (v7 == NULL) {
        return;
    }
    while (v7 != v6) {
        v7 = (struct s_140b38420_33 *)v7->f0x80_64;
        if (v7 == NULL) {
            return;
        }
    }
L_b16:
    v3->f0x78_32 = v3->f0x78_32 | 2;
    v3->f0x80_32 = 0;
    v3->f0x84_32 = 0x3f800000;
    return;
}
