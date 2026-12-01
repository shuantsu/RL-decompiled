/* sub_14136a040 @ 0x14136a040
 * 430 bytes, 20 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136a084 (indirect)
 *   0x14136a169 sub_14136af60
 *   0x14136a192 sub_1413695d0
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14136a040(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136a040_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14136a040_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14136a040_16 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a040_1) == 32, "");

struct s_14136a040_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a040_3) == 28, "");

struct s_14136a040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a040_32) == 24, "");

struct s_14136a040_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14136a040_16 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14136a040_1 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a040_16) == 88, "");

struct s_14136a040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a040_33) == 176, "");

struct s_14136a040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_14136a040_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a040_34) == 192, "");

// 0x14136a040 sub_14136a040 (430 bytes)
// likely: the result (heuristic)
struct s_14136a040_16 *sub_14136a040(uint32_t a1, struct s_14136a040_1 *a2, uint64_t a3, struct s_14136a040_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_14136a040_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8, v9, v10, v12, v14, v15;
    void *v4, *v13, *v16;
    struct s_14136a040_16 *v5;
    bool v6;
    struct s_14136a040_33 *v11;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14136a040_32 *)a2->f0x0_64;
    v2 = a4->f0x8_32;
    v3 = (a3 + 7) & 0xfffffffffffffff8;
    v4 = (void *)v1->f0x10_64;
    v5 = (struct s_14136a040_16 *)VCALL(v4, 10)(v4, v3 + ((uint64_t)v2 << 3), 0) /* likely */;
    shadow_1 = (uint64_t)v5;
    if (v5 == NULL) {
        return v5;
    }
    v5->f0x1c_32 = a1;
    v5->f0x10_64 = (uint64_t)a2;
    v5->f0x30_32 = a4->f0x18_32;
    v5->f0x34_32 = v2;
    v5->f0x38_64 = (uint64_t)v5 + v3;
    v6 = v2 == 0;
    if (!v6) {
        v7 = 0;
        v8 = v2;
        do {
            *(uint64_u *)(v5->f0x38_64 + (v7 << 3)) = *(uint64_u *)(a4->f0x10_64 * v7 + a4->f0x0_64);
            v7 = v7 + 1;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v5->f0x20_64 = (uint64_t)&v5->f0x20_64;
    v5->f0x28_64 = (uint64_t)&v5->f0x20_64;
    v5->f0x40_64 = a5;
    v5->f0x48_32 = a6;
    v5->f0x4c_32 = a7;
    v5->f0x50_64 = 0;
    if (a1 != 0) {
        *(ptr_u *)(*(uint64_u *)v5->f0x38_64 + 184) = v5;
    } else {
        if (!v6) {
            v9 = 0;
            v10 = v2;
            do {
                v11 = *(ptr_u *)(a4->f0x10_64 * v9 + a4->f0x0_64);
                v12 = v11->f0xa0_64;
                if (v12 < 3) {
                    v13 = (void *)v11 + 168;
                } else {
                    v13 = (void *)v11->f0xa8_64;
                }
                if (v12 != 0) {
                    v14 = 0;
                    do {
                        if (*(uint64_u *)(v13 + (v14 << 3)) == (uint64_t)v5) goto continue_b15;
                        v14 = v14 + 1;
                    } while (v14 < v12);
                }
                v15 = sub_14136af60((void *)v11 + 160, v12);
                if (v15 != 0) {
                    *(ptr_u *)v15 = v5;
                }
            continue_b15:
                v9 = v9 + 1;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        v16 = (void *)v1 + 152;
        sub_1413695d0(v16, v16, &shadow_1, v5->f0x30_32);
    }
    v5->f0x18_32 = 0;
    v5->f0x8_64 = a2->f0x10_64;
    v5->f0x0_64 = (uint64_t)a2 + 8;
    *(ptr_u *)a2->f0x10_64 = v5;
    a2->f0x10_64 = (uint64_t)v5;
    a2->f0x18_64 = a2->f0x18_64 + v5->f0x40_64;
    return v5;
}
