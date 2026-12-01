/* class_1420279d0::vf21 @ 0x141565a30
 * name: class_1420279d0::vf21 (vtable); C name class_1420279d0__vf21
 * 279 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141565a75 sub_141640f40
 *   0x141565aa9 sub_1416202b0
 *   0x141565ab0 sub_141620270
 *   0x141565add sub_141633190
 *   0x141565afc sub_141650600
 *   0x141565b03 sub_141650390
 *   0x141565b22 sub_141650600
 *   0x141565b29 sub_141650390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420279d0 (slot 21, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 21 of 0x1420279d0 vtable_1420279d0 [code]
 * interface:
 *   signature: void class_1420279d0__vf21(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420279d0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64 */

struct s_141657ce0_2; /* likely: accessed elsewhere (types.h) */

struct s_141565a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141633190_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565a30_32) == 136, "");

struct s_141633190_0; /* likely: accessed elsewhere (types.h) */

struct s_141565a30_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565a30_33) == 16, "");

// 0x141565a30 class_1420279d0__vf21 (279 bytes)
// likely: that there is no result (heuristic)
void class_1420279d0__vf21(struct class_1420279d0 *this, struct s_141657ce0_2 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    struct s_141565a30_32 *v1;
    struct s_141633190_0 *v2;
    struct s_141565a30_33 *v3;
    uint32_t v4, v5, v6;
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = this->f0x48_64;
    v1 = (struct s_141565a30_32 *)this->f0x28_64;
    local_28 = 5;
    local_20 = 0;
    v2 = (struct s_141633190_0 *)v1->f0x80_64;
    v3 = (struct s_141565a30_33 *)sub_141640f40();
    local_48 = v3->f0x0_32;
    local_40 = v3->f0x8_64;
    local_38 = *(uint128_u *)((void *)v3 + 16);
    v4 = v3->f0x0_32;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141620270(v3);
        } else {
            sub_1416202b0(v3);
        }
    }
    sub_141633190(v2, &local_28, a2, &local_48, a3, a4, a5 == 0);
    v5 = local_48;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    v6 = local_28;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    return;
}
