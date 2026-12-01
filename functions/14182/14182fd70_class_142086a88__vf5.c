/* class_142086a88::vf5 @ 0x14182fd70
 * name: class_142086a88::vf5 (vtable); C name class_142086a88__vf5
 * source (likely, from 1 reporter call): ..\..\Physics\src\fluids\NpFluid.cpp
 * 679 bytes, 18 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182fdf1 (indirect)
 *   0x14182fe28 sub_141748260
 *   0x14182fe90 sub_141833b30
 *   0x14182ffb4 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x142086de0 "addParticles: Not all requested fluid particles created; max..."
 * class: class_142086a88 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: i64@rax class_142086a88__vf5(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14182fd70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14182fd70_33 * */
    uint64_t f0x10_64; /* struct s_14182fd70_34 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182fd70_1) == 76, "");

struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64 */

struct s_14182fd70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2000];
    uint8_t f0x7d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182fd70_32) == 2001, "");

struct s_14182fd70_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182fd70_33) == 12, "");

struct s_14182fd70_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182fd70_34) == 12, "");

// 0x14182fd70 class_142086a88__vf5 (679 bytes)
// likely: the result (heuristic)
uint64_t class_142086a88__vf5(struct class_142086a88 *this, struct s_14182fd70_1 *a2, uint8_t a3)
{
    void *v1, *v2, *v3, *v7, *v12, *v14;
    uint32_t v4, v9, v10, v13;
    struct s_14182fd70_33 *v5;
    struct s_14182fd70_34 *v6;
    uint64_t v8, v11, v15, v16;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_54;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)this->f0x28_64;
    v3 = *(ptr_u *)v2;
    if (*(uint8_t *)(this->f0x30_64 + 2000) == 0) {
        return VTCALL(v3, 22)(v2, a2, 0, a3) /* likely */;
    }
    v4 = *(uint32_u *)v1;
    VTCALL(v3, 24)(v2, (void *)this + 168, v4) /* likely */;
    if ((uint32_t)((this->f0xb0_64 - this->f0xa8_64) >> 2) != v4) {
        sub_141748260(206, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 207, 0, "addParticles: Not all requested fluid particles created; maximum reached.");
    }
    v5 = (struct s_14182fd70_33 *)a2->f0x8_64;
    v6 = (struct s_14182fd70_34 *)a2->f0x10_64;
    v7 = (void *)a2->f0x18_64;
    v8 = (int64_t)(this->f0x98_64 - this->f0x90_64) >> 5;
    v9 = (uint32_t)((this->f0xb0_64 - this->f0xa8_64) >> 2);
    shadow_1 = v9;
    shadow_3 = v8;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = this->f0x98_64;
            if (this->f0xa0_64 <= v11) {
                sub_141833b30((void *)this + 144, (uint32_t)(((int64_t)(v11 - this->f0x90_64) >> 5 << 1) + 2));
            }
            this->f0x98_64 = this->f0x98_64 + 32;
            v12 = (void *)this->f0x98_64;
            *(uint32_u *)(v12 - 32) = *(uint32_u *)(this->f0xa8_64 + ((uint64_t)v10 << 2));
            *(uint32_u *)(v12 - 28) = v5->f0x0_32;
            *(uint32_u *)(v12 - 24) = v5->f0x4_32;
            *(uint32_u *)(v12 - 20) = v5->f0x8_32;
            if (a2->f0x10_64 == 0) {
                *(uint64_u *)(v12 - 12) = 0;
                *(uint32_u *)(v12 - 16) = 0;
            } else {
                *(uint32_u *)(v12 - 16) = v6->f0x0_32;
                *(uint32_u *)(v12 - 12) = v6->f0x4_32;
                *(uint32_u *)(v12 - 8) = v6->f0x8_32;
            }
            if (a2->f0x18_64 == 0) {
                *(uint32_u *)(v12 - 4) = 0;
            } else {
                *(uint32_u *)(v12 - 4) = *(uint32_u *)v7;
            }
            v13 = v10 + 1;
            v10 = v13;
            v5 = (void *)v5 + a2->f0x40_32;
            v6 = (void *)v6 + a2->f0x44_32;
            v7 = v7 + a2->f0x48_32;
        } while (v10 < shadow_1);
        v8 = shadow_3;
    }
    v14 = (void *)this->f0x28_64;
    v15 = ((uint64_t)(uint32_t)v8 << 5) + this->f0x90_64;
    local_88 = 0;
    local_48 = 0;
    v16 = shadow_2;
    local_80 = v15;
    local_a0 = v15 + 4;
    local_98 = v15 + 16;
    local_90 = v15 + 28;
    local_78 = 0;
    local_a8 = (uint64_t)&shadow_1;
    local_60 = 32;
    local_54 = 0;
    local_68 = 32;
    local_64 = 32;
    local_58 = 32;
    VCALL(v14, 25)(v14, &local_a8, v16) /* likely */;
    return shadow_1;
}
