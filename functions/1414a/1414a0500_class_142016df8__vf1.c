/* class_142016df8::vf1 @ 0x1414a0500
 * name: class_142016df8::vf1 (vtable); C name class_142016df8__vf1
 * 181 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a0546 (indirect)
 *   0x1414a0564 (indirect)
 *   0x1414a0576 class_14201a680::class_14201a680
 *   0x1414a058e sub_1414dd1f0
 * tail calls:
 *   sub_14135f720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016df8 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x142016df8 vtable_142016df8 [code]
 * interface:
 *   signature: void class_142016df8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016df8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1414a0500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0500_1) == 110, "");

struct s_1414a0500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0500_32) == 28, "");

struct s_1414a0500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414a0500_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0500_33) == 240, "");

struct s_1414a0500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0500_34) == 56, "");

struct class_14201a680; /* likely: a class, its layout is in types.h */

// 0x1414a0500 class_142016df8__vf1 (181 bytes)
// likely: that there is no result (heuristic)
void class_142016df8__vf1(struct class_142016df8 *this, struct s_1414a0500_1 *a2)
{
    struct s_1414a0500_32 *v1;
    void *v2, *v3, *v4;
    struct class_14201a680 *v5;
    struct class_14201a680 *v6;

    v1 = (struct s_1414a0500_32 *)this->f0x8_64;
    if (v1 == NULL || v1->f0x18_32 == 0) {
        return;
    }
    if (*(uint8_t *)v1->f0x10_64 == 0) {
        return;
    }
    v2 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
    v3 = (void *)(VCALL(v2, 30)(v2) /* likely */ + 232);
    v4 = *(ptr_u *)(*(uint64_u *)v3 + 48);
    v5 = (struct class_14201a680 *)VCALL(v4, 10)(v4, 64, 0) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_14201a680 *)class_14201a680__ctor(v5, v3, this->f0x8_64);
    }
    sub_1414dd1f0(v2, v6, 2);
    if (v6 != NULL) {
        sub_14135f720(v6); return;
    }
    return;
}
