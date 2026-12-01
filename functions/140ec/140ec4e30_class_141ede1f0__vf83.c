/* class_141ede1f0::vf83 @ 0x140ec4e30
 * name: class_141ede1f0::vf83 (vtable); C name class_141ede1f0__vf83
 * 244 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141ede1f0 (slot 83, overrides class_141eddf40::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141ede1f0 vtable_141ede1f0 [code]
 * interface:
 *   signature: void class_141ede1f0__vf83(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ede1f0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x90_64, f0xa8_64, f0xb8_64, f0xc0_32 */

struct s_140ec4e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[1684];
    uint32_t f0x83c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec4e30_32) == 2112, "");

struct s_140ec4e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec4e30_33) == 636, "");

struct s_140ec4e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec4e30_34) == 668, "");

struct s_140ec4e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint8_t f0x27c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec4e30_35) == 637, "");

// 0x140ec4e30 class_141ede1f0__vf83 (244 bytes)
// likely: that there is no result (heuristic)
void class_141ede1f0__vf83(struct class_141ede1f0 *this, int32_t a2)
{
    uint64_t v1, v2, v6, v8;
    uint32_t v3, v10, v11;
    uint128_t v4;
    struct s_140ec4e30_32 *v5;
    int32_t v7, v12;
    struct s_140ec4e30_33 *v9;

    v1 = a2;
    *(uint64_u *)(this->f0x40_64 + 416) = *(uint64_u *)(v1 * 112 + this->f0x90_64 + 104);
    v2 = v1 * 384 + this->f0xa8_64;
    v3 = *(uint32_u *)(v2 + 32);
    v4 = *(uint128_u *)(v2 + 16);
    v5 = (struct s_140ec4e30_32 *)this->f0x40_64;
    *(uint128_u *)((void *)v5 + 2076) = *(uint128_u *)v2;
    *(uint128_u *)((void *)v5 + 2092) = v4;
    v5->f0x83c_32 = v3;
    if ((int32_t)this->f0xc0_32 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = this->f0xb8_64 + v6;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) goto continue_b5;
        v10 = *(uint32_u *)(*(uint64_u *)(v8 + 8) + v1 * 12);
        v11 = v9->f0x278_32;
        if (((uint8_t)((v11 >> 4) ^ v10) & 1) != 0) {
            v9->f0x278_32 = (((v10 << 4) ^ v11) & 0x10) ^ v11;
            *(uint32_u *)(*(uint64_u *)v8 + 664) = 0;
            *(uint8_t *)(*(uint64_u *)v8 + 636) = 0;
        }
    continue_b5:
        v12 = v7 + 1;
        v6 = v6 + 40;
        v7 = v12;
    } while (v7 < (int32_t)this->f0xc0_32);
    return;
}
