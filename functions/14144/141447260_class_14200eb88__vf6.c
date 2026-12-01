/* class_14200eb88::vf6 @ 0x141447260
 * name: class_14200eb88::vf6 (vtable); C name class_14200eb88__vf6
 * 303 bytes, 5 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144728c virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x141447297 (indirect)
 *   0x141447316 sub_14136c960
 *   0x141447327 (indirect)
 *   0x14144733d sub_14136e4d0
 *   0x141447349 sub_14135f560
 *   0x141447368 sub_14136bdb0
 *   0x141447374 sub_1413a1d70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200eb88 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x14200eb88 vtable_14200eb88 [code]
 * interface:
 *   signature: void class_14200eb88__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200eb88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_141447260_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14028ea40_0 * */
    uint64_t f0x8_64; /* struct s_141447260_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447260_1) == 16, "");

struct s_141447260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_141447260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447260_32) == 184, "");

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_141447260_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447260_33) == 8, "");

struct s_141447260_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[711];
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447260_34) == 772, "");

struct s_14139e650_1; /* likely: accessed elsewhere (types.h) */

// 0x141447260 class_14200eb88__vf6 (303 bytes)
// likely: that there is no result (heuristic)
void class_14200eb88__vf6(struct class_14200eb88 *this, struct s_141447260_1 *a2)
{
    struct s_141447260_33 *v1;
    void *v2;
    uint64_t v3;
    struct s_141447260_34 *v4, *v6, *v7;
    uint8_t v5;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x8_64 + 176);
    v2 = (void *)v1->f0x0_64;
    v3 = AK__WriteBytesMem__Bytes(a2->f0x0_64);
    VTCALL(v2, 1)(v1, v3) /* likely */;
    v4 = (struct s_141447260_34 *)a2->f0x8_64;
    local_38 = v4->f0x2d8_32;
    local_34 = v4->f0x2dc_32;
    local_30 = v4->f0x2e0_32;
    local_2c = v4->f0x2e4_32;
    local_28 = v4->f0x2e8_32;
    local_24 = v4->f0x2ec_32;
    local_10 = v4->f0x300_32;
    local_20 = v4->f0x2f0_32;
    local_1c = v4->f0x2f4_32;
    local_18 = v4->f0x2f8_32;
    local_14 = v4->f0x2fc_32;
    if ((v4->f0x10_8 & 8) == 0) {
        v5 = 0;
    } else {
        sub_14136c960(v4);
        v5 = 1;
    }
    v6 = (struct s_141447260_34 *)a2->f0x8_64;
    VCALL(v6, 30)(v6, 3) /* likely */;
    sub_14136e4d0(a2->f0x8_64, 1, 1, 1);
    sub_14135f560(a2->f0x0_64, this->f0x10_64);
    if (v5 != 0) {
        v7 = (struct s_141447260_34 *)a2->f0x8_64;
        shadow_0 = 0;
        sub_14136bdb0(v7, &shadow_0, &local_38);
    }
    sub_1413a1d70(v1, this->f0x10_64);
    return;
}
