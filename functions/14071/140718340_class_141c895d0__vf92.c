/* class_141c895d0::vf92 @ 0x140718340
 * name: class_141c895d0::vf92 (vtable); C name class_141c895d0__vf92
 * 147 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140718388 sub_14061dce0
 *   0x140718398 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c895d0 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 92 of 0x141c895d0 vtable_141c895d0 [code]
 * interface:
 *   signature: void class_141c895d0__vf92(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf90 at 0x1407043c3, through class_141c7ee60::vf92 (vf92_DumpTempAllocsToFile)
 */
struct s_140718340_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140718340_32 * */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64; /* struct s_140718340_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140718340_2) == 112, "");

struct class_141c895d0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xf8_8 */

struct s_140718340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140718340_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140718340_32) == 72, "");

struct s_140718340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140718340_33) == 552, "");

struct s_140718340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140718340_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140718340_34) == 72, "");

struct s_140718340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140718340_35) == 228, "");

struct s_140718340_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140718340_36) == 8, "");

// 0x140718340 class_141c895d0__vf92 (147 bytes)
// likely: that there is no result (heuristic)
void class_141c895d0__vf92(struct class_141c895d0 *this, uint128_t a2, struct s_140718340_2 *a3)
{
    struct s_140718340_33 *v1;
    struct s_140718340_36 *v2, *v3;

    v1 = *(ptr_u *)(a3->f0x40_64 + 64);
    if (as_f32((uint32_t)a2) >= *(float_u *)(*(uint64_u *)(this->f0x40_64 + 64) + 224) && (this->f0xf8_8 & 2) == 0) {
        v2 = (struct s_140718340_36 *)a3->f0x68_64;
        if (v2 != NULL) {
            if ((uint32_t)sub_14061dce0(v2) != 0) {
                v3 = (struct s_140718340_36 *)a3->f0x68_64;
                VCALL(v3, 93)(v3) /* likely */;
            }
        }
    }
    this->vt->vf93_DumpTempAllocsToFile(this, a2, a3, ~v1->f0x224_32 & 1) /* likely */; return;
}
