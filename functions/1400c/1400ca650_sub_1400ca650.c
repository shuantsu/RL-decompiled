/* sub_1400ca650 @ 0x1400ca650
 * 571 bytes, 19 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ca890, unwind sub_1400ca930, unwind sub_1400ca9d0
 * calls:
 *   0x1400ca67f sub_1400857c0
 *   0x1400ca745 sub_14038f5c0
 *   0x1400ca75f sub_14038f5c0
 *   0x1400ca772 memcpy (import)
 *   0x1400ca800 sub_14038f5c0
 *   0x1400ca81a sub_14038f5c0
 *   0x1400ca82d memcpy (import)
 *   0x1400ca85d (indirect)
 *   0x1400ca870 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000c28 g_142000c28 stored
 * interface:
 *   signature: i64@rax sub_1400ca650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ca650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ca650_0) == 176, "");

struct s_1400ca650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400ca650_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ca650_32) == 32, "");

struct s_1400ca650_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400ca650_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ca650_33) == 32, "");

// 0x1400ca650 sub_1400ca650 (571 bytes)
// likely: the result (heuristic)
struct s_1400ca650_0 *sub_1400ca650(struct s_1400ca650_0 *a1, void *a2, void *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1;
    struct s_1400ca650_33 *v2;
    struct s_1400ca650_32 *v3;
    void *v4, *v8, *v13, *v16;
    uint64_t v5, v6, v7, v9, v10, v11, v12, v14, v15;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    v1 = a5;
    v2 = (struct s_1400ca650_33 *)a7;
    v3 = (struct s_1400ca650_32 *)a6;
    local_48 = 0xfffffffffffffffe;
    sub_1400857c0(a1, 0);
    v4 = (void *)a1 + 24;
    *(uint128_u *)v4 = 0;
    a1->f0x28_32 = 0;
    a1->f0x40_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x0_64 = 0x142000a90;
    *(uint64_u *)((void *)a1 + 8) = 0x142000c10;
    a1->f0x30_64 = (uint64_t)&g_142000c28;
    a1->f0x58_64 = (uint64_t)a2;
    a1->f0x60_8 = a4;
    a1->f0x64_32 = 0;
    a1->f0x68_64 = 0;
    *(uint128_u *)&a1->f0x80_64 = 0;
    v5 = v3->f0x10_64;
    if (v3->f0x18_64 >= 16) {
        v3 = (struct s_1400ca650_32 *)v3->f0x0_64;
    }
    local_78 = (uint64_t)v4;
    if (v5 > 15) {
        v6 = v5 | 0xf;
        v7 = v6 > 0x7ffffffffffffffe ? 0x7fffffffffffffff : v6;
        if (v7 < 4095) {
            v8 = (void *)sub_14038f5c0(v7 + 1) /* likely */;
        } else {
            v9 = sub_14038f5c0(v7 + 40) /* likely */;
            v8 = (void *)((v9 + 39) & 0xffffffffffffffe0);
            *(uint64_u *)(v8 - 8) = v9;
        }
        a1->f0x70_64 = (uint64_t)v8;
        memcpy(v8, v3, v5 + 1) /* likely */;
    } else {
        *(uint128_u *)&a1->f0x70_64 = *(uint128_u *)v3;
        v7 = 15;
    }
    a1->f0x80_64 = v5;
    a1->f0x88_64 = v7;
    *(uint128_u *)&a1->f0xa0_64 = 0;
    v10 = v2->f0x10_64;
    if (v2->f0x18_64 >= 16) {
        v2 = (struct s_1400ca650_33 *)v2->f0x0_64;
    }
    local_60 = (uint64_t)&a1->f0x70_64;
    local_70 = (uint64_t)&a1->f0x80_64;
    local_58 = (uint64_t)&a1->f0x90_64;
    if (v10 > 15) {
        v11 = v10 | 0xf;
        v12 = v11 > 0x7ffffffffffffffe ? 0x7fffffffffffffff : v11;
        if (v12 < 4095) {
            v13 = (void *)sub_14038f5c0(v12 + 1) /* likely */;
        } else {
            v14 = sub_14038f5c0(v12 + 40) /* likely */;
            v13 = (void *)((v14 + 39) & 0xffffffffffffffe0);
            *(uint64_u *)(v13 - 8) = v14;
        }
        a1->f0x90_64 = (uint64_t)v13;
        memcpy(v13, v2, v10 + 1) /* likely */;
    } else {
        *(uint128_u *)&a1->f0x90_64 = *(uint128_u *)v2;
        v12 = 15;
    }
    local_68 = (uint64_t)&a1->f0xa0_64;
    a1->f0xa0_64 = v10;
    a1->f0xa8_64 = v12;
    if (v1 > -1) {
        v15 = (uint32_t)v1;
    } else {
        v16 = (void *)a1->f0x58_64;
        v15 = VCALL(v16, 8)(v16) /* likely */;
    }
    a1->f0x64_32 = v15;
    VCALL(a1, 43)(a1, a3) /* likely */;
    return a1;
}
