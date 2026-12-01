/* sub_14144d7b0 @ 0x14144d7b0
 * 139 bytes, 3 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413a9c70
 *   sub_1413a9c70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14144d7b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144d150_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14144d7b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_14144d7b0_32 * */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d7b0_1) == 68, "");

struct s_14144d7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144d7b0_1 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d7b0_32) == 40, "");

// 0x14144d7b0 sub_14144d7b0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_14144d7b0(void *a1, struct s_14144d7b0_1 *a2)
{
    uint64_t v1, v3, v4, v7, v8, v9;
    uint8_t v2, v6;
    struct s_14144d7b0_32 *v5;

    v1 = a2->f0x30_64;
    v2 = *(uint64_u *)a1;
    a2->f0x40_32 = a2->f0x40_32 & 0xfffffffc;
    v3 = (v1 >> (v2 & 0x3f)) - 1;
    v4 = (uint64_t)a2 + (v3 >> 4 << 2) + 64;
    *(uint32_u *)v4 = *(uint32_u *)v4 & ~((uint32_t)3 << ((uint8_t)(v3 << 1) & 0x1e));
    v5 = (struct s_14144d7b0_32 *)a2->f0x38_64;
    v6 = (uint8_t)*(uint64_u *)a1 & 0x3f;
    v7 = lshr64(a2->f0x30_64, v6);
    v8 = shl64(v7, v6);
    if (v7 > 64) {
        v9 = v8 + (uint64_t)v5;
        *(uint32_u *)(v9 - 4) = 65;
        v5->f0x18_32 = 65;
        *(uint64_u *)(v9 - 16) = v7;
        v5->f0x20_64 = v7;
        v5->f0x10_64 = (uint64_t)a2;
        sub_1413a9c70(a1 + 16, v5); return;
    }
    *(uint32_u *)((void *)v5 + v8 - 4) = v7;
    v5->f0x18_32 = v7;
    v5->f0x10_64 = (uint64_t)a2;
    sub_1413a9c70(a1 + 16, v5); return;
}
