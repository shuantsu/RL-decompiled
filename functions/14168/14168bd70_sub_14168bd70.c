/* sub_14168bd70 @ 0x14168bd70
 * 449 bytes, 14 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168be23 (indirect)
 *   0x14168be35 sub_141691f70
 *   0x14168be50 sub_141691f70
 *   0x14168bee9 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14168bd70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168b130_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14168bd70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[40];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[320];
            uint32_t f0x178_32;
            uint32_t f0x17c_32;
            uint8_t _pad_0x180[24];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[4];
            uint64_t f0x1a0_64; /* struct s_14168bd70_32 * */
            uint8_t _pad_0x1a8[24];
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[56];
            uint32_t f0x204_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[456];
            uint64_t f0x1c8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bd70_0) == 520, "");

struct s_14168bd70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bd70_32) == 80, "");

struct s_14168bd70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bd70_33) == 80, "");

// 0x14168bd70 sub_14168bd70 (449 bytes)
// likely: the result (heuristic)
uint64_t sub_14168bd70(struct s_14168bd70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v14, v15, v16, v18, v19, v20, v21;
    struct s_14168bd70_32 *v2;
    uint64_t v6;
    int64_t v7, v10;
    void *v11;
    int32_t v12, v17, v22, v23, v24;
    struct s_14168bd70_33 *v13;

    v1 = a1->f0x198_32;
    if (v1 == 1) {
        v2 = (struct s_14168bd70_32 *)a1->f0x1a0_64;
        a1->f0x1c0_32 = v2->f0x1c_32;
        a1->f0x1c4_32 = v2->f0x20_32;
        v2->f0x44_32 = v2->f0x24_32;
        v3 = v2->f0x20_32;
        v4 = v2->f0xc_32;
        v5 = v3 % v4;
        v6 = v3 / v4;
        v2->f0x38_32 = 1;
        v2->f0x3c_32 = 1;
        v2->f0x40_32 = 1;
        v2->f0x4c_32 = v5 == 0 ? v2->f0xc_32 : v5;
        v2->f0x48_32 = 1;
        a1->f0x1c8_64 = 1;
        return v6;
    }
    if (v1 - 1 >= 4) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 27;
        *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x198_32;
        *(uint32_u *)(a1->f0x0_64 + 48) = 4;
        VCALL(a1, 0)(a1) /* likely */;
    }
    v7 = sub_141691f70(a1->f0x30_32, a1->f0x178_32 * a1->f0x204_32);
    v8 = a1->f0x17c_32 * a1->f0x204_32;
    v9 = a1->f0x34_32;
    a1->f0x1c0_32 = v7;
    v10 = sub_141691f70(v9, v8);
    a1->f0x1c4_32 = v10;
    a1->f0x1c8_32 = 0;
    if ((int32_t)a1->f0x198_32 < 1) {
        return v10;
    }
    v11 = (void *)a1 + 416;
    v12 = 0;
    do {
        v13 = *(ptr_u *)v11;
        v14 = v13->f0x8_32;
        v15 = v13->f0xc_32;
        v16 = v13->f0x24_32 * v14;
        v17 = v15 * v14;
        v13->f0x38_32 = v14;
        v13->f0x3c_32 = v15;
        v13->f0x44_32 = v16;
        v18 = v13->f0x1c_32 % v14;
        v19 = v13->f0x20_32;
        v13->f0x40_32 = v17;
        v13->f0x48_32 = v18 == 0 ? v14 : v18;
        v20 = v19 % v15;
        v10 = v19 / v15;
        v21 = v20 == 0 ? v15 : v20;
        v13->f0x4c_32 = v21;
        if ((int32_t)(a1->f0x1c8_32 + v17) >= 11) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 14;
            v10 = VCALL(a1, 0)(a1, v21, v15, v13) /* likely */;
        }
        if (v17 < 1) goto continue_b11;
        v22 = v17;
        do {
            v10 = (int32_t)a1->f0x1c8_32;
            v23 = v22 - 1;
            *(uint32_u *)((void *)a1 + (v10 << 2) + 460) = v12;
            a1->f0x1c8_32 = a1->f0x1c8_32 + 1;
            v22 = v23;
        } while (v22 > 0);
    continue_b11:
        v24 = v12 + 1;
        v11 = v11 + 8;
        v12 = v24;
    } while (v12 < (int32_t)a1->f0x198_32);
    return v10;
}
