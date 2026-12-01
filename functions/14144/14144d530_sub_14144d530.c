/* sub_14144d530 @ 0x14144d530
 * 355 bytes, 15 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144d577 sub_1414070b0
 *   0x14144d667 sub_1413a95b0
 *   0x14144d671 sub_1413a9c70
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14144d530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144d150_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14144d530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d530_1) == 64, "");

struct s_14144d530_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144d530_1 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d530_2) == 40, "");

// 0x14144d530 sub_14144d530 (355 bytes)
// likely: that there is no result (heuristic)
void sub_14144d530(void *a1, struct s_14144d530_1 *a2, struct s_14144d530_2 *a3)
{
    uint64_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v2, *v17;
    uint8_t v4, v15;
    uint32_t v14, v16;

    v1 = *(uint64_u *)a1;
    v2 = (void *)a2 + 64;
    v3 = a2->f0x30_64 + a2->f0x38_64;
    v4 = (uint8_t)v1 & 0x3f;
    v5 = ashr64((uint64_t)a3 - a2->f0x38_64, v4);
    v6 = sub_1414070b0(v2, v5);
    v7 = (uint64_t)v2 + (v5 >> 4 << 2);
    *(uint32_u *)v7 = *(uint32_u *)v7 & ~((uint32_t)3 << (((uint8_t)v5 << 1) & 0x1e));
    v8 = v6 + v5;
    v9 = v8 - 1;
    v10 = (uint64_t)v2 + (v9 >> 4 << 2);
    *(uint32_u *)v10 = *(uint32_u *)v10 & ~((uint32_t)3 << (((uint8_t)v9 << 1) & 0x1e));
    v11 = shl64(v6, v4) + (uint64_t)a3;
    if (v5 == 0) {
        v12 = (v7 & 0xffffffffffffff00) | 0;
    } else {
        v13 = v5 - 1;
        v14 = *(uint32_u *)(v2 + (v13 >> 4 << 2)) >> (((uint8_t)v13 << 1) & 0x1e);
        if (((uint8_t)v14 & 3) != 0) {
            v10 = v14;
            v12 = (v7 & 0xffffffffffffff00) | 0;
        } else {
            v10 = v14;
            v12 = (v7 & 0xffffffffffffff00) | 1;
        }
    }
    if (v11 >= v3) {
        v15 = 0;
    } else {
        v16 = *(uint32_u *)(v2 + (v8 >> 4 << 2)) >> ((uint8_t)(v8 << 1) & 0x1e);
        if (((uint8_t)v16 & 3) != 0) {
            v15 = 0;
        } else {
            v15 = 1;
        }
    }
    if (v6 > 64) {
        *(uint32_u *)(v11 - 4) = 65;
        a3->f0x18_32 = 65;
        *(uint64_u *)(v11 - 16) = v6;
        a3->f0x20_64 = v6;
    } else {
        *(uint32_u *)(v11 - 4) = v6;
        a3->f0x18_32 = v6;
    }
    a3->f0x10_64 = (uint64_t)a2;
    v17 = a1 + 16;
    if ((v15 | (uint8_t)v12) == 0) {
        sub_1413a9c70(v17, a3);
    } else {
        sub_1413a95b0(v17, a3, v1, v12, v15);
    }
    return;
}
