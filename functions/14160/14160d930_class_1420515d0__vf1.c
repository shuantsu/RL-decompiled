/* class_1420515d0::vf1 @ 0x14160d930
 * name: class_1420515d0::vf1 (vtable); C name class_1420515d0__vf1
 * 211 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160d951 sub_141639850
 *   0x14160d95f sub_14162ef30
 *   0x14160d981 sub_141381330
 *   0x14160d993 sub_14135f700
 *   0x14160d9a3 (indirect)
 *   0x14160d9c1 sub_141381330
 *   0x14160d9cf (indirect)
 *   0x14160d9df sub_14135f3c0
 *   0x14160d9ee sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142051610 "Can't execute ABC from %s"
 * class: class_1420515d0 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x1420515d0 vtable_1420515d0 [code]
 * interface:
 *   signature: void class_1420515d0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160d930_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d930_1) == 110, "");

struct class_1420515d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14162ef30_1; /* likely: accessed elsewhere (types.h) */

struct s_14162ef30_0; /* likely: accessed elsewhere (types.h) */

struct s_14160d930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14160d930_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d930_32) == 40, "");

struct s_14160d930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d930_33) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14160d930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14160d930_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d930_34) == 40, "");

struct s_14160d930_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d930_35) == 24, "");

// 0x14160d930 class_1420515d0__vf1 (211 bytes)
// likely: that there is no result (heuristic)
void class_1420515d0__vf1(struct class_1420515d0 *this, struct s_14160d930_1 *a2)
{
    struct s_14162ef30_1 *v1;
    void *v2, *v3, *v7, *v8;
    uint64_t v4, v6;
    struct s_14135f700_0 *v5;
    struct s_14135f700_0 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14162ef30_1 *)this->f0x8_64;
    v2 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
    if ((uint8_t)sub_14162ef30(sub_141639850(v2), v1, a2) != 0) {
        return;
    }
    v3 = v2 + 24;
    v4 = sub_141381330(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v3 + 32) + 16) + 16, &shadow_0);
    v5 = (struct s_14135f700_0 *)shadow_0;
    v6 = *(uint64_u *)v4;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    if (v6 != 0) {
        v7 = (void *)VCALL(a2, 67)(a2) /* likely */;
        v8 = *(ptr_u *)sub_141381330(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v3 + 32) + 16) + 16, &shadow_0);
        sub_14135f3c0(v8, "Can't execute ABC from %s", VCALL(v7, 12)(v7) /* likely */) /* likely */;
        v9 = (struct s_14135f700_0 *)shadow_0;
        if (v9 != NULL) {
            sub_14135f700(v9);
        }
    }
    return;
}
