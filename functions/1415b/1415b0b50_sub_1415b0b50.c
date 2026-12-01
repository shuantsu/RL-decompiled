/* sub_1415b0b50 @ 0x1415b0b50
 * 455 bytes, 17 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b0b78 sub_141616f10
 *   0x1415b0bb6 sub_14165d0e0
 *   0x1415b0bca sub_14157ac90
 *   0x1415b0ca8 sub_1415b4710
 *   0x1415b0cf2 sub_141650600
 *   0x1415b0cf9 sub_141650390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415b0b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415b0b50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0b50_2) == 20, "");

struct s_1415b0b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b0b50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0b50_32) == 136, "");

struct s_1415b0b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415b0b50_35 * */
    uint8_t _pad_0x2e0[200];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0b50_33) == 937, "");

struct s_1415b0b50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t f0x85_8;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0b50_34) == 148, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b0b50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0b50_35) == 24, "");

struct s_1415b0b50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0b50_36) == 64, "");

// 0x1415b0b50 sub_1415b0b50 (455 bytes)
// likely: the result (heuristic)
void *sub_1415b0b50(struct class_1420251b0 *a1, void *a2, struct s_1415b0b50_2 *a3, void *a4, uint64_t a5)
{
    struct s_1415b0b50_33 *v1;
    struct s_1415b0b50_34 *v2, *v4, *v8;
    uint64_t v3;
    uint8_t v5;
    struct s_1415b0b50_36 *v6;
    uint32_t v7, v9, v10, v11;
    uint32_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    *(uint64_u *)a2 = 0;
    sub_141616f10(&local_38, a4);
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165d0e0(v1, a2, *(uint64_u *)((void *)v1 + (v1->f0x3a8_8 != 0 ? (uint32_t)800 : 792)), 1, &local_38) /* likely */;
    sub_14157ac90(*(uint64_u *)a2 + 80, a5);
    v2 = *(ptr_u *)a2;
    if (((a3->f0x0_32 - 8192) & 0xffffdfff) == 0) {
        v2->f0x5c_8 = v2->f0x5c_8 & 0xfe;
    } else {
        v2->f0x5c_8 = v2->f0x5c_8 | 1;
    }
    v3 = *(uint64_u *)a2 + 92;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfd;
    *(uint8_t *)(*(uint64_u *)a2 + 132) = (a3->f0x12_8 >> 2) & 1;
    *(uint8_t *)(*(uint64_u *)a2 + 133) = (a3->f0x12_8 >> 1) & 1;
    *(uint8_t *)(*(uint64_u *)a2 + 134) = a3->f0x12_8 & 1;
    *(uint32_u *)(*(uint64_u *)a2 + 96) = (int8_t)a3->f0x13_8;
    if (v1->f0x3a8_8 != 0) {
        v4 = *(ptr_u *)a2;
        v4->f0x88_32 = (int8_t)a3->f0x11_8;
        v4->f0x90_32 = a3->f0x10_8;
        v4->f0x8c_32 = a3->f0xc_8;
    }
    v5 = a3->f0x11_8;
    if (v5 > 5) {
        v6 = NULL;
    } else {
        v6 = (struct s_1415b0b50_36 *)((uint64_t)(uint32_t)(int8_t)v5 * 80 + 4712 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16));
    }
    v7 = v6->f0x3c_32;
    v8 = *(ptr_u *)a2;
    shadow_0 = v6->f0x38_32;
    shadow_0_4 = v7;
    sub_1415b4710(v8, &shadow_0);
    v9 = a3->f0x0_32;
    if (v9 == 8192 || v9 == 0x4000 || v9 + 0xfefffff6 < 2) {
        v10 = v6->f0x34_32;
    } else {
        v10 = v6->f0x30_32;
    }
    *(uint32_u *)(*(uint64_u *)a2 + 128) = v10;
    v11 = local_38;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    return a2;
}
