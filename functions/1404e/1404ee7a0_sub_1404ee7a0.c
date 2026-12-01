/* sub_1404ee7a0 @ 0x1404ee7a0
 * 735 bytes, 23 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ee7e4 sub_1405778a0
 *   0x1404ee85d (indirect)
 *   0x1404ee878 sub_1405778a0
 *   0x1404ee8e6 (indirect)
 *   0x1404ee901 sub_1405778a0
 *   0x1404ee96e (indirect)
 *   0x1404ee98f sub_1405778a0
 *   0x1404ee9dd (indirect)
 *   0x1404ee9ee (indirect)
 *   0x1404eea3b sub_1404ec9b0
 *   0x1404eea52 sub_1404ec6d0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c17cc g_1423c17cc read 4
 *   0x1423c17d8 g_1423c17d8 read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_1404ee7a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_1404ee7a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[182];
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint16_t f0x124_16;
    uint16_t f0x126_16;
    uint16_t f0x128_16;
    uint16_t f0x12a_16;
    uint16_t f0x12c_16;
    uint16_t f0x12e_16;
    uint8_t _pad_0x130[60];
    uint16_t f0x16c_16;
    uint16_t f0x16e_16;
    uint16_t f0x170_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee7a0_0) == 370, "");

struct s_1404ee7a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404ee7a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee7a0_3) == 24, "");

struct s_1404ee7a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee7a0_2) == 16, "");

struct s_1404ee7a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404ee7a0_32 * */
    uint64_t f0x10_64; /* struct s_1404ee7a0_33 * */
    uint64_t f0x18_64; /* struct s_1404ee7a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee7a0_1) == 32, "");

struct s_1404ee7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee7a0_32) == 64, "");

struct s_1404ee7a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee7a0_33) == 64, "");

struct s_1404ee7a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee7a0_34) == 64, "");

struct s_1404ee7a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[52];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee7a0_35) == 80, "");

struct s_1404ec6d0_2; /* likely: accessed elsewhere (types.h) */

// 0x1404ee7a0 sub_1404ee7a0 (735 bytes)
// likely: the result (heuristic)
uint64_t sub_1404ee7a0(struct s_1404ee7a0_0 *a1, struct s_1404ee7a0_1 *a2, struct s_1404ee7a0_2 *a3, struct s_1404ee7a0_3 *a4, uint64_t a5)
{
    uint8_t v1, v5, v9;
    struct s_1404ee7a0_32 *v2;
    uint64_t v3, v7, v11;
    void *v4, *v8, *v12, *v16, *v17;
    struct s_1404ee7a0_33 *v6;
    struct s_1404ee7a0_34 *v10;
    uint16_t v13, v14;
    uint32_t v15;
    uint128_t v18;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x20_8 & 1;
    v2 = (struct s_1404ee7a0_32 *)a2->f0x8_64;
    local_38 = a3->f0x0_32;
    if (v1 == 0) {
        sub_1405778a0(a1);
    }
    v3 = a1->f0x60_64;
    if (a1->f0x120_16 != 0) {
        v2->f0x38_64 = *(uint64_u *)&g_1423d18b8;
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 107)(v4, v3, a1->f0x11e_16, a1->f0x122_16, v2->f0x30_64, v2->f0x28_64, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v5 = a1->f0x20_8 & 1;
    v6 = (struct s_1404ee7a0_33 *)a2->f0x10_64;
    local_34 = a3->f0x4_32;
    if (v5 == 0) {
        sub_1405778a0(a1);
    }
    v7 = a1->f0x60_64;
    if (a1->f0x126_16 != 0) {
        v6->f0x38_64 = *(uint64_u *)&g_1423d18b8;
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 107)(v8, v7, a1->f0x124_16, a1->f0x128_16, v6->f0x30_64, v6->f0x28_64, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v9 = a1->f0x20_8 & 1;
    v10 = (struct s_1404ee7a0_34 *)a2->f0x18_64;
    local_30 = a3->f0x8_32;
    if (v9 == 0) {
        sub_1405778a0(a1);
    }
    v11 = a1->f0x60_64;
    if (a1->f0x12c_16 != 0) {
        v10->f0x38_64 = *(uint64_u *)&g_1423d18b8;
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 107)(v12, v11, a1->f0x12a_16, a1->f0x12e_16, v10->f0x30_64, v10->f0x28_64, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v13 = a1->f0x170_16;
    local_2c = a3->f0xc_32;
    if (v13 != 0) {
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v14 = a1->f0x170_16;
        v15 = v14 > 15 ? 16 : (uint32_t)v14;
        if (v15 != 0) {
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 134)(v16, a1->f0x60_64, a1->f0x16c_16, a1->f0x16e_16, v15, &local_38, 0xffffffff) /* likely */;
        }
    }
    v17 = *(ptr_u *)(a4->f0x10_64 + 16);
    v18 = VCALL(v17, 4)(v17) /* likely */;
    if (*(uint32_u *)(a4->f0x10_64 + 76) == 0) {
        v18 = 0x3f800000;
    }
    if (*(uint32_u *)&g_1423c17cc != 0 && *(uint32_u *)&g_1423c17d8 == 0) {
        v18 = 0x3f800000;
    }
    sub_1404ec9b0((void *)a1 + 316, a1, v18, (void *)a4 + 320, (void *)a4 + 304);
    return sub_1404ec6d0((void *)a1 + 334, a1, a5);
}
