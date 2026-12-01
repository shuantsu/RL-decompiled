/* sub_140271910 @ 0x140271910
 * 516 bytes, 24 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027198b sub_1402c4250
 *   0x1402719dc memcpy (import)
 *   0x140271a33 sub_1402c4290
 *   0x140271aa4 (indirect)
 *   0x140271aea (indirect)
 *   0x140271aff __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60d80 slot 8, class_141a62640 slot 8
 * vtable slots:
 *   slot 8 of 0x141a60d80 vtable_141a60d80 [code]
 *   slot 8 of 0x141a62640 vtable_141a62640 [code]
 * interface:
 *   signature: void sub_140271910(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i16 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf21 at 0x1402b15f7, through class_141a62750::vf8
 * virtual caller (likely): class_141a62750::vf20 at 0x1402b17bb, through class_141a62750::vf8
 */
struct class_141a60d80; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x18_64, f0x20_8, f0x28_64, f0x58_64 */

struct s_140271910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64; /* struct s_140271910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271910_1) == 216, "");

struct s_140271910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271910_32) == 12, "");

struct class_141a60a38; /* likely: a class, its layout is in types.h */

// 0x140271910 sub_140271910 (516 bytes)
// likely: that there is no result (heuristic)
void sub_140271910(struct class_141a60d80 *this, struct s_140271910_1 *a2, uint16_t a3, uint16_t a4)
{
    int32_t v1, v3, v6, v10, v11;
    uint32_t v2, v5;
    void *v4, *v9;
    uint64_t v7, v8, v13, v14;
    int64_t v12;
    struct s_140271910_32 *v15;
    uint128_t v16, v17, v18;
    struct class_141a60a38 *v19;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = this->f0x10_32;
    v2 = this->f0xc_32;
    if (v2 == (uint32_t)v1) {
        if (v2 == 0) {
            v3 = 1;
        } else {
            v3 = v2 << 1;
        }
        if (v1 < v3) {
            if (v3 == 0) {
                v4 = NULL;
            } else {
                v4 = (void *)sub_1402c4250((int64_t)v3 << 3, 16) /* likely */;
            }
            v5 = this->f0xc_32;
            if ((int32_t)v5 < 1 || v5 < 2) {
                v6 = 0;
            } else {
                v7 = this->f0x18_64;
                v8 = (int64_t)(int32_t)(v5 - 1) << 3;
                v9 = v4 + v8;
                if (((uint64_t)v4 > v7 + v8 || (uint64_t)v9 < v7) && ((uint64_t)v4 > (uint64_t)&this->f0x18_64 || (uint64_t)v9 < (uint64_t)&this->f0x18_64)) {
                    memcpy(v4, v7, (int64_t)(int32_t)v5 << 3, v9) /* likely */;
                    v10 = 0;
                    do {
                        v11 = v10 + 1;
                        v10 = v11;
                    } while (v10 < (int32_t)v5);
                    v6 = v11;
                } else {
                    v6 = 0;
                }
            }
            if (v6 < (int32_t)v5) {
                v12 = v6;
                do {
                    v13 = v12 << 3;
                    *(uint64_u *)(v4 + v13) = *(uint64_u *)(this->f0x18_64 + v13);
                    v12 = v12 + 1;
                } while (v12 < (int32_t)v5);
            }
            v14 = this->f0x18_64;
            if (v14 != 0 && this->f0x20_8 != 0) {
                sub_1402c4290(v14);
            }
            this->f0x18_64 = (uint64_t)v4;
            this->f0x20_8 = 1;
            this->f0x10_32 = v3;
        }
    }
    *(ptr_u *)(this->f0x18_64 + ((int64_t)(int32_t)this->f0xc_32 << 3)) = a2;
    this->f0xc_32 = this->f0xc_32 + 1;
    v15 = (struct s_140271910_32 *)a2->f0xd0_64;
    v16 = *(uint128_u *)((void *)a2 + 32);
    local_98 = *(uint128_u *)((void *)a2 + 16);
    v17 = *(uint128_u *)((void *)a2 + 48);
    local_88 = v16;
    v18 = *(uint128_u *)((void *)a2 + 64);
    local_78 = v17;
    local_68 = v18;
    VCALL(v15, 2)(v15, &local_98, local_a8, local_b8) /* likely */;
    v19 = (struct class_141a60a38 *)this->f0x58_64;
    a2->f0xc8_64 = v19->vt->vf1(v19, local_a8, local_b8, *(uint32_u *)(a2->f0xd0_64 + 8), a2, a3, a4, this->f0x28_64, 0) /* likely */;
    return;
}
