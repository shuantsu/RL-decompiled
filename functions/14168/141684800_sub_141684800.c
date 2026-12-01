/* sub_141684800 @ 0x141684800
 * 299 bytes, 15 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141684813 sub_14160dfd0
 *   0x141684868 sub_14160dfd0
 *   0x141684874 sub_14160dfd0
 *   0x141684880 sub_14160dfd0
 *   0x1416848a6 sub_14160e980
 *   0x1416848e4 sub_14160dfd0
 *   0x1416848f0 sub_14160dfd0
 *   0x141684910 sub_141684570
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141684800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141684800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684800_0) == 16, "");

struct s_141684800_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684800_1) == 24, "");

// 0x141684800 sub_141684800 (299 bytes)
// likely: the result (heuristic)
int8_t sub_141684800(struct s_141684800_0 *a1, struct s_141684800_1 *a2)
{
    void *v1, *v7;
    uint8_t v2, v6, v8;
    int32_t v3, v12;
    uint32_t v4, v5;
    uint64_t v9, v11;
    bool v10;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    a2->f0x4_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    v1 = (void *)a1->f0x8_64;
    v2 = *(uint8_t *)v1;
    a1->f0x8_64 = (uint64_t)v1 + 1;
    v3 = a2->f0x4_32;
    a2->f0x0_8 = v2;
    if (v3 <= -1) {
        return 0;
    }
    v4 = (uint32_t)v2 & 0xf;
    if (v4 > 6) {
        return 0;
    }
    switch ((uint64_t)v4) {
    case 0: case 6:
        a2->f0x8_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
        a2->f0xc_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
        v5 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
        if (v5 == 0) {
            v6 = 1;
        } else {
            v7 = (void *)a1->f0x8_64;
            v8 = *(uint8_t *)v7;
            a1->f0x8_64 = (uint64_t)v7 + 1;
            v9 = sub_14160e980(v8);
            *(uint32_u *)&shadow_2[4] = v8;
            v10 = (uint8_t)v9 != 0;
            *(uint32_u *)shadow_2 = v5;
            a2->f0x10_64 = *(uint64_u *)shadow_2;
            if (!v10) {
                return 0;
            }
            v6 = v10;
        }
        break;
    case 1: case 2: case 3: case 4: case 5:
        a2->f0x8_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
        v11 = sub_14160dfd0((void *)a1 + 8);
        v12 = a2->f0x8_32;
        a2->f0xc_32 = v11;
        if (v12 < 0 || (int32_t)v11 < 0) {
            return 0;
        }
        v6 = 1;
        break;
    default:
        __unreachable();
    }
    if ((a2->f0x0_8 & 0x40) != 0) {
        v6 = (uint8_t)sub_141684570(a1, (void *)a2 + 24) != 0;
    }
    return v6;
}
