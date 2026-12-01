/* sub_1404ee530 @ 0x1404ee530
 * 611 bytes, 19 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ee57c sub_1405778a0
 *   0x1404ee5f7 (indirect)
 *   0x1404ee612 sub_1405778a0
 *   0x1404ee680 (indirect)
 *   0x1404ee6a1 sub_1405778a0
 *   0x1404ee6ef (indirect)
 *   0x1404ee700 (indirect)
 *   0x1404ee74f sub_1404ec9b0
 *   0x1404ee766 sub_1404ec6d0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423c17cc g_1423c17cc read 4
 *   0x1423c17d8 g_1423c17d8 read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_1404ee530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_1404ee530_0 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x12a[66];
    uint16_t f0x16c_16;
    uint16_t f0x16e_16;
    uint16_t f0x170_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee530_0) == 370, "");

struct s_1404ee530_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404ee530_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee530_3) == 24, "");

struct s_1404ee530_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee530_2) == 12, "");

struct s_1404ee530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404ee530_32 * */
    uint64_t f0x10_64; /* struct s_1404ee530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee530_1) == 24, "");

struct s_1404ee530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee530_32) == 64, "");

struct s_1404ee530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee530_33) == 64, "");

struct s_1404ee530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[52];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee530_34) == 80, "");

struct s_1404ec6d0_2; /* likely: accessed elsewhere (types.h) */

// 0x1404ee530 sub_1404ee530 (611 bytes)
// likely: the result (heuristic)
uint64_t sub_1404ee530(struct s_1404ee530_0 *a1, struct s_1404ee530_1 *a2, struct s_1404ee530_2 *a3, struct s_1404ee530_3 *a4, uint64_t a5)
{
    uint8_t v1, v5;
    struct s_1404ee530_32 *v2;
    uint64_t v3, v7;
    void *v4, *v8, *v12, *v13;
    struct s_1404ee530_33 *v6;
    uint16_t v9, v10;
    uint32_t v11;
    uint128_t v14;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x20_8 & 1;
    v2 = (struct s_1404ee530_32 *)a2->f0x8_64;
    local_38 = a3->f0x0_32;
    local_2c = 0x3f800000;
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
    v6 = (struct s_1404ee530_33 *)a2->f0x10_64;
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
    v9 = a1->f0x170_16;
    local_30 = a3->f0x8_32;
    if (v9 != 0) {
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v10 = a1->f0x170_16;
        v11 = v10 > 15 ? 16 : (uint32_t)v10;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 134)(v12, a1->f0x60_64, a1->f0x16c_16, a1->f0x16e_16, v11, &local_38, 0xffffffff) /* likely */;
        }
    }
    v13 = *(ptr_u *)(a4->f0x10_64 + 16);
    v14 = VCALL(v13, 4)(v13) /* likely */;
    if (*(uint32_u *)(a4->f0x10_64 + 76) == 0) {
        v14 = 0x3f800000;
    }
    if (*(uint32_u *)&g_1423c17cc != 0 && *(uint32_u *)&g_1423c17d8 == 0) {
        v14 = 0x3f800000;
    }
    sub_1404ec9b0((void *)a1 + 316, a1, v14, (void *)a4 + 320, (void *)a4 + 304);
    return sub_1404ec6d0((void *)a1 + 334, a1, a5);
}
