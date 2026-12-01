/* sub_1416c6490 @ 0x1416c6490
 * 455 bytes, 26 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c64db (indirect)
 *   0x1416c6532 sub_1416c85f0
 *   0x1416c6549 sub_1416c86d0
 *   0x1416c6560 sub_1416c8540
 *   0x1416c65ab (indirect)
 *   0x1416c65fe sub_1416c85f0
 * structure: 10 ifs, 1 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c6490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c6490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[120];
    uint64_t f0x120_64; /* struct s_1416c6490_32 * */
    uint8_t _pad_0x128[240];
    uint64_t f0x218_64; /* pointer */
    uint8_t _pad_0x220[8];
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint8_t _pad_0x238[328];
    uint32_t f0x380_32;
    uint8_t f0x384_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6490_0) == 901, "");

struct s_1416c6490_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6490_32) == 8, "");

// 0x1416c6490 sub_1416c6490 (455 bytes)
// likely: the result (heuristic)
int32_t sub_1416c6490(struct s_1416c6490_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_1416c6490_32 *v1, *v8;
    uint64_t v2, v3, v6, v9;
    uint32_t v4, v7, v10;
    int32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x228_64 = a2;
    a1->f0x218_64 = (uint64_t)sub_1416c6490;
    v1 = (struct s_1416c6490_32 *)a1->f0x120_64;
    shadow_0 = 0;
    v2 = ((fn_t)v1->f0x0_64)(v1, a2, a3, &shadow_0) /* likely */;
    v3 = shadow_0;
    v4 = (uint32_t)v2 + 15;
    a1->f0x230_64 = v3;
    if (v4 > 30) {
        return 9;
    }
    v5 = v4;
    for (;;) {
        switch ((int64_t)v5) {
        case 0:
            if (a1->f0xa0_64 == 0) {
                a2 = v3;
                *(uint64_u *)a4 = a2;
                return 0;
            }
            sub_1416c85f0(a1, a1->f0x120_64, a2, v3);
            if (a1->f0x380_32 != 2) {
                a2 = shadow_0;
                *(uint64_u *)a4 = a2;
                return 0;
            }
            return 35;
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 12: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 27: case 29:
            return 9;
        case 11:
            *(uint64_u *)a4 = a2;
            return 0;
        case 13:
            if (a1->f0x384_8 == 0) {
                *(uint64_u *)a4 = a2;
                return 0;
            }
            return 6;
        case 14:
            if (a1->f0x384_8 == 0) {
                *(uint64_u *)a4 = a2;
                return 0;
            }
            return 5;
        case 15:
            a1->f0x228_64 = v3;
            return 4;
        case 26:
            v6 = sub_1416c86d0(a1, a1->f0x120_64, a2, v3);
            break;
        case 28:
            v6 = sub_1416c8540(a1, a1->f0x120_64, a2, v3);
            break;
        case 30:
            if (a1->f0xa0_64 == 0) {
                a2 = v3;
                goto L_b9;
            }
            sub_1416c85f0(a1, a1->f0x120_64, a2, v3);
            v6 = 1;
            break;
        default:
            __unreachable();
        }
        if ((uint32_t)v6 == 0) {
            return 1;
        }
        a2 = shadow_0;
    L_b9:
        v7 = a1->f0x380_32;
        a1->f0x228_64 = a2;
        if (v7 == 2) {
            return 35;
        }
        if (v7 == 3) break;
        v8 = (struct s_1416c6490_32 *)a1->f0x120_64;
        shadow_0 = 0;
        v9 = ((fn_t)v8->f0x0_64)(v8, a2, a3, &shadow_0) /* likely */;
        v3 = shadow_0;
        v10 = (uint32_t)v9 + 15;
        a1->f0x230_64 = v3;
        if (v10 >= 31) {
            return 9;
        }
        v5 = v10;
    }
    *(uint64_u *)a4 = a2;
    return 0;
}
