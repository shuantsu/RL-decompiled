/* class_141cd0ff8::vf78 @ 0x14088a500
 * name: class_141cd0ff8::vf78 (vtable); C name class_141cd0ff8__vf78
 * 191 bytes, 16 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088a521 sub_1406ce680
 *   0x14088a58c sub_1403378d0
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd0ff8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141cd0ff8 vtable_141cd0ff8 [code]
 * interface:
 *   signature: void class_141cd0ff8__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088a500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088a500_32 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a500_1) == 284, "");

struct class_141cd0ff8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xa8_32, f0xe0_64 */

struct s_14088a500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088a500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a500_32) == 136, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14088a500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a500_33) == 172, "");

// 0x14088a500 class_141cd0ff8__vf78 (191 bytes)
// likely: that there is no result (heuristic)
void class_141cd0ff8__vf78(struct class_141cd0ff8 *this, struct s_14088a500_1 *a2, int32_t a3)
{
    void *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14088a500_32 *v3;
    struct s_1403378d0_0 *v7;
    struct s_14088a500_33 *v8;

    if (a2 == NULL) {
        v1 = (void *)this->f0x40_64;
        VCALL(v1, 109)(v1) /* likely */; return;
    }
    v2 = sub_1406ce680();
    if (v2 != 0) {
        v3 = (struct s_14088a500_32 *)a2->f0x50_64;
        if (v3 == NULL) {
            v1 = (void *)this->f0x40_64;
            VCALL(v1, 109)(v1) /* likely */; return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_14088a500_32 *)v3->f0x80_64;
            if (v3 == NULL) {
                v1 = (void *)this->f0x40_64;
                VCALL(v1, 109)(v1) /* likely */; return;
            }
        }
    }
    if (a3 < 0 || a3 >= (int32_t)a2->f0x118_32) {
        v1 = (void *)this->f0x40_64;
        VCALL(v1, 109)(v1) /* likely */; return;
    }
    v4 = (int64_t)a3 * 88 + a2->f0x110_64;
    v5 = *(uint64_u *)(v4 + 8);
    v6 = v5 + ((int64_t)*(int32_u *)(v4 + 16) << 3);
    if (v5 >= v6) {
        v1 = (void *)this->f0x40_64;
        VCALL(v1, 109)(v1) /* likely */; return;
    }
    while (*(uint64_u *)v5 != (uint64_t)this) {
        v5 = v5 + 8;
        if (v5 >= v6) {
            v1 = (void *)this->f0x40_64;
            VCALL(v1, 109)(v1) /* likely */; return;
        }
    }
    v7 = *(ptr_u *)v4;
    this->f0xe0_64 = (uint64_t)v7;
    v8 = (struct s_14088a500_33 *)sub_1403378d0(v7, 0);
    if (v8 != NULL) {
        this->f0xa8_32 = v8->f0xa8_32;
    }
    v1 = (void *)this->f0x40_64;
    VCALL(v1, 109)(v1) /* likely */; return;
}
