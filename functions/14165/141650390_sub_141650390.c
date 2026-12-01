/* sub_141650390 @ 0x141650390
 * 115 bytes, 12 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413c5580
 *   sub_141543270
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141650390(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_141650390_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141650390_16 * */
    uint64_t f0x18_64; /* struct s_141650390_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650390_0) == 32, "");

struct s_141650390_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650390_16) == 36, "");

// 0x141650390 sub_141650390 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_141650390(struct s_141650390_0 *a1)
{
    uint32_t v1, v3, v8;
    struct s_141650390_16 *v2, *v4, *v5, *v6;
    uint64_t v7;

    v1 = (a1->f0x0_32 & 0x1f) - 10;
    if (v1 > 7) {
        return v1;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        v2 = (struct s_141650390_16 *)a1->f0x10_64;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 != 1) {
            return (int32_t)v1;
        }
        return sub_1413c5580(v2);
    case 1: case 2: case 3: case 4: case 5:
        v4 = (struct s_141650390_16 *)a1->f0x10_64;
        if (((uint8_t)(uint64_t)v4 & 1) != 0) {
            v5 = (void *)v4 - 1;
            a1->f0x10_64 = (uint64_t)v5;
            return (uint64_t)v5;
        }
        break;
    case 6: case 7:
        v4 = (struct s_141650390_16 *)a1->f0x18_64;
        if (((uint8_t)(uint64_t)v4 & 1) != 0) {
            v6 = (void *)v4 - 1;
            a1->f0x18_64 = (uint64_t)v6;
            return (uint64_t)v6;
        }
        break;
    default:
        __unreachable();
    }
    if (v4 == NULL) {
        v7 = (int32_t)v1;
    } else {
        v8 = v4->f0x20_32;
        if ((v8 & 0x3fffff) != 0) {
            v4->f0x20_32 = v8 - 1;
            return sub_141543270(v4);
        }
        v7 = v8;
    }
    return v7;
}
