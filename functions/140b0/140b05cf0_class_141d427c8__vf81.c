/* class_141d427c8::vf81 @ 0x140b05cf0
 * name: class_141d427c8::vf81 (vtable); C name class_141d427c8__vf81
 * 197 bytes, 8 blocks, 51 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141d427c8 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141d427c8 vtable_141d427c8 [code]
 * interface:
 *   signature: void class_141d427c8__vf81(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d427c8; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x68_64, f0x70_64, f0x78_32, f0x80_64, f0x88_64 */

struct s_140b05cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b05cf0_32) == 101, "");

struct s_140b05cf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b05cf0_33) == 101, "");

struct s_140b05cf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b05cf0_34) == 101, "");

struct s_140b05cf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b05cf0_35) == 101, "");

// 0x140b05cf0 class_141d427c8__vf81 (197 bytes)
// likely: that there is no result (heuristic)
void class_141d427c8__vf81(struct class_141d427c8 *this, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v7, v8;
    uint32_t v3;
    struct s_140b05cf0_34 *v6;
    int32_t v9, v11;
    struct s_140b05cf0_35 *v10;

    v1 = this->f0x68_64 + 100;
    *(uint8_t *)v1 = *(uint8_t *)v1 & ~((uint32_t)1 << (this->f0x60_32 & 0x1f));
    v2 = this->f0x68_64 + 100;
    v3 = (uint32_t)1 << (a2 & 0x1f);
    *(uint8_t *)v2 = *(uint8_t *)v2 | v3;
    v4 = this->f0x88_64 + 100;
    *(uint8_t *)v4 = *(uint8_t *)v4 & ~((uint32_t)1 << (this->f0x60_32 & 0x1f));
    v5 = this->f0x88_64 + 100;
    *(uint8_t *)v5 = *(uint8_t *)v5 | v3;
    v6 = (struct s_140b05cf0_34 *)this->f0x80_64;
    if (v6 != NULL) {
        v6->f0x64_8 = v6->f0x64_8 & ~((uint32_t)1 << (this->f0x60_32 & 0x1f));
        v7 = this->f0x80_64 + 100;
        *(uint8_t *)v7 = *(uint8_t *)v7 | v3;
    }
    if ((int32_t)this->f0x78_32 < 1) {
        this->f0x60_32 = a2;
        return;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v8 + this->f0x70_64);
        if (v10 != NULL) {
            v10->f0x64_8 = (v10->f0x64_8 & ~((uint32_t)1 << (this->f0x60_32 & 0x1f))) | v3;
        }
        v11 = v9 + 1;
        v8 = v8 + 8;
        v9 = v11;
    } while (v9 < (int32_t)this->f0x78_32);
    this->f0x60_32 = a2;
    return;
}
