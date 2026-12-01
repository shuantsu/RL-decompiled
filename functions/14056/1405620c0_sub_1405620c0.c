/* sub_1405620c0 @ 0x1405620c0
 * 398 bytes, 15 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056212f sub_1402d7bd0
 *   0x14056214e sub_140324c10
 *   0x140562160 sub_1402d58b0
 *   0x1405621d7 sub_140569a10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405620c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405620c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405620c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405620c0_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405620c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1405620c0_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405620c0_32) == 16, "");

struct s_1405620c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405620c0_33) == 76, "");

// 0x1405620c0 sub_1405620c0 (398 bytes)
// likely: the result (heuristic)
void *sub_1405620c0(struct s_1405620c0_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v3, v4, v5, v16;
    uint32_t v2, v9, v14;
    uint64_t v6, v8, v10, v12, v15, v17, v18;
    struct s_1402d58b0_0 *v7;
    struct s_1405620c0_32 *v11;
    struct s_1405620c0_33 *v13;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 16);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 4), 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(a1->f0x0_64 + (v8 << 4));
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (struct s_1405620c0_32 *)(((int64_t)(int32_t)v8 << 4) + a1->f0x0_64);
    v12 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v11 != NULL) {
        v11->f0x0_64 = *(uint64_u *)a3;
        v11->f0x8_32 = 0xffffffff;
    }
    v13 = (struct s_1405620c0_33 *)v11->f0x0_64;
    *(uint32_u *)a2 = v8;
    v14 = v13->f0x48_32;
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    if ((uint32_t)sub_140569a10(a1, a1->f0x8_32 - a1->f0x34_32, 0, a3) /* likely */ == 0) {
        v15 = (uint64_t)a1 + 56;
        v16 = (a1->f0x48_32 - 1) & v14;
        v11->f0xc_32 = v16;
        v17 = a1->f0x40_64;
        v11->f0x8_32 = *(uint32_u *)(((v17 == 0 ? v15 : 0) | v17) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2));
        v18 = a1->f0x40_64;
        *(uint32_u *)(((v18 == 0 ? v15 : 0) | v18) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2)) = v8;
    }
    return a2;
}
