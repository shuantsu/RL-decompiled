/* class_141d47388::vf4 @ 0x140b171f0
 * name: class_141d47388::vf4 (vtable); C name class_141d47388__vf4
 * 379 bytes, 18 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b17253 sub_14038bf60
 *   0x140b17292 sub_1405444f0
 *   0x140b172aa sub_140539790
 *   0x140b172f0 sub_140477ea0
 *   0x140b1733b (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d47388 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141d47388 vtable_141d47388 [code]
 * interface:
 *   signature: void class_141d47388__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d47388; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x100_64, f0x3b4_64, f0x3bc_32, f0x3c0_8 */

struct s_140477ea0_1; /* likely: accessed elsewhere (types.h) */

struct s_140b171f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b171f0_32) == 28, "");

struct s_140b171f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b171f0_33) == 24, "");

struct s_140b171f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b171f0_34) == 28, "");

struct s_140b171f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b171f0_35) == 36, "");

struct s_140b171f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct class_2148 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b171f0_36) == 24, "");

// 0x140b171f0 class_141d47388__vf4 (379 bytes)
// likely: that there is no result (heuristic)
void class_141d47388__vf4(struct class_141d47388 *this, uint64_t a2, struct s_140477ea0_1 *a3, uint32_t a4, uint32_t a5)
{
    void *v1, *v11;
    uint32_t v2;
    struct s_140b171f0_32 *v3;
    struct s_140b171f0_33 *v4;
    uint64_t v5, v8;
    struct s_140b171f0_34 *v6;
    struct s_140b171f0_35 *v7;
    int32_t v9, v12;
    struct s_140b171f0_36 *v10;
    uint32_t local_68;
    uint32_t local_60;
    uint128_t local_58;
    uint8_t local_48[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x100_64 == 0) {
        return;
    }
    v1 = (void *)this + 932;
    local_58 = *(uint128_u *)v1;
    shadow_0 = this->f0x3b4_64;
    v2 = this->f0x3bc_32;
    if ((this->f0x3c0_8 & 1) != 0) {
        v3 = (struct s_140b171f0_32 *)sub_14038bf60(v1, local_48, (void *)this + 32);
        *(uint128_u *)v1 = *(uint128_u *)v3;
        this->f0x3b4_64 = v3->f0x10_64;
        this->f0x3bc_32 = v3->f0x18_32;
    }
    v4 = (struct s_140b171f0_33 *)this->f0x10_64;
    local_60 = a5;
    local_68 = a4;
    v5 = sub_1405444f0((void *)this + 840, v4->f0x10_64, __noarg, a3);
    if ((this->f0x3c0_8 & 1) != 0) {
        *(uint128_u *)v1 = local_58;
        this->f0x3b4_64 = shadow_0;
        this->f0x3bc_32 = v2;
    } else {
        v6 = (struct s_140b171f0_34 *)sub_140539790(this, local_48);
        *(uint128_u *)v1 = *(uint128_u *)v6;
        this->f0x3b4_64 = v6->f0x10_64;
        this->f0x3bc_32 = v6->f0x18_32;
    }
    if ((uint32_t)v5 == 0) {
        return;
    }
    if ((uint8_t)sub_140477ea0(this, a3) != a4) {
        return;
    }
    v7 = (struct s_140b171f0_35 *)this->f0x100_64;
    if (v7 == NULL) {
        return;
    }
    if ((int32_t)v7->f0x10_32 < 1) {
        return;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v8 + v7->f0x8_64);
        if (v10 != NULL && (v10->f0x8_8 & 2) != 0) {
            v7->f0x20_32 = v9;
            v11 = (void *)v10->f0x0_64;
            v10->f0x10_64 = (uint64_t)this;
            VTCALL(v11, 5)(v10, this, a2, a3, a4) /* likely */;
        }
        v7 = (struct s_140b171f0_35 *)this->f0x100_64;
        v12 = v9 + 1;
        v8 = v8 + 8;
        v9 = v12;
    } while (v9 < (int32_t)v7->f0x10_32);
    return;
}
