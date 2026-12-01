/* class_141c20438::vf137 @ 0x14081de80
 * name: class_141c20438::vf137 (vtable); C name class_141c20438__vf137
 * 98 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081ded8 sub_1408166c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c20438 (slot 137, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 137 of 0x141c20438 vtable_141c20438 [code]
 *   slot 137 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 137 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 137 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 137 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 137 of 0x141eda310 vtable_141eda310 [code]
 *   slot 137 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 137 of 0x141edb440 vtable_141edb440 [code]
 *   slot 137 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 137 of 0x141edc570 vtable_141edc570 [code]
 *   slot 137 of 0x141edce08 vtable_141edce08 [code]
 * interface:
 *   signature: void class_141c20438__vf137(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf136 at 0x14082aa78, through class_141b7eaa0::vf137 (vf137_DumpTempAllocsToFile)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x440_64 */

struct s_14081de80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081de80_1) == 12, "");

struct s_14081de80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081de80_2) == 12, "");

struct s_14081de80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081de80_32) == 604, "");

// 0x14081de80 class_141c20438__vf137 (98 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf137(struct class_141c20438 *this, struct s_14081de80_1 *a2, struct s_14081de80_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_14081de80_32 *v1;
    uint32_t v2, v3;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct s_14081de80_32 *)this->f0x440_64;
    if (v1 != NULL) {
        v2 = a5;
        a2->f0x8_f32 = v1->f0x258_f32 + a2->f0x8_f32;
        if (v2 == 0) {
            v3 = a3->f0x8_32;
            local_18 = a3->f0x0_64;
            local_10 = v3;
            sub_1408166c0(this, &local_18, 0, 0, 0, 1);
        }
    }
    return;
}
