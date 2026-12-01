/* class_141b78548::vf107 @ 0x1403cae80
 * name: class_141b78548::vf107 (vtable); C name class_141b78548__vf107
 * 242 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403caea6 (indirect)
 *   0x1403caedd sub_1403ca700
 *   0x1403caee7 sub_1403ca5d0
 *   0x1403caef1 sub_1403ca5d0
 *   0x1403caf23 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78548 (slot 107, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 107 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: void class_141b78548__vf107(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cae80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cae80_1) == 12, "");

struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x98_32, f0xc8_64 */

struct s_1403cae80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1403cae80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cae80_32) == 280, "");

struct s_1403cae80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64; /* struct s_1403cae80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cae80_33) == 168, "");

// 0x1403cae80 class_141b78548__vf107 (242 bytes)
// likely: that there is no result (heuristic)
void class_141b78548__vf107(struct class_141b78548 *this, struct s_1403cae80_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v7;
    int32_t v2;
    bool v4;
    struct s_1403cae80_33 *v5;
    uint64_t v6;
    uint64_t local_18;
    uint32_t local_10;

    if ((uint32_t)this->vt->vf104_Bytes(this) /* likely */ == 0) {
        return;
    }
    v1 = this->f0x74_32;
    v2 = this->f0x70_32;
    v3 = this->f0x98_32 + a3;
    local_18 = (uint64_t)a2;
    local_10 = v2;
    v4 = v2 < 2;
    if (!v4) {
        sub_1403ca700(a2, (v3 << 12) | 0x500);
        sub_1403ca5d0(a2, v1);
        sub_1403ca5d0(a2, (uint32_t)v2);
    }
    v5 = *(ptr_u *)(this->f0xc8_64 + 272);
    while (v5 != NULL) {
        VCALL(v5, 107)(v5, a2, this->f0x98_32 + a3) /* likely */;
        v5 = (struct s_1403cae80_33 *)v5->f0xa0_64;
    }
    if (!v4) {
        v6 = a2->f0x0_64 + ((int64_t)(int32_t)a2->f0x8_32 << 2) - 4;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = (uint8_t)((v7 + 1) ^ v7) ^ v7;
    }
    return;
}
