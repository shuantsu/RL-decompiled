/* class_141c7ceb0::vf33 @ 0x1406f14a0
 * name: class_141c7ceb0::vf33 (vtable); C name class_141c7ceb0__vf33
 * 430 bytes, 16 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c7ceb0 (slot 33, overrides class_141b9cd78::vf33) [likely]
 * vtable slots:
 *   slot 33 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 * interface:
 *   signature: i64@rax class_141c7ceb0__vf33(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9cd78::vf31 at 0x14093a7a9, through class_141b9cd78::vf33
 * virtual caller (likely): class_141b9cd78::vf32 at 0x14093c491, through class_141b9cd78::vf33
 */
struct class_141c7ceb0; /* likely: a class, its layout is in types.h; fields used here: f0x170_8, f0x178_64, f0x188_64, f0x190_64 */

struct s_1406f14a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f14a0_32) == 104, "");

struct s_1406f14a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[100];
    uint64_t f0x198_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f14a0_33) == 416, "");

struct s_1406f14a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[32];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f14a0_34) == 236, "");

struct s_1406f14a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f14a0_35) == 68, "");

// 0x1406f14a0 class_141c7ceb0__vf33 (430 bytes)
// likely: the result (heuristic)
uint64_t class_141c7ceb0__vf33(struct class_141c7ceb0 *this, int32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v14, v16, v17;
    struct s_1406f14a0_34 *v2;
    struct s_1406f14a0_33 *v3;
    uint64_t v4, v5, v7, v9, v10, v11, v12;
    void *v6, *v8, *v13;
    struct s_1406f14a0_35 *v15;

    v1 = a7;
    v2 = (struct s_1406f14a0_34 *)a5;
    v3 = *(ptr_u *)(*(uint64_u *)(this->f0x188_64 + 96) + ((int64_t)a2 << 3));
    v4 = v2->f0xc0_64;
    v5 = (v4 == 0 ? (uint64_t)v2 : 0) | v4;
    if (a6 == 0) {
        v6 = (void *)(v5 + 128);
        v7 = a3;
        v8 = (void *)(v5 + 136);
        v9 = v7 * 80 + v3->f0x198_64;
        v2->f0xe8_32 = v2->f0xe8_32 & 0xfffff81f;
        if (a2 != 0) {
            *(ptr_u *)v6 = (void *)v3 + 240;
            *(uint32_u *)v8 = *(uint32_u *)(v9 + 36);
            v10 = *(uint32_u *)(v9 + 40);
        } else if ((this->f0x170_8 & 1) == 0) {
            *(ptr_u *)v6 = (void *)v3 + 240;
            v11 = *(uint64_u *)(*(uint64_u *)(this->f0x178_64 + (v7 << 4)) + ((int64_t)a4 << 3));
            *(uint32_u *)v8 = v11;
            v10 = v11 >> 32;
        } else {
            *(uint64_u *)v6 = this->f0x190_64 + 8;
            v12 = *(uint64_u *)*(uint64_u *)(this->f0x178_64 + (v7 << 4));
            *(uint32_u *)v8 = v12;
            v10 = v12 >> 32;
        }
        *(uint32_u *)(v5 + 140) = v10;
        v13 = (void *)v2 + 232;
    } else {
        if (a2 != 0 || (this->f0x170_8 & 1) == 0) {
            v6 = (void *)(v5 + 128);
            *(ptr_u *)v6 = (void *)v3 + 240;
            v14 = mulhi_s32(v3->f0x130_32, 0x55555556);
        } else {
            v15 = (struct s_1406f14a0_35 *)this->f0x190_64;
            v6 = (void *)(v5 + 128);
            *(ptr_u *)v6 = (void *)v15 + 8;
            v14 = mulhi_s32(v15->f0x40_32, 0x55555556);
        }
        v8 = (void *)(v5 + 136);
        v16 = v14 >> 31;
        *(uint32_u *)(v5 + 140) = v14 + v16;
        v2->f0xe8_32 = v2->f0xe8_32 & 0xfffff81f;
        *(uint32_u *)v8 = 0;
        v2->f0xe8_32 = v2->f0xe8_32 | 0x10;
        v13 = (void *)v2 + 232;
        v10 = v16;
    }
    if (v1 != 0) {
        *(ptr_u *)v6 = (void *)v3 + 512;
        *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffa3f;
        *(uint32_u *)v13 = *(uint32_u *)v13 | 0x220;
        v17 = *(uint32_u *)v8 << 2;
        *(uint32_u *)v8 = v17;
        v10 = v17;
    }
    return v10;
}
