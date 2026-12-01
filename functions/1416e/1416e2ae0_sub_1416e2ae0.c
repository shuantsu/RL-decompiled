/* sub_1416e2ae0 @ 0x1416e2ae0
 * 598 bytes, 39 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e2b51 (indirect)
 *   0x1416e2b88 (indirect)
 *   0x1416e2b99 (indirect)
 *   0x1416e2c46 (indirect)
 *   0x1416e2c59 sub_1416e2730
 *   0x1416e2c61 (indirect)
 *   0x1416e2c6e (indirect)
 *   0x1416e2ca9 (indirect)
 *   0x1416e2cb3 (indirect)
 *   0x1416e2cf9 sub_1416e2580
 *   0x1416e2d09 (indirect)
 *   0x1416e2d12 (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: i32@rax sub_1416e2ae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1416e2ae0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e2ae0_32 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[40];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[80];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[12];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[16];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[611];
    uint8_t f0x3ef_8;
    uint8_t f0x3f0_8;
    uint8_t _pad_0x3f1[63];
    uint64_t f0x430_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2ae0_0) == 1080, "");

struct s_1416e2ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[2672];
    uint64_t f0xb58_64;
    uint8_t _pad_0xb60[1392];
    uint64_t f0x10d0_64; /* struct s_1416e2ae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2ae0_32) == 4312, "");

struct s_1416e2ae0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2ae0_33) == 52, "");

struct s_1416e2ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2ae0_34) == 144, "");

// 0x1416e2ae0 sub_1416e2ae0 (598 bytes)
// likely: the result (heuristic)
int32_t sub_1416e2ae0(struct s_1416e2ae0_0 *a1, uint64_t a2, uint64_t a3, int32_t a4)
{
    struct s_1416e2ae0_32 *v1;
    struct s_1416e2ae0_33 *v2;
    int32_t v3, v18;
    uint8_t v4;
    void *v5, *v11, *v12, *v17;
    bool v6, v14;
    uint64_t v7, v8, v9, v13, v15, v16, v19, v20, v21;
    uint32_t v10, v22;
    uint64_t local_48;

    v1 = (struct s_1416e2ae0_32 *)a1->f0x0_64;
    v2 = (struct s_1416e2ae0_33 *)v1->f0x10d0_64;
    v3 = v2->f0x28_32;
    if (a1->f0x16c_32 != 2 || *(uint8_t *)((void *)a1 + a4 + 1000) != 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    v5 = (void *)a1 + (v4 != 0 ? (uint32_t)920 : 840);
    local_48 = (uint64_t)v5;
    v6 = v4 == 0;
    if (v6) {
        v7 = a1->f0xd0_64;
    } else {
        v7 = a1->f0x158_64;
    }
    v8 = ((fn_t)*(uint64_u *)&g_1423a8768)(v7) /* likely */;
    if (v8 == 0) {
        return v8 + 27;
    }
    if (a1->f0x3ef_8 == 0) {
        v9 = 0;
    } else {
        v9 = ((fn_t)*(uint64_u *)&g_1423a8768)(a1->f0x100_64) /* likely */;
        if (v9 == 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v8) /* likely */;
            return v9 + 27;
        }
    }
    if (a1->f0x3f0_8 == 0) {
        v10 = 0xffffffff;
    } else {
        v10 = a1->f0x188_32;
    }
    v11 = (void *)v1->f0xe0_64;
    if (v11 == NULL) {
        v12 = (void *)v1 + 4312;
    } else if ((*(uint8_t *)v11 & 0x10) != 0) {
        v12 = v11 + 192;
    } else {
        v12 = (void *)v1 + 4312;
    }
    v13 = v1->f0xb58_64;
    if (v13 < 2) {
        v14 = v13 == 1;
        v15 = __clobbered_rdx;
        v16 = 1;
    } else {
        v17 = (void *)(v1->f0x10d0_64 + 176);
        v16 = 1;
        v15 = __clobbered_rdx;
        while (*(uint64_u *)(v17 - 16) != 0) {
            v18 = *(uint32_u *)v17;
            if (v18 < v3) {
                v3 = v18;
                v2 = v17 - 40;
            }
            v16 = v16 + 1;
            if (v16 >= v13) {
                v15 = (uint32_t)v18;
                break;
            }
            v17 = v17 + 136;
            v15 = (uint32_t)v18;
        }
        v14 = v16 == v13;
    }
    if (v14) {
        v19 = v2->f0x18_64;
        if (v19 != 0) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 136))(v19, v15, v13) /* likely */;
            v2->f0x18_64 = 0;
            v2->f0x28_32 = 0;
            sub_1416e2730((void *)v2 + 56);
            ((fn_t)*(uint64_u *)&g_1423a8758)(v2->f0x0_64) /* likely */;
            v20 = v2->f0x8_64;
            v2->f0x0_64 = 0;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v20) /* likely */;
            v2->f0x8_64 = 0;
        }
    } else {
        v2 = (struct s_1416e2ae0_33 *)(v16 * 136 + v1->f0x10d0_64);
    }
    v21 = v2->f0x0_64;
    v2->f0x18_64 = a2;
    v2->f0x20_64 = a3;
    v2->f0x28_32 = *(uint32_u *)v12;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v21) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v2->f0x8_64) /* likely */;
    v2->f0x30_32 = v10;
    v2->f0x0_64 = v8;
    v2->f0x8_64 = v9;
    if (v6) {
        v22 = a1->f0x184_32;
    } else {
        v22 = a1->f0x180_32;
    }
    v2->f0x2c_32 = v22;
    v2->f0x10_64 = *(uint64_u *)a1->f0x430_64;
    if ((uint8_t)sub_1416e2580(v5, (void *)v2 + 56) != 0) {
        return 0;
    }
    v2->f0x18_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v8) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
    return 27;
}
