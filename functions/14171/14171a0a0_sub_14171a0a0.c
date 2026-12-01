/* sub_14171a0a0 @ 0x14171a0a0
 * 763 bytes, 29 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171a0df sub_1417117f0
 *   0x14171a0e9 sub_141718920
 *   0x14171a0fe sub_1417117f0
 *   0x14171a141 sub_141716d90
 *   0x14171a14c sub_141716dc0
 *   0x14171a164 sub_141718a20
 *   0x14171a16e sub_141718920
 *   0x14171a181 sub_141716d90
 *   0x14171a1ca sub_141716d90
 *   0x14171a1e4 sub_1417117f0
 *   0x14171a20a sub_1417117f0
 *   0x14171a232 sub_141718a60
 *   0x14171a292 sub_141716d90
 *   0x14171a2b2 sub_1417119a0
 *   0x14171a2c8 sub_1417119a0
 *   0x14171a2dc sub_141711600
 *   0x14171a2fc __security_check_cookie
 *   0x14171a321 sub_141717500
 *   0x14171a330 sub_141716d90
 *   0x14171a34c sub_141716d90
 *   0x14171a366 sub_1417117f0
 *   0x14171a37a sub_1417117f0
 *   0x14171a384 sub_141718920
 *   0x14171a395 sub_141711240
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206cb78 "Missing IHDR before iCCP"
 *   0x14206cb98 "Invalid iCCP after IDAT"
 *   0x14206cbb0 "Out of place iCCP chunk"
 *   0x14206cbc8 "Duplicate iCCP chunk"
 *   0x14206cbe0 "Malformed iCCP chunk"
 *   0x14206cbf8 "Ignoring nonzero compression type in iCCP chunk"
 *   0x14206cc28 "Profile size field missing from iCCP chunk"
 *   0x14206cc60 "Ignoring iCCP chunk with declared size = @1 and actual lengt..."
 * interface:
 *   signature: void sub_14171a0a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171a0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[848];
    uint64_t f0x4a8_64; /* struct s_14171a0a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171a0a0_0) == 1200, "");

struct s_14171a0a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171a0a0_1) == 12, "");

struct s_14171a0a0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171a0a0_32) == 2, "");

// 0x14171a0a0 sub_14171a0a0 (763 bytes)
// likely: that there is no result (heuristic)
void sub_14171a0a0(struct s_14171a0a0_0 *a1, struct s_14171a0a0_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v11, v12, v13, v16;
    uint8_t v2, v9, v10;
    uint32_t v3, v15;
    struct s_14171a0a0_32 *v5, *v6, *v7, *v8;
    void *v14;
    uint64_t local_148;
    uint8_t local_138[256];

    v1 = a3;
    v2 = a1->f0x154_32;
    if ((v2 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before iCCP") /* likely */;
        __trap("bp");
    }
    if ((v2 & 4) == 0) {
        if ((v2 & 2) != 0) {
            sub_1417117f0(a1, "Out of place iCCP chunk");
        }
        v3 = a1->f0x154_32;
        if (!((v3 >> 14) & 1)) {
            if (a2 == NULL || (a2->f0x8_32 & 0x1800) == 0) {
                v4 = a1->f0x4a8_64;
                a1->f0x154_32 = v3 | 0x4000;
                sub_141716d90(a1, v4);
                v5 = (struct s_14171a0a0_32 *)sub_141716dc0(a1, a3 + 1);
                a1->f0x4a8_64 = (uint64_t)v5;
                sub_141718a20(a1, v5, v1);
                if ((uint32_t)sub_141718920(a1, 0) == 0) {
                    *(uint8_t *)(v1 + a1->f0x4a8_64) = 0;
                    v6 = (struct s_14171a0a0_32 *)a1->f0x4a8_64;
                    if (v6->f0x0_8 == 0) {
                        v7 = v6;
                    } else {
                        v8 = v6;
                        for (;;) {
                            if (v8->f0x1_8 != 0) {
                                v8 = (void *)v8 + 1;
                            } else {
                                v7 = (void *)v8 + 1;
                                break;
                            }
                        }
                    }
                    if ((uint64_t)&v7->f0x1_8 < v1 - 1 + (uint64_t)v6) {
                        v9 = v7->f0x1_8;
                        if (v9 == 0) {
                            v10 = v9;
                        } else {
                            sub_1417117f0(a1, "Ignoring nonzero compression type in iCCP chunk");
                            v10 = 0;
                        }
                        v11 = (uint64_t)v7 + 2 - a1->f0x4a8_64;
                        sub_141718a60(a1, v10, v1, v11, &local_148);
                        v12 = local_148 - v11;
                        if (v11 > local_148 || v12 < 4) {
                            sub_141716d90(a1, a1->f0x4a8_64);
                            a1->f0x4a8_64 = 0;
                            sub_1417117f0(a1, "Profile size field missing from iCCP chunk");
                        } else {
                            v13 = a1->f0x4a8_64;
                            v14 = (void *)(v13 + v11);
                            v15 = ((((((uint32_t)*(uint8_t *)v14 << 8) | *(uint8_t *)(v14 + 1)) << 8) | *(uint8_t *)(v14 + 2)) << 8) | *(uint8_t *)(v14 + 3);
                            v16 = v15 < v12 ? (uint64_t)v15 : v12;
                            if (v15 <= v16) {
                                sub_141717500(a1, a2, v13, v10, v14, v15);
                                sub_141716d90(a1, a1->f0x4a8_64);
                                a1->f0x4a8_64 = 0;
                            } else {
                                sub_141716d90(a1, v13);
                                a1->f0x4a8_64 = 0;
                                sub_1417119a0(local_138, 1, 1, v15);
                                sub_1417119a0(local_138, 2, 1, v16);
                                sub_141711600(a1, local_138, "Ignoring iCCP chunk with declared size = @1 and actual length = @2");
                            }
                        }
                    } else {
                        sub_141716d90(a1, v6);
                        a1->f0x4a8_64 = 0;
                        sub_1417117f0(a1, "Malformed iCCP chunk");
                    }
                } else {
                    sub_141716d90(a1, a1->f0x4a8_64);
                    a1->f0x4a8_64 = 0;
                }
                return;
            }
        }
        sub_1417117f0(a1, "Duplicate iCCP chunk");
        sub_141718920(a1, a3);
    } else {
        sub_1417117f0(a1, "Invalid iCCP after IDAT");
        sub_141718920(a1, a3);
    }
    return;
}
