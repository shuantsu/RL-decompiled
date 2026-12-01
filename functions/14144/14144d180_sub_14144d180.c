/* sub_14144d180 @ 0x14144d180
 * 589 bytes, 17 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144d1b5 sub_1413a9770
 *   0x14144d1ee sub_1413a94b0
 *   0x14144d263 sub_1413a9c70
 *   0x14144d312 sub_1413a9c70
 *   0x14144d374 sub_140cd92e0
 *   0x14144d397 sub_14144d840
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144d180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144d150_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14144d180_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144d180_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d180_16) == 40, "");

struct s_14144d180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d180_32) == 64, "");

// 0x14144d180 sub_14144d180 (589 bytes)
// likely: the result (heuristic)
void *sub_14144d180(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v7, v8, v10, v11, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v26;
    void *v2, *v12, *v19, *v20, *v25, *v27;
    uint8_t v4;
    struct s_14144d180_16 *v5;
    struct s_14144d180_32 *v6;
    uint32_t v9;

    v1 = *(uint64_u *)a1;
    v2 = a1 + 16;
    v3 = a3 - 1;
    v4 = (uint8_t)v1 & 0x3f;
    v5 = (struct s_14144d180_16 *)sub_1413a9770(v2, lshr64((uint64_t)a2, v4), v1, v3);
    if (v5 == NULL) {
        return (void *)v5;
    }
    v6 = (struct s_14144d180_32 *)v5->f0x10_64;
    v7 = v6->f0x38_64;
    v8 = sub_1413a94b0(v5, v3);
    v9 = v5->f0x18_32;
    if (v9 < 65) {
        v10 = v9;
    } else {
        v10 = v5->f0x20_64;
    }
    v11 = shl64(v10, v4) - v8 - (uint64_t)a2 + (uint64_t)v5;
    if (v8 == (uint64_t)v5) {
        v12 = (void *)v6 + 64;
    } else {
        v13 = lshr64(v8 - (uint64_t)v5, v4);
        v14 = shl64(v13, v4);
        if (v13 > 64) {
            v15 = v14 + (uint64_t)v5;
            *(uint32_u *)(v15 - 4) = 65;
            v5->f0x18_32 = 65;
            *(uint64_u *)(v15 - 16) = v13;
            v5->f0x20_64 = v13;
        } else {
            *(uint32_u *)((void *)v5 + v14 - 4) = v13;
            v5->f0x18_32 = v13;
        }
        v5->f0x10_64 = (uint64_t)v6;
        sub_1413a9c70(v2, v5);
        v16 = ashr64((uint64_t)v5 - v7, v4);
        v17 = v16 - 1 + v13;
        v12 = (void *)v6 + 64;
        v18 = (v16 >> 4 << 2) + (uint64_t)v6 + 64;
        *(uint32_u *)v18 = *(uint32_u *)v18 & ~((uint32_t)3 << (((uint8_t)v16 << 1) & 0x1e));
        v19 = v12 + (v17 >> 4 << 2);
        *(uint32_u *)v19 = *(uint32_u *)v19 & ~((uint32_t)3 << (((uint8_t)v17 << 1) & 0x1e));
    }
    if (v11 < 32) {
        a2 = a2 + v11;
    } else {
        v20 = a2 + v8;
        v21 = lshr64(v11, v4);
        v22 = shl64(v21, v4);
        if (v21 > 64) {
            v23 = v22 + (uint64_t)v20;
            *(uint32_u *)(v23 - 4) = 65;
            *(uint32_u *)(v20 + 24) = 65;
            *(uint64_u *)(v23 - 16) = v21;
            *(uint64_u *)(v20 + 32) = v21;
        } else {
            *(uint32_u *)(v20 + v22 - 4) = v21;
            *(uint32_u *)(v20 + 24) = v21;
        }
        *(ptr_u *)(v20 + 16) = v6;
        sub_1413a9c70(v2, v20);
        v24 = ashr64(v8 - v7 + (uint64_t)a2, v4);
        v25 = v12 + (v24 >> 4 << 2);
        v26 = v24 - 1 + v21;
        *(uint32_u *)v25 = *(uint32_u *)v25 & ~((uint32_t)3 << (((uint8_t)v24 << 1) & 0x1e));
        v27 = v12 + (v26 >> 4 << 2);
        *(uint32_u *)v27 = *(uint32_u *)v27 & ~((uint32_t)3 << (((uint8_t)v26 << 1) & 0x1e));
    }
    sub_14144d840(v12, ashr64(v8 - v7, v4), lshr64((uint64_t)a2, v4), (uint8_t)sub_140cd92e0(a3) - v1);
    *(ptr_u *)a4 = v6;
    return (void *)v8;
}
