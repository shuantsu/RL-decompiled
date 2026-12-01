/* class_141d4ca40::vf84 @ 0x140b38330
 * name: class_141d4ca40::vf84 (vtable); C name class_141d4ca40__vf84
 * 212 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b38359 sub_140656e30
 *   0x140b38365 sub_14065ad30
 *   0x140b383bf sub_140565960
 *   0x140b383f0 sub_140565960
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb610 g_1424fb610 read|write 8
 * class: class_141d4ca40 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141d4ca40 vtable_141d4ca40 [code]
 * interface:
 *   signature: void class_141d4ca40__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4ca40; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140b38330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b38330_33 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38330_32) == 124, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b38330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b38330_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38330_33) == 136, "");

// 0x140b38330 class_141d4ca40__vf84 (212 bytes)
// likely: that there is no result (heuristic)
void class_141d4ca40__vf84(struct class_141d4ca40 *this)
{
    struct s_140b38330_32 *v1;
    void *v2, *v4;
    struct s_140b38330_33 *v3;
    uint8_t local_18[8];
    uint32_t local_10;

    v1 = (struct s_140b38330_32 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fb610;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb610 = sub_140656e30(u"Engine");
        sub_14065ad30();
        v2 = *(ptr_u *)&g_1424fb610;
        if (v2 == NULL) goto L_b7;
    }
    v3 = (struct s_140b38330_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140b38330_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b7:
    *(uint64_u *)local_18 = 0;
    v4 = (void *)v1 + 128;
    local_10 = 0;
    sub_140565960(v4, 0.0, local_18);
    *(uint32_u *)local_18 = 0x3f800000;
    *(uint32_u *)&local_18[4] = 0x3f800000;
    local_10 = 0x3f800000;
    sub_140565960(v4, 1.0f, local_18);
    v1->f0x78_32 = v1->f0x78_32 | 2;
    return;
}
