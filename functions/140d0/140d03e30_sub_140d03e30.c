/* sub_140d03e30 @ 0x140d03e30
 * 344 bytes, 20 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d03f7e sub_14032f580
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d03e30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d03e30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d03e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* pointer */
    uint8_t _pad_0x1a8[24];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[8];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[8];
    uint64_t f0x1e0_64;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03e30_0) == 492, "");

// 0x140d03e30 sub_140d03e30 (344 bytes)
// likely: that there is no result (heuristic)
void sub_140d03e30(struct s_140d03e30_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v6, v11, v14, v17, v18;
    uint64_t v2, v3, v4, v9, v10, v16, v19, v20;
    void *v5, *v7, *v13;
    int32_t v8, v12, v15;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 != 0) {
        local_18 = a3;
        local_10 = a2;
        sub_14032f580((void *)a1 + 416, shadow_1, &local_18, 0);
        return;
    }
    v1 = a1->f0x1e8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x1e0_64;
    v3 = (int32_t)(v1 - 1);
    v4 = (v2 == 0 ? (uint64_t)a1 + 472 : 0) | v2;
    v5 = (void *)(v4 + (((int32_t)a3 & v3) << 2));
    v6 = *(uint32_u *)v5;
    if (v6 == -1) {
        return;
    }
    v7 = (void *)a1->f0x1a0_64;
    v8 = v6;
    for (;;) {
        v9 = (int64_t)v8 * 24;
        v10 = v9 + (uint64_t)v7;
        if (*(uint64_u *)v10 == a3) break;
        v5 = v7 + 16 + v9;
        v11 = *(uint32_u *)v5;
        if (v11 == -1) {
            return;
        }
        v8 = v11;
    }
    v12 = *(uint32_u *)v5;
    v13 = (void *)(v4 + ((*(int32_u *)(v10 + 20) & v3) << 2));
    v14 = *(uint32_u *)v13;
    v15 = v14;
    while (v15 != -1) {
        if (v15 == v12) {
            *(uint32_u *)v13 = *(uint32_u *)(v10 + 16);
            break;
        }
        v16 = v15;
        v13 = v7 + ((v16 + ((v16 + 1) << 1)) << 3);
        v17 = *(uint32_u *)v13;
        v15 = v17;
    }
    if ((int32_t)a1->f0x1d4_32 < 1) {
        v18 = 0xffffffff;
    } else {
        v18 = a1->f0x1d0_32;
    }
    *(uint32_u *)(v9 + a1->f0x1a0_64) = v18;
    a1->f0x1d4_32 = a1->f0x1d4_32 + 1;
    a1->f0x1d0_32 = v12;
    v19 = a1->f0x1c0_64;
    v20 = ((v19 == 0 ? (uint64_t)a1 + 432 : 0) | v19) + ((int64_t)(v12 / 32) << 2);
    *(uint32_u *)v20 = *(uint32_u *)v20 & ~((uint32_t)1 << ((uint8_t)v12 & 0x1f));
    return;
}
