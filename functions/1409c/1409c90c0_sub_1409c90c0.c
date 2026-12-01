/* sub_1409c90c0 @ 0x1409c90c0
 * 247 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c90db sub_1404909d0
 *   0x1409c90f7 sub_140324c10
 *   0x1409c9117 sub_140494f90
 *   0x1409c9129 sub_140944e60
 *   0x1409c9159 sub_140498250
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409c90c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1409c90c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* struct s_1409c90c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c90c0_1) == 96, "");

struct s_1409c90c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c90c0_0) == 28, "");

struct s_1409c90c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c90c0_32) == 80, "");

// 0x1409c90c0 sub_1409c90c0 (247 bytes)
// likely: the result (heuristic)
struct s_1409c90c0_0 *sub_1409c90c0(struct s_1409c90c0_0 *a1, struct s_1409c90c0_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v8;
    struct s_1409c90c0_32 *v3;
    int32_t v5, v6, v7, v9, v10;

    sub_1404909d0(a1, a2);
    if (a1->f0x18_32 == 0) {
        v1 = (void *)a2 + 72;
    } else {
        v2 = a2->f0x40_64;
        if (v2 != 0) {
            a2->f0x40_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
        a2->f0x48_32 = 0;
        sub_140494f90(a2, a2->f0x8_32 - a2->f0x34_32, 0);
        v1 = (void *)a2 + 72;
    }
    sub_140944e60(a1, (void *)a2 + 88);
    if (a1->f0x18_32 == 0) {
        return a1;
    }
    v3 = (struct s_1409c90c0_32 *)a2->f0x58_64;
    if (v3 == NULL) {
        return a1;
    }
    if ((int32_t)a1->f0x8_32 < (int32_t)v3->f0x48_32) {
        v4 = v1;
    } else {
        if ((int32_t)a1->f0x10_32 >= (int32_t)v3->f0x4c_32) {
            return a1;
        }
        v4 = (void *)a2 + 72;
    }
    sub_140498250(a2, 0);
    v5 = *(uint32_u *)v1;
    if (v5 != 0) {
        if (v5 >= 1) {
            v6 = v5;
            v7 = 0;
            do {
                v8 = a2->f0x40_64;
                v9 = v7 + 1;
                *(uint32_u *)(((v8 == 0 ? (uint64_t)a2 + 56 : 0) | v8) + ((((int64_t)v6 - 1) & v7) << 2)) = 0xffffffff;
                v10 = *(uint32_u *)v4;
                v6 = v10;
                v7 = v9;
            } while (v7 < v6);
        }
    }
    return a1;
}
