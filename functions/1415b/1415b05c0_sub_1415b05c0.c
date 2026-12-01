/* sub_1415b05c0 @ 0x1415b05c0
 * 245 bytes, 5 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b05e7 sub_141616f10
 *   0x1415b0611 sub_14165d0e0
 *   0x1415b0625 sub_14157ac90
 *   0x1415b0685 sub_141650600
 *   0x1415b069d sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415b05c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415b05c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[5];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b05c0_2) == 28, "");

struct s_1415b05c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b05c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b05c0_32) == 136, "");

struct s_1415b05c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b05c0_33) == 832, "");

struct s_1415b05c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b05c0_34) == 120, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x1415b05c0 sub_1415b05c0 (245 bytes)
// likely: the result (heuristic)
void *sub_1415b05c0(struct class_1420251b0 *a1, void *a2, struct s_1415b05c0_2 *a3, void *a4, uint64_t a5)
{
    struct s_1415b05c0_33 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint32_t local_28;

    *(uint64_u *)a2 = 0;
    sub_141616f10(&local_28, a4);
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165d0e0(v1, a2, v1->f0x338_64, 1, &local_28) /* likely */;
    sub_14157ac90(*(uint64_u *)a2 + 80, a5);
    v2 = *(uint64_u *)a2 + 92;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    v3 = *(uint64_u *)a2 + 92;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfd;
    *(uint32_u *)(*(uint64_u *)a2 + 96) = a3->f0x8_32;
    *(uint32_u *)(*(uint64_u *)a2 + 100) = (int8_t)a3->f0x11_8;
    *(uint64_u *)(*(uint64_u *)a2 + 104) = v_fconvert32to64x2((uint64_t)a3->f0x14_32);
    *(uint64_u *)(*(uint64_u *)a2 + 112) = v_fconvert32to64x2((uint64_t)a3->f0x18_32);
    v4 = local_28;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return a2;
        }
        sub_141650390(&local_28);
    }
    return a2;
}
