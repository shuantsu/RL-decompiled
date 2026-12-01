/* class_141b54fb8::vf102 @ 0x1403d51e0
 * name: class_141b54fb8::vf102 (vtable); C name class_141b54fb8__vf102
 * 223 bytes, 17 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d5291 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54fb8 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 102 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: void class_141b54fb8__vf102(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xc8_64 */

struct s_1403d51e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d51e0_2) == 12, "");

struct s_1403d51e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d51e0_1) == 12, "");

struct s_1403d51e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d51e0_32) == 124, "");

// 0x1403d51e0 class_141b54fb8__vf102 (223 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141b54fb8__vf102(struct class_141b54fb8 *this, struct s_1403d51e0_1 *a2, struct s_1403d51e0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5;
    int32_t v4, v7;
    struct s_1403d51e0_32 *v6;

    v1 = a5;
    if ((this->f0x78_32 >> 12) & 1) {
        return;
    }
    v2 = a2->f0x0_64;
    if (a3 == NULL) {
        v3 = 0;
    } else {
        v3 = a3->f0x0_64;
    }
    if (!((*(uint32_u *)(this->f0xc8_64 + 120) >> 19) & 1) || v2 == 0) {
        return;
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v4 = 0;
    do {
        if (v3 != 0) {
            if (v4 < (int32_t)a3->f0x8_32) {
                v5 = (int32_t)(v4 * *(uint32_u *)(this->f0xc8_64 + 116)) + v3;
                goto continue_b12;
            }
        }
        v5 = 0;
    continue_b12:
        v6 = (struct s_1403d51e0_32 *)this->f0xc8_64;
        VCALL(v6, 102)(v6, (int32_t)(v4 * v6->f0x74_32) + v2, v5, a4, v1) /* likely */;
        v7 = v4 + 1;
        v4 = v7;
    } while (v4 < (int32_t)a2->f0x8_32);
    return;
}
