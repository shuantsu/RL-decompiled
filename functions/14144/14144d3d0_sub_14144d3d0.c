/* sub_14144d3d0 @ 0x14144d3d0
 * 341 bytes, 12 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144d3f1 sub_1413a9900
 *   0x14144d481 sub_1413a9c70
 *   0x14144d4f7 sub_14144d840
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144d3d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144d150_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14144d3d0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144d3d0_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d3d0_16) == 40, "");

struct s_14144d3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d3d0_32) == 64, "");

// 0x14144d3d0 sub_14144d3d0 (341 bytes)
// likely: the result (heuristic)
struct s_14144d3d0_16 *sub_14144d3d0(void *a1, uint64_t a2, void *a3)
{
    void *v1, *v7, *v11, *v14, *v16;
    struct s_14144d3d0_16 *v2;
    uint32_t v3;
    struct s_14144d3d0_32 *v4;
    uint8_t v5;
    uint64_t v6, v8, v9, v10, v12, v13, v15;

    v1 = a1 + 16;
    v2 = (struct s_14144d3d0_16 *)sub_1413a9900(v1, a2 >> ((uint8_t)*(uint64_u *)a1 & 0x3f));
    if (v2 == NULL) {
        return v2;
    }
    v3 = v2->f0x18_32;
    v4 = (struct s_14144d3d0_32 *)v2->f0x10_64;
    v5 = (uint8_t)*(uint64_u *)a1 & 0x3f;
    v6 = v4->f0x38_64;
    v7 = (void *)v4 + 64;
    if (v3 < 65) {
        v8 = v3;
    } else {
        v8 = v2->f0x20_64;
    }
    v9 = v8 - lshr64(a2, v5);
    v10 = shl64(v9, v5);
    if (v10 < 32) {
        a2 = a2 + v10;
    } else {
        v11 = (void *)v2 + a2;
        if (v9 > 64) {
            v12 = v10 + (uint64_t)v11;
            *(uint32_u *)(v12 - 4) = 65;
            *(uint32_u *)(v11 + 24) = 65;
            *(uint64_u *)(v12 - 16) = v9;
            *(uint64_u *)(v11 + 32) = v9;
        } else {
            *(uint32_u *)(v11 + v10 - 4) = v9;
            *(uint32_u *)(v11 + 24) = v9;
        }
        *(ptr_u *)(v11 + 16) = v4;
        sub_1413a9c70(v1, v11);
        v13 = ashr64((uint64_t)v2 - v6 + a2, v5);
        v14 = v7 + (v13 >> 4 << 2);
        v15 = v13 - 1 + v9;
        *(uint32_u *)v14 = *(uint32_u *)v14 & ~((uint32_t)3 << (((uint8_t)v13 << 1) & 0x1e));
        v16 = v7 + (v15 >> 4 << 2);
        *(uint32_u *)v16 = *(uint32_u *)v16 & ~((uint32_t)3 << (((uint8_t)v15 << 1) & 0x1e));
    }
    sub_14144d840(v7, ashr64((uint64_t)v2 - v6, v5), lshr64(a2, v5), 0);
    *(ptr_u *)a3 = v4;
    return v2;
}
