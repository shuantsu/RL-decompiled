/* class_141d2e958::vf7 @ 0x140b2e340
 * name: class_141d2e958::vf7 (vtable); C name class_141d2e958__vf7
 * 186 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2e3e4 sub_140b12730
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d2e958 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141d2e958 vtable_141d2e958 [code]
 * interface:
 *   signature: void class_141d2e958__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e958; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x10_64, f0x128_8, f0x178_32, f0x220_64, f0x228_32 */

struct s_140b12730_1; /* likely: accessed elsewhere (types.h) */

struct s_140b2e340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140b2e340_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e340_32) == 1912, "");

struct s_140b2e340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[286];
    uint8_t f0x11e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e340_33) == 287, "");

// 0x140b2e340 class_141d2e958__vf7 (186 bytes)
// likely: that there is no result (heuristic)
void class_141d2e958__vf7(struct class_141d2e958 *this, uint64_t a2, struct s_140b12730_1 *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;
    struct s_140b2e340_32 *v4;
    struct s_140b2e340_33 *v5;

    v1 = a5;
    if ((this->f0x8_8 & 2) == 0) {
        return;
    }
    if ((int32_t)this->f0x228_32 >= v1) {
        return;
    }
    v2 = this->f0x128_8;
    this->f0x10_64 = a2;
    *(uint8_t *)(this->f0x220_64 + 632) = v2;
    *(uint8_t *)(this->f0x220_64 + 633) = 0;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_1424fb810;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_140b2e340_33 *)v4->f0x770_64;
            if (v5 == NULL) {
                v3 = 0;
            } else if (v5->f0x11e_8 != 0) {
                v3 = 0;
            } else {
                v3 = 1;
            }
        }
    }
    sub_140b12730(this, a3, a4, v3, this->f0x178_32, 76);
    this->f0x228_32 = v1;
    return;
}
