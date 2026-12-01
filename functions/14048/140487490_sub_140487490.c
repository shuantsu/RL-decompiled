/* sub_140487490 @ 0x140487490
 * 531 bytes, 28 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404874ef (indirect)
 *   0x14048750a (indirect)
 *   0x140487560 (indirect)
 *   0x14048757e (indirect)
 *   0x1404875bf (indirect)
 *   0x1404875dd (indirect)
 *   0x1404875fe sub_14046a640
 *   0x14048760d sub_14046a800
 *   0x14048761c sub_14046ac80
 *   0x14048762b sub_14046a490
 *   0x14048763a sub_14046a490
 *   0x140487649 sub_14046a490
 *   0x140487658 sub_14046a490
 *   0x140487681 sub_140314130
 *   0x140487696 sub_140314130
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140487490(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140487490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487490_1) == 428, "");

struct s_140487490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487490_0) == 84, "");

// 0x140487490 sub_140487490 (531 bytes)
// likely: that there is no result (heuristic)
void sub_140487490(struct s_140487490_0 *a1, struct s_140487490_1 *a2, uint32_t a3)
{
    uint32_t v1, v7, v11;
    uint64_t v2, v5, v8, v12;
    int32_t v3, v4, v6, v9, v10, v13, v14, v15;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[2]; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        sub_14046a640(a1, (void *)a2 + 416);
    } else if (a1->f0x1c_32 != 0) {
        v1 = a1->f0x50_32;
        *(uint32_u *)shadow_0 = a2->f0x1a8_32;
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_0[3];
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if (*(int32_u *)shadow_0 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                v7 = a1->f0x50_32;
                *(uint16_u *)shadow_2 = *(uint16_u *)(v5 + a2->f0x1a0_64);
                if (v7 == 0) {
                    VCALL(a1, 1)(a1, shadow_2, 2) /* likely */;
                } else {
                    v8 = (uint64_t)&shadow_2[1];
                    v9 = 1;
                    do {
                        VCALL(a1, 1)(a1, v8, 1) /* likely */;
                        v10 = v9 - 1;
                        v8 = v8 - 1;
                        v9 = v10;
                    } while (v9 > -1);
                }
                v11 = a1->f0x50_32;
                *(uint16_u *)shadow_2 = *(uint16_u *)(a2->f0x1a0_64 + v5 + 20);
                if (v11 == 0) {
                    VCALL(a1, 1)(a1, shadow_2, 2) /* likely */;
                } else {
                    v12 = (uint64_t)&shadow_2[1];
                    v13 = 1;
                    do {
                        VCALL(a1, 1)(a1, v12, 1) /* likely */;
                        v14 = v13 - 1;
                        v12 = v12 - 1;
                        v13 = v14;
                    } while (v13 > -1);
                }
                v15 = v6 + 1;
                v5 = v5 + 24;
                v6 = v15;
            } while (v6 < *(int32_u *)shadow_0);
        }
    }
    sub_14046a800(a1, (void *)a2 + 384);
    sub_14046ac80(a1, (void *)a2 + 400);
    sub_14046a490(a1, (void *)a2 + 432);
    sub_14046a490(a1, (void *)a2 + 480);
    sub_14046a490(a1, (void *)a2 + 464);
    sub_14046a490(a1, (void *)a2 + 448);
    if ((int32_t)a1->f0x8_32 >= 4) {
        sub_140314130(a1, (void *)a2 + 496);
    }
    if ((int32_t)a1->f0x8_32 >= 8) {
        sub_140314130(a1, (void *)a2 + 512);
    }
    return;
}
