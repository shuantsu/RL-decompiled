/* class_142011a40::vf106 @ 0x1413ea990
 * name: class_142011a40::vf106 (vtable); C name class_142011a40__vf106
 * 257 bytes, 18 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eaa1b (indirect)
 *   0x1413eaa44 (indirect)
 *   0x1413eaa57 sub_1413d1a30
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 106, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 106 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf106(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xd8_64, f0xe0_64 */

struct s_1413ea990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[77];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea990_32) == 188, "");

// 0x1413ea990 class_142011a40__vf106 (257 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf106(struct class_142011a40 *this)
{
    uint64_t v1, v3, v7;
    uint8_t v2;
    struct s_1413ea990_32 *v4, *v5;
    uint32_t v6, v8;

    v1 = this->f0xe0_64;
    v2 = (uint8_t)(this->f0xb8_32 >> 2) & 1;
    if (v1 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v3 + this->f0xd8_64);
        v5 = v4->f0x6a_8 >> 7 != 0 ? v4 : NULL;
        if (v5 == NULL) goto continue_b15;
        if (((uint8_t)(this->f0xb8_32 >> 2) & 1) != 0 || v2 != 0) {
            v5->f0xb8_32 = v5->f0xb8_32 | 4;
        } else {
            v5->f0xb8_32 = v5->f0xb8_32 & 0xfffffffb;
        }
        VCALL(v5, 106)(v5) /* likely */;
        v6 = v5->f0xb8_32;
        if (((uint8_t)(v6 >> 21) & 1) == 0 || ((uint8_t)(v6 >> 22) & 1) != 0) {
            v7 = 0;
        } else {
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        }
        v8 = (uint32_t)VCALL(v5, 104)(v5, v7) /* likely */;
        if (v8 == -1) {
            v5->f0xb8_32 = v5->f0xb8_32 | 0x400000;
        } else if (v8 == 1) {
            sub_1413d1a30(v5);
        }
    continue_b15:
        v3 = v3 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
