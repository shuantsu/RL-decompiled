/* class_142011a40::vf96 @ 0x1413eb0c0
 * name: class_142011a40::vf96 (vtable); C name class_142011a40__vf96
 * 179 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eb108 (indirect)
 *   0x1413eb150 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 96, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 96 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf96(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0x120_64 */

struct s_1413eb0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb0c0_32) == 32, "");

struct s_1413eb0c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb0c0_33) == 24, "");

struct s_1413eb0c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb0c0_34) == 107, "");

// 0x1413eb0c0 class_142011a40__vf96 (179 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_142011a40__vf96(struct class_142011a40 *this, uint8_t a2)
{
    struct s_1413eb0c0_32 *v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t v5;
    struct s_1413eb0c0_34 *v6;

    v1 = (struct s_1413eb0c0_32 *)this->f0x120_64;
    if (v1 != NULL) {
        if (v1->f0x18_64 != 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)(*(uint64_u *)(v1->f0x10_64 + (v2 << 3)) + 16);
                if (v3 != NULL) {
                    VCALL(v3, 4)(v3, a2) /* likely */;
                }
                v1 = (struct s_1413eb0c0_32 *)this->f0x120_64;
                v2 = v2 + 1;
            } while (v2 < v1->f0x18_64);
        }
    }
    if (this->f0xe0_64 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(this->f0xd8_64 + (v4 << 4));
        if (v6->f0x6a_8 >> 7 != 0) {
            VCALL(v6, 96)(v6, a2) /* likely */;
        }
        v4 = v5 + 1;
        v5 = v4;
    } while (v4 < this->f0xe0_64);
    return;
}
