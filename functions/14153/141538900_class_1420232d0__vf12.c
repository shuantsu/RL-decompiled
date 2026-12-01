/* class_1420232d0::vf12 @ 0x141538900
 * name: class_1420232d0::vf12 (vtable); C name class_1420232d0__vf12
 * 133 bytes, 11 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153892c sub_141508cc0
 *   0x14153894c sub_14135f720
 *   0x141538963 sub_14135f720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420232d0 (slot 12, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 12 of 0x1420232d0 vtable_1420232d0 [code]
 * interface:
 *   signature: void class_1420232d0__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420232d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141538900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141538900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538900_32) == 32, "");

struct s_141538900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141538900_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538900_33) == 24, "");

struct s_141538900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141538900_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538900_34) == 88, "");

struct s_141538900_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538900_35) == 12, "");

struct s_141538900_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141538900_35 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538900_36) == 88, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141538900 class_1420232d0__vf12 (133 bytes)
// likely: that there is no result (heuristic)
void class_1420232d0__vf12(struct class_1420232d0 *this)
{
    struct s_141538900_32 *v1;
    struct s_141538900_33 *v2;
    struct s_141538900_35 *v3, *v5;
    struct s_141538900_36 *v4;
    struct s_14135f720_0 *v6;

    v1 = (struct s_141538900_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141538900_33 *)v1->f0x18_64;
    v3 = *(ptr_u *)(v2->f0x10_64 + 80);
    v4 = (struct s_141538900_36 *)sub_141508cc0((void *)v2 + 128, 4);
    v4->f0x8_32 = 4;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    v5 = (struct s_141538900_35 *)v4->f0x10_64;
    if (v5 != NULL) {
        sub_14135f720(v5);
    }
    v4->f0x10_64 = (uint64_t)v3;
    v6 = (struct s_14135f720_0 *)v4->f0x18_64;
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    v4->f0x18_64 = 0;
    v4->f0x50_64 = (uint64_t)sub_141539f90;
    return;
}
