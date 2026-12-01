/* class_1420279d0::vf20 @ 0x141565cc0
 * name: class_1420279d0::vf20 (vtable); C name class_1420279d0__vf20
 * 126 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141565d0b sub_141633190
 *   0x141565d2a sub_141650600
 *   0x141565d34 sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420279d0 (slot 20, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 20 of 0x1420279d0 vtable_1420279d0 [code]
 * interface:
 *   signature: void class_1420279d0__vf20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420279d0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64 */

struct s_141633190_3; /* likely: accessed elsewhere (types.h) */

struct s_141657ce0_2; /* likely: accessed elsewhere (types.h) */

struct s_141565cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141633190_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565cc0_32) == 136, "");

struct s_141633190_0; /* likely: accessed elsewhere (types.h) */

// 0x141565cc0 class_1420279d0__vf20 (126 bytes)
// likely: that there is no result (heuristic)
void class_1420279d0__vf20(struct class_1420279d0 *this, struct s_141657ce0_2 *a2, struct s_141633190_3 *a3, uint32_t a4, uint64_t a5)
{
    struct s_141565cc0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_141565cc0_32 *)this->f0x28_64;
    local_18 = this->f0x48_64;
    v2 = a5;
    local_28 = 5;
    local_20 = 0;
    sub_141633190(v1->f0x80_64, &local_28, a2, a3, a4, v2, 0);
    v3 = local_28;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
