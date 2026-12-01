/* class_141b54fb8::vf106 @ 0x1403d54d0
 * name: class_141b54fb8::vf106 (vtable); C name class_141b54fb8__vf106
 * 302 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d54f9 (indirect)
 *   0x1403d55a3 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54fb8 (slot 106, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 106 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: void class_141b54fb8__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0xc8_64 */

struct s_1403d54d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d54d0_32) == 120, "");

// 0x1403d54d0 class_141b54fb8__vf106 (302 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141b54fb8__vf106(struct class_141b54fb8 *this, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5, v6, v7, v13;
    struct s_1403d54d0_32 *v2, *v12;
    int32_t v3, v4, v10, v11, v14;
    uint32_t v8;
    void *v9;

    v1 = a5;
    v2 = (struct s_1403d54d0_32 *)this->f0xc8_64;
    if ((uint32_t)VCALL(v2, 105)(v2) /* likely */ == 0) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    if ((int32_t)this->f0x70_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (int32_t)(v3 * this->f0x74_32);
        v6 = v5 + (uint64_t)a2;
        v7 = v5 + (uint64_t)a3;
        v8 = *(uint32_u *)(this->f0xc8_64 + 116);
        v9 = (void *)(v6 + 8);
        if (*(int32_u *)v9 < 1) goto continue_b9;
        v10 = 0;
        v11 = 0;
        do {
            if (v10 >= *(int32_u *)(v7 + 8)) break;
            v12 = (struct s_1403d54d0_32 *)this->f0xc8_64;
            v13 = v11;
            VCALL(v12, 106)(v12, v13 + *(uint64_u *)v6, *(uint64_u *)v7 + v13, a4, v1) /* likely */;
            v14 = v10 + 1;
            v10 = v14;
            v11 = v11 + v8;
        } while (v10 < *(int32_u *)v9);
        v3 = v4;
    continue_b9:
        v4 = v3 + 1;
        v3 = v4;
    } while (v3 < (int32_t)this->f0x70_32);
    return;
}
