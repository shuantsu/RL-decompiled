/* sub_1409c3600 @ 0x1409c3600
 * 484 bytes, 15 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2550
 * calls:
 *   0x1409c3684 sub_1409acb90
 *   0x1409c36e8 sub_1404f7240
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1409c3600(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14048f200_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1409c3600_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[8];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[8];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3600_2) == 88, "");

struct s_1409c3600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3600_0) == 76, "");

// 0x1409c3600 sub_1409c3600 (484 bytes)
// likely: the result (heuristic)
int8_t sub_1409c3600(struct s_1409c3600_0 *a1, int32_t a2, struct s_1409c3600_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v9, *v11, *v12, *v13, *v14, *v15;
    uint8_t v2;
    int32_t v3, v7, v16;
    uint64_t v4, v8, v18, v19;
    uint32_t v5, v10, v17;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            if (v5 == -1) {
                v2 = 0;
            } else {
                v6 = (void *)a1->f0x0_64;
                v7 = v5;
                for (;;) {
                    v8 = (int64_t)v7 * 96;
                    v9 = v6 + v8;
                    if ((uint32_t)sub_1409acb90(v9, a3) != 0) break;
                    v10 = *(uint32_u *)(v9 + 88);
                    if (v10 == -1) {
                        v2 = 0;
                        goto L_b7;
                    }
                    v7 = v10;
                }
                v2 = v7 != -1;
                if (v7 != -1) {
                    v11 = (void *)(v8 + a1->f0x0_64);
                    sub_1404f7240(v11);
                    *(uint128_u *)v11 = *(uint128_u *)a3;
                    v12 = v11 + 16;
                    *(uint64_u *)v12 = 0;
                    *(uint64_u *)v12 = a3->f0x10_64;
                    a3->f0x10_64 = 0;
                    *(uint32_u *)(v11 + 24) = a3->f0x18_32;
                    *(uint32_u *)(v11 + 28) = a3->f0x1c_32;
                    a3->f0x18_64 = 0;
                    v13 = v11 + 32;
                    *(uint64_u *)v13 = 0;
                    *(uint64_u *)v13 = a3->f0x20_64;
                    a3->f0x20_64 = 0;
                    *(uint32_u *)(v11 + 40) = a3->f0x28_32;
                    *(uint32_u *)(v11 + 44) = a3->f0x2c_32;
                    a3->f0x28_64 = 0;
                    v14 = v11 + 48;
                    *(uint64_u *)v14 = 0;
                    *(uint64_u *)v14 = a3->f0x30_64;
                    a3->f0x30_64 = 0;
                    *(uint32_u *)(v11 + 56) = a3->f0x38_32;
                    *(uint32_u *)(v11 + 60) = a3->f0x3c_32;
                    a3->f0x38_64 = 0;
                    v15 = v11 + 64;
                    *(uint64_u *)v15 = 0;
                    *(uint64_u *)v15 = a3->f0x40_64;
                    a3->f0x40_64 = 0;
                    *(uint32_u *)(v11 + 72) = a3->f0x48_32;
                    *(uint32_u *)(v11 + 76) = a3->f0x4c_32;
                    a3->f0x48_64 = 0;
                    *(uint64_u *)(v11 + 80) = a3->f0x50_64;
                    v16 = *(uint32_u *)a4;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v17 = 0xffffffff;
                    } else {
                        v17 = a1->f0x30_32;
                    }
                    *(uint32_u *)((int64_t)v16 * 96 + a1->f0x0_64) = v17;
                    a1->f0x30_32 = v16;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    v18 = a1->f0x20_64;
                    v19 = ((v18 == 0 ? (uint64_t)a1 + 16 : 0) | v18) + ((int64_t)(v16 / 32) << 2);
                    *(uint32_u *)v19 = *(uint32_u *)v19 & ~shl32(1, (uint8_t)((uint32_t)v16 & 0x1f));
                    *(uint32_u *)a4 = v7;
                }
            }
        }
    }
L_b7:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
