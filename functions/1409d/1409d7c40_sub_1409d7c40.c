/* sub_1409d7c40 @ 0x1409d7c40
 * 347 bytes, 20 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d7cf0 sub_1402d7bd0
 *   0x1409d7d11 sub_140324c10
 *   0x1409d7d53 sub_1405d39a0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409d7c40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d7c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[56];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d7c40_0) == 204, "");

// 0x1409d7c40 sub_1409d7c40 (347 bytes)
// likely: the result (heuristic)
void *sub_1409d7c40(struct s_1409d7c40_0 *a1, int32_t a2)
{
    int32_t v1, v3, v7, v10, v12, v13, v14;
    uint64_t v2, v4, v8, v9, v15, v16, v17;
    uint32_t v5, v11, v18;
    void *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    v1 = a1->f0xc8_32;
    if (v1 >= 0 && v1 < (int32_t)a1->f0x70_32) {
        v2 = a1->f0x68_64 + (int64_t)v1 * 24;
        if (*(uint32_u *)v2 == (uint32_t)a2) {
            return (void *)v2;
        }
    }
    v3 = a1->f0xc0_32;
    if (v3 != 0) {
        v4 = a1->f0xb8_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 176 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
        v6 = (void *)a1->f0x78_64;
        v7 = v5;
        while (v7 != -1) {
            v8 = ((int64_t)v7 << 4) + (uint64_t)v6;
            if (*(uint32_u *)v8 != (uint32_t)a2) goto continue_1409d7cd1;
            v9 = v8 == 0 ? 0 : v8 + 4;
            if (v9 == 0) break;
            v10 = *(uint32_u *)v9;
            a1->f0xc8_32 = v10;
            return (void *)(a1->f0x68_64 + (int64_t)v10 * 24);
        continue_1409d7cd1:
            v11 = *(uint32_u *)(v8 + 8);
            v7 = v11;
        }
    }
    v12 = a1->f0x70_32;
    v13 = a1->f0x74_32;
    v14 = v12 + 1;
    a1->f0x70_32 = v14;
    if (v14 > v13) {
        v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 24);
        a1->f0x74_32 = v15;
        v16 = a1->f0x68_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            a1->f0x68_64 = sub_140324c10(v16, (uint32_t)(v15 * 3) << 3, 8) /* likely */;
        }
    }
    v17 = a1->f0x68_64 + (int64_t)v12 * 24;
    if (v17 != 0) {
        *(uint32_u *)v17 = a2;
        *(uint64_u *)(v17 + 8) = 0;
        *(uint64_u *)(v17 + 16) = 0;
    }
    v18 = a1->f0x70_32 - 1;
    shadow_2 = a2;
    shadow_2_4 = v18;
    sub_1405d39a0((void *)a1 + 120, shadow_0, &shadow_2, 0);
    v10 = v18;
    a1->f0xc8_32 = v10;
    return (void *)(a1->f0x68_64 + (int64_t)v10 * 24);
}
