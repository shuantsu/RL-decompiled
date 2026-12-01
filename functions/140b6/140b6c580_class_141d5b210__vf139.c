/* class_141d5b210::vf139 @ 0x140b6c580
 * name: class_141d5b210::vf139 (vtable); C name class_141d5b210__vf139
 * 124 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6c5a8 sub_1405017c0
 *   0x140b6c5b4 sub_140505ab0
 * tail calls:
 *   sub_1405d54c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * class: class_141d5b210 (slot 139, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 139 of 0x141d5b210 vtable_141d5b210 [code]
 * interface:
 *   signature: void class_141d5b210__vf139(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b6c580_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b6c580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6c580_2) == 88, "");

struct class_141d5b210; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b6c580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b6c580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6c580_32) == 136, "");

// 0x140b6c580 class_141d5b210__vf139 (124 bytes)
// likely: that there is no result (heuristic)
void class_141d5b210__vf139(struct class_141d5b210 *this, uint64_t a2, struct s_140b6c580_2 *a3)
{
    void *v1;
    struct s_140b6c580_32 *v2;

    if (a3 == NULL) {
        this->f0x278_64 = (uint64_t)a3;
        sub_1405d54c0(this); return;
    }
    v1 = *(ptr_u *)&g_1424f5df8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
        sub_140505ab0();
        v1 = *(ptr_u *)&g_1424f5df8;
        if (v1 == NULL) {
            this->f0x278_64 = (uint64_t)a3;
            sub_1405d54c0(this); return;
        }
    }
    v2 = (struct s_140b6c580_32 *)a3->f0x50_64;
    while (v2 != NULL) {
        if (v2 == v1) {
            this->f0x278_64 = (uint64_t)a3;
            sub_1405d54c0(this); return;
        }
        v2 = (struct s_140b6c580_32 *)v2->f0x80_64;
    }
    a3 = NULL;
    this->f0x278_64 = (uint64_t)a3;
    sub_1405d54c0(this); return;
}
