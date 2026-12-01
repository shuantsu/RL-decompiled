/* class_142027a88::vf20 @ 0x141565b50
 * name: class_142027a88::vf20 (vtable); C name class_142027a88__vf20
 * 189 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141565b89 sub_14163b4d0
 *   0x141565b94 sub_1416459f0
 *   0x141565bb5 sub_141613380
 *   0x141565bc0 sub_14165b0e0
 *   0x141565bd0 sub_1413c5580
 *   0x141565bed class_1420279d0::vf20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142027a88 (slot 20, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 20 of 0x142027a88 vtable_142027a88 [code]
 * interface:
 *   signature: void class_142027a88__vf20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027a88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x50_64 */

struct s_141633190_3; /* likely: accessed elsewhere (types.h) */

struct s_14163b4d0_1; /* likely: accessed elsewhere (types.h) */

struct s_141565b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416459f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565b50_32) == 48, "");

struct s_1416459f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141565b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565b50_33) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_1416459f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141565b50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565b50_34) == 28, "");

// 0x141565b50 class_142027a88__vf20 (189 bytes)
// likely: that there is no result (heuristic)
void class_142027a88__vf20(struct class_142027a88 *this, struct s_14163b4d0_1 *a2, struct s_141633190_3 *a3, uint32_t a4, uint64_t a5)
{
    struct s_1416459f0_0 *v1;
    struct s_1416459f0_1 *v2;
    struct s_141613380_2 *v3;
    struct s_141565b50_34 *v4;
    uint32_t v5;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = *(ptr_u *)(this->f0x50_64 + 40);
    v2 = (struct s_1416459f0_1 *)sub_14163b4d0(*(uint64_u *)(this->f0x28_64 + 128), a2);
    if ((uint8_t)sub_1416459f0(v1, v2) != 0) {
        class_1420279d0__vf20((struct class_1420279d0 *)this, a2, a3, a4, a5);
    } else {
        v3 = *(ptr_u *)(this->f0x28_64 + 128);
        sub_14165b0e0(v3, sub_141613380(local_18, 1034, v3));
        v4 = (struct s_141565b50_34 *)local_10;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
    }
    return;
}
