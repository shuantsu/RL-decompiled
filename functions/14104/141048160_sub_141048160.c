/* sub_141048160 @ 0x141048160
 * 557 bytes, 26 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410481f4 sub_141046d00
 *   0x14104820d sub_141046b30
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141048160(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141048160_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048160_2) == 16, "");

struct s_141048160_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64; /* struct s_141048160_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048160_32) == 40, "");

struct s_141048160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048160_33) == 56, "");

struct s_141048160_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048160_34) == 20, "");

struct s_141048160_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048160_35) == 16, "");

struct s_141048160_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048160_36) == 16, "");

struct s_141048160_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048160_37) == 20, "");

// 0x141048160 sub_141048160 (557 bytes)
// likely: the result (heuristic)
uint64_t sub_141048160(void *a1, uint16_t a2, struct s_141048160_2 *a3, struct s_141048160_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141048160_37 *v1;
    struct s_141048160_36 *v2;
    struct s_141048160_35 *v3;
    struct s_141048160_34 *v4;
    uint16_t v5, v20;
    void *v6, *v15, *v17;
    struct s_141048160_32 *v7;
    struct s_141048160_33 *v8;
    uint8_t v9, v10, v11, v12, v13, v14;
    uint64_t v16, v18;
    struct s_141048160_2 *v19;

    v1 = (struct s_141048160_37 *)a7;
    v2 = (struct s_141048160_36 *)a5;
    v3 = (struct s_141048160_35 *)a6;
    v4 = (struct s_141048160_34 *)a8;
    if (a2 == 0) {
        return (uint64_t)a1;
    }
    v5 = 0;
    v6 = a1;
    do {
        v7 = *(ptr_u *)a1;
        v8 = (struct s_141048160_33 *)v7->f0x20_64;
        v9 = v7->f0x0_32;
        sub_141046d00((void *)v7 + 4, v8, v8->f0x28_64, v9) /* likely */;
        sub_141046b30((void *)v7 + 16, (void *)v8 + 20, v8->f0x30_64, v9) /* likely */;
        v10 = v7->f0x19_8;
        v11 = v7->f0xd_8 & 4;
        v12 = v10 & v7->f0xd_8 & 8;
        v13 = v10 & 4;
        if (f32_lessgreater(v7->f0x4_f32, v7->f0x8_f32)) {
            v14 = 1;
        } else if (f32_lessgreater(v7->f0x10_f32, v7->f0x14_f32)) {
            v14 = 1;
        } else {
            v14 = 0;
        }
        if (v12 != 0) {
            if (v11 == 0) {
                if (v13 == 0) {
                    if (v14 == 0) {
                        *(uint16_u *)(v3->f0x0_64 + ((uint64_t)v3->f0x8_32 << 1)) = v5;
                        v3->f0x8_32 = v3->f0x8_32 + 1;
                        v3->f0xc_32 = v3->f0xc_32 + v9;
                        goto continue_141048347;
                    }
                    *(uint16_u *)(v2->f0x0_64 + ((uint64_t)v2->f0x8_32 << 1)) = v5;
                    v2->f0x8_32 = v2->f0x8_32 + 1;
                    v2->f0xc_32 = v2->f0xc_32 + v9;
                    goto continue_141048347;
                }
                if (v14 != 0) {
                    v15 = (void *)v1->f0x0_64;
                    *(uint16_u *)(v15 + ((uint64_t)v1->f0xc_32 << 1)) = *(uint16_u *)(v15 + ((uint64_t)v1->f0x8_32 << 1));
                    v16 = v1->f0x8_32;
                    v1->f0xc_32 = v1->f0xc_32 + 1;
                    *(uint16_u *)(v1->f0x0_64 + (v16 << 1)) = v5;
                    v1->f0x8_32 = v1->f0x8_32 + 1;
                    v1->f0x10_32 = v1->f0x10_32 + v9;
                    goto continue_141048347;
                }
                v17 = (void *)v4->f0x0_64;
                *(uint16_u *)(v17 + ((uint64_t)v4->f0xc_32 << 1)) = *(uint16_u *)(v17 + ((uint64_t)v4->f0x8_32 << 1));
                v18 = v4->f0x8_32;
                v4->f0xc_32 = v4->f0xc_32 + 1;
                *(uint16_u *)(v4->f0x0_64 + (v18 << 1)) = v5;
                v4->f0x8_32 = v4->f0x8_32 + 1;
            } else {
                if (v13 != 0) {
                    v19 = a3;
                    goto L_b11;
                }
                if (v14 != 0) {
                    *(uint16_u *)(v1->f0x0_64 + ((uint64_t)v1->f0xc_32 << 1)) = v5;
                    v1->f0xc_32 = v1->f0xc_32 + 1;
                    v1->f0x10_32 = v1->f0x10_32 + v9;
                    goto continue_141048347;
                }
                *(uint16_u *)(v4->f0x0_64 + ((uint64_t)v4->f0xc_32 << 1)) = v5;
                v4->f0xc_32 = v4->f0xc_32 + 1;
            }
            v4->f0x10_32 = v4->f0x10_32 + v9;
            goto continue_141048347;
        }
        v19 = a4;
    L_b11:
        *(uint16_u *)(v19->f0x0_64 + ((uint64_t)v19->f0x8_32 << 1)) = v5;
        v19->f0x8_32 = v19->f0x8_32 + 1;
        v19->f0xc_32 = v19->f0xc_32 + v9;
    continue_141048347:
        v20 = v5 + 1;
        a1 = v6 + 8;
        v5 = v20;
        v6 = a1;
    } while (v5 < a2);
    return (uint64_t)a1;
}
