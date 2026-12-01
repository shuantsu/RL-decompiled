/* sub_1415b08b0 @ 0x1415b08b0
 * 301 bytes, 9 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b08dc sub_141616f10
 *   0x1415b091c sub_14165d0e0
 *   0x1415b0930 sub_14157ac90
 *   0x1415b0976 sub_1413f42f0
 *   0x1415b09b9 sub_141650600
 *   0x1415b09c0 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415b08b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415b08b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b08b0_2) == 20, "");

struct s_1415b08b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b08b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b08b0_32) == 136, "");

struct s_1415b08b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b08b0_33) == 937, "");

struct s_1415b08b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b08b0_34) == 124, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x1415b08b0 sub_1415b08b0 (301 bytes)
// likely: the result (heuristic)
void *sub_1415b08b0(struct class_1420251b0 *a1, void *a2, struct s_1415b08b0_2 *a3, void *a4, uint64_t a5)
{
    struct s_1415b08b0_33 *v1;
    struct s_1415b08b0_34 *v2;
    uint64_t v3, v4;
    uint32_t v5;
    uint32_t local_28;

    *(uint64_u *)a2 = 0;
    sub_141616f10(&local_28, a4);
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165d0e0(v1, a2, *(uint64_u *)((void *)v1 + (v1->f0x3a8_8 != 0 ? (uint32_t)816 : 808)), 1, &local_28) /* likely */;
    sub_14157ac90(*(uint64_u *)a2 + 80, a5);
    v2 = *(ptr_u *)a2;
    v2->f0x60_32 = a3->f0x0_32;
    v2->f0x64_32 = a3->f0x4_32;
    v2->f0x68_32 = a3->f0x8_32;
    v2->f0x6c_8 = a3->f0xc_8;
    v2->f0x70_8 = a3->f0x10_8;
    v2->f0x71_8 = a3->f0x11_8;
    v2->f0x72_8 = a3->f0x12_8;
    v2->f0x73_8 = a3->f0x13_8;
    if (v2->f0x6c_8 == 0) {
        v2->f0x6c_8 = (uint8_t)sub_1413f42f0((void *)v2 + 96);
    }
    v3 = *(uint64_u *)a2 + 92;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    v4 = *(uint64_u *)a2 + 92;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfd;
    if (v1->f0x3a8_8 != 0) {
        *(uint32_u *)(*(uint64_u *)a2 + 120) = (int8_t)a3->f0x11_8;
    }
    v5 = local_28;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    return a2;
}
