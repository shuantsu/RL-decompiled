/* sub_14171b0a0 @ 0x14171b0a0
 * 845 bytes, 29 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171b0c9 sub_141718920
 *   0x14171b0f2 sub_1417117f0
 *   0x14171b0fc sub_141718920
 *   0x14171b12a sub_1417117f0
 *   0x14171b134 sub_141718920
 *   0x14171b15a sub_141716d90
 *   0x14171b165 sub_141716dc0
 *   0x14171b17d sub_141716b50
 *   0x14171b18b sub_14170d780
 *   0x14171b195 sub_141718920
 *   0x14171b1a8 sub_141716d90
 *   0x14171b1f5 sub_141716d90
 *   0x14171b20f sub_1417117f0
 *   0x14171b247 sub_141716d90
 *   0x14171b261 sub_1417117f0
 *   0x14171b278 sub_141716e20
 *   0x14171b294 sub_1417117f0
 *   0x14171b39a sub_141717b00
 *   0x14171b3a9 sub_141716d90
 *   0x14171b3c1 sub_141716d90
 *   0x14171b3e7 sub_141711240
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206cca8 "No space in chunk cache for sPLT"
 *   0x14206ccd0 "Missing IHDR before sPLT"
 *   0x14206ccf0 "Invalid sPLT after IDAT"
 *   0x14206cd08 "malformed sPLT chunk"
 *   0x14206cd20 "sPLT chunk has bad length"
 *   0x14206cd40 "sPLT chunk requires too much memory"
 * interface:
 *   signature: void sub_14171b0a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171b0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[796];
    uint32_t f0x474_32;
    uint8_t _pad_0x478[48];
    uint64_t f0x4a8_64; /* struct s_14171b0a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171b0a0_0) == 1200, "");

struct s_141717b00_1; /* likely: accessed elsewhere (types.h) */

struct s_14171b0a0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171b0a0_32) == 2, "");

// 0x14171b0a0 sub_14171b0a0 (845 bytes)
// likely: that there is no result (heuristic)
void sub_14171b0a0(struct s_14171b0a0_0 *a1, struct s_141717b00_1 *a2, uint32_t a3)
{
    uint32_t v1, v10, v11, v12, v15;
    uint64_t v2, v13, v14, v16, v18, v20;
    uint8_t v3, v8;
    struct s_14171b0a0_32 *v4, *v5, *v6, *v7;
    void *v9, *v17;
    int32_t v19;
    uint64_t local_28;
    uint8_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a1->f0x474_32;
    v2 = a3;
    if (v1 != 0) {
        if (v1 == 1) {
            sub_141718920(a1, a3);
            return;
        }
        a1->f0x474_32 = v1 - 1;
        if (v1 == 2) {
            sub_1417117f0(a1, "No space in chunk cache for sPLT");
            sub_141718920(a1, a3);
            return;
        }
    }
    v3 = a1->f0x154_32;
    if ((v3 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before sPLT") /* likely */;
        __trap("bp");
    }
    if ((v3 & 4) != 0) {
        sub_1417117f0(a1, "Invalid sPLT after IDAT");
        sub_141718920(a1, a3);
        return;
    }
    sub_141716d90(a1, a1->f0x4a8_64);
    v4 = (struct s_14171b0a0_32 *)sub_141716dc0(a1, a3 + 1);
    a1->f0x4a8_64 = (uint64_t)v4;
    sub_141716b50(a1);
    sub_14170d780(a1, v4, v2);
    if ((uint32_t)sub_141718920(a1, 0) == 0) {
        *(uint8_t *)(v2 + a1->f0x4a8_64) = 0;
        v5 = (struct s_14171b0a0_32 *)a1->f0x4a8_64;
        if (v5->f0x0_8 == 0) {
            v6 = v5;
        } else {
            v7 = v5;
            for (;;) {
                if (v7->f0x1_8 != 0) {
                    v7 = (void *)v7 + 1;
                } else {
                    v6 = (void *)v7 + 1;
                    break;
                }
            }
        }
        if ((uint64_t)&v6->f0x1_8 <= v2 - 2 + (uint64_t)v5) {
            v8 = v6->f0x1_8;
            local_20 = v8;
            v9 = (void *)v6 + 2;
            v10 = v8 == 8 ? (uint32_t)6 : 10;
            v11 = (uint32_t)(uint64_t)v5 - (uint32_t)(uint64_t)v9 + a3;
            v12 = v11 / v10;
            if (v11 % v10 == 0) {
                local_10 = v12;
                v13 = sub_141716e20(a1, (uint64_t)v12 * 10);
                local_18 = v13;
                if (v13 != 0) {
                    if ((int32_t)local_10 >= 1) {
                        v14 = 0;
                        v15 = 0;
                        for (;;) {
                            if (local_20 != 8) {
                                v16 = v14 + v13;
                                *(uint16_u *)v16 = (uint16_t)((uint32_t)*(uint8_t *)v9 << 8) + *(uint8_t *)(v9 + 1);
                                *(uint16_u *)(v16 + 2) = (uint16_t)((uint32_t)*(uint8_t *)(v9 + 2) << 8) + *(uint8_t *)(v9 + 3);
                                *(uint16_u *)(v16 + 4) = (uint16_t)((uint32_t)*(uint8_t *)(v9 + 4) << 8) + *(uint8_t *)(v9 + 5);
                                *(uint16_u *)(v16 + 6) = (uint16_t)((uint32_t)*(uint8_t *)(v9 + 6) << 8) + *(uint8_t *)(v9 + 7);
                                v17 = v9 + 8;
                            } else {
                                v18 = v14 + v13;
                                *(uint16_u *)v18 = *(uint8_t *)v9;
                                *(uint16_u *)(v18 + 2) = *(uint8_t *)(v9 + 1);
                                *(uint16_u *)(v18 + 4) = *(uint8_t *)(v9 + 2);
                                *(uint16_u *)(v18 + 6) = *(uint8_t *)(v9 + 3);
                                v17 = v9 + 4;
                            }
                            v19 = v15 + 1;
                            *(uint16_u *)(v14 + v13 + 8) = (uint16_t)((uint32_t)*(uint8_t *)v17 << 8) + *(uint8_t *)(v17 + 1);
                            if (v19 >= (int32_t)local_10) break;
                            v9 = v17 + 2;
                            v14 = v14 + 10;
                            v13 = local_18;
                            v15 = v19;
                        }
                    }
                    local_28 = a1->f0x4a8_64;
                    sub_141717b00(a1, a2, &local_28, 1);
                    sub_141716d90(a1, a1->f0x4a8_64);
                    v20 = local_18;
                    a1->f0x4a8_64 = 0;
                    sub_141716d90(a1, v20);
                } else {
                    sub_1417117f0(a1, "sPLT chunk requires too much memory");
                }
            } else {
                sub_141716d90(a1, v5);
                a1->f0x4a8_64 = 0;
                sub_1417117f0(a1, "sPLT chunk has bad length");
            }
        } else {
            sub_141716d90(a1, v5);
            a1->f0x4a8_64 = 0;
            sub_1417117f0(a1, "malformed sPLT chunk");
        }
    } else {
        sub_141716d90(a1, a1->f0x4a8_64);
        a1->f0x4a8_64 = 0;
    }
    return;
}
