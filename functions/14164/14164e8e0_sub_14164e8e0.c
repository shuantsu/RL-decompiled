/* sub_14164e8e0 @ 0x14164e8e0
 * 288 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164e90a sub_14164e710
 *   0x14164e963 (indirect)
 *   0x14164e96e sub_14164ea20
 *   0x14164e9c0 (indirect)
 *   0x14164e9cb sub_14164ea20
 * tail calls:
 *   sub_14164e710
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14164e8e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164e8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14164e8e0_32 * */
    uint8_t _pad_0x28[112];
    uint64_t f0x98_64; /* struct s_14164e8e0_34 * */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* struct s_14164e8e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164e8e0_0) == 176, "");

struct s_14164e8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14164e8e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164e8e0_32) == 24, "");

struct s_14164e8e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[17184];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164e8e0_33) == 17220, "");

struct s_14164e8e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[42];
    uint64_t f0x98_64; /* struct s_14164e8e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164e8e0_34) == 160, "");

struct s_14164e8e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[58];
    uint64_t f0xa8_64; /* struct s_14164e8e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164e8e0_35) == 176, "");

// 0x14164e8e0 sub_14164e8e0 (288 bytes)
// likely: that there is no result (heuristic)
void sub_14164e8e0(struct s_14164e8e0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v10, *v11, *v12;
    struct s_14164e8e0_35 *v2;
    uint64_t v3, v7, v9, v13;
    struct s_14164e8e0_34 *v8;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 24) + 336);
    sub_14164e710(v1, 0x1000015);
    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 0x4340) >> 19) & 1) == 0) {
        v2 = (struct s_14164e8e0_35 *)a1->f0xa8_64;
        for (;;) {
            if (v2 == NULL) {
                sub_14164e710(v1, 0x1000016); return;
            }
            v3 = (uint64_t)v2 + ((uint64_t)v2->f0x6d_8 << 2) + 48;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
            if (((uint8_t)(v2->f0x6a_16 >> 10) & 1) == 0) goto continue_b11;
            v4 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
            v5 = v4 + 104;
            if ((*(uint8_t *)v5 & 2) != 0) {
                v6 = *(ptr_u *)(v4 + 24);
                v7 = VCALL(v6, 108)(v6) /* likely */;
                sub_14164ea20(v4, (uint32_t)v7) /* likely */;
                *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfd;
            }
        continue_b11:
            v2 = (struct s_14164e8e0_35 *)v2->f0xa8_64;
        }
    }
    v8 = (struct s_14164e8e0_34 *)a1->f0x98_64;
    if (v8 == NULL) {
        sub_14164e710(v1, 0x1000016); return;
    }
    do {
        v9 = (uint64_t)v8 + ((uint64_t)v8->f0x6d_8 << 2) + 48;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
        if (((uint8_t)(v8->f0x6a_16 >> 10) & 1) == 0) goto continue_b5;
        v10 = (void *)v8 + ((uint64_t)v8->f0x6d_8 << 2);
        v11 = v10 + 104;
        if ((*(uint8_t *)v11 & 2) != 0) {
            v12 = *(ptr_u *)(v10 + 24);
            v13 = VCALL(v12, 108)(v12) /* likely */;
            sub_14164ea20(v10, (uint32_t)v13) /* likely */;
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfd;
        }
    continue_b5:
        v8 = (struct s_14164e8e0_34 *)v8->f0x98_64;
    } while (v8 != NULL);
    sub_14164e710(v1, 0x1000016); return;
}
