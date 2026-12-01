/* class_141ce8f10::vf1 @ 0x14093a4c0
 * name: class_141ce8f10::vf1 (vtable); C name class_141ce8f10__vf1
 * 262 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093a525 (indirect)
 *   0x14093a540 (indirect)
 *   0x14093a5b0 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_141ce8f10 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141ce8f10 vtable_141ce8f10 [code]
 * interface:
 *   signature: i64@rax class_141ce8f10__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8f10; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32 */

struct s_14093a4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a4c0_32) == 732, "");

struct s_14093a4c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a4c0_33) == 32, "");

// 0x14093a4c0 class_141ce8f10__vf1 (262 bytes)
// likely: the result (heuristic)
void *class_141ce8f10__vf1(struct class_141ce8f10 *this, void *a2)
{
    struct s_14093a4c0_32 *v1;
    int32_t v2;
    struct s_14093a4c0_33 *v3;
    bool v4;
    uint32_t v5;
    uint64_t v6;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_c8;
    uint32_t local_a8;
    uint8_t local_88[112];

    v1 = (struct s_14093a4c0_32 *)this->f0x28_64;
    v2 = this->f0x30_32;
    if (v2 >= (int32_t)v1->f0x2d8_32) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(((int64_t)v2 << 6) + v1->f0x2d0_64 + 32);
        v4 = v3 == NULL;
        if (!v4) {
            v3->f0x1c_32 = v3->f0x1c_32 + 1;
        }
        if (!v4) {
            v5 = v3->f0x1c_32;
            v3->f0x1c_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 10)(v3) /* likely */;
            }
        }
    }
    if (v3 == NULL) {
        local_f8 = u128(0x3f80000000000000, 0x0);
        local_e8 = u128(0x3f80000000000000, 0x0);
        local_c8 = u128(0x3f80000000000000, 0x0);
        local_a8 = 0;
        v6 = (uint64_t)&local_f8;
    } else {
        v6 = VCALL(v3, 5)(v3, local_88) /* likely */;
    }
    *(uint128_u *)a2 = *(uint128_u *)v6;
    *(uint128_u *)(a2 + 16) = *(uint128_u *)(v6 + 16);
    *(uint128_u *)(a2 + 32) = *(uint128_u *)(v6 + 32);
    *(uint128_u *)(a2 + 48) = *(uint128_u *)(v6 + 48);
    *(uint128_u *)(a2 + 64) = *(uint128_u *)(v6 + 64);
    *(uint128_u *)(a2 + 80) = *(uint128_u *)(v6 + 80);
    *(uint128_u *)(a2 + 96) = *(uint128_u *)(v6 + 96);
    return a2;
}
