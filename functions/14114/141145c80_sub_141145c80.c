/* sub_141145c80 @ 0x141145c80
 * 730 bytes, 23 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141145cb2 sub_141171b60
 *   0x141145ce1 sub_141171b60
 *   0x141145d0d sub_141171b60
 *   0x141145d34 sub_141171b60
 *   0x141145d8b sub_141171b60
 *   0x141145dd5 sub_141171b60
 *   0x141145e18 sub_141171b60
 *   0x141145e4f sub_141171b60
 *   0x141145e98 sub_141171b60
 *   0x141145ee8 sub_141171b60
 *   0x141145f38 sub_141171b60
 * structure: 7 ifs, 1 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141145c80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141145c80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141145c80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24576];
    uint32_t f0x6004_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141145c80_1) == 24584, "");

struct s_141145c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[50180];
    uint8_t f0xc404_8;
    uint8_t _pad_0xc405[2051];
    uint32_t f0xcc08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141145c80_0) == 52236, "");

// 0x141145c80 sub_141145c80 (730 bytes)
// likely: that there is no result (heuristic)
void sub_141145c80(struct s_141145c80_0 *a1, struct s_141145c80_1 *a2)
{
    void *v1, *v4, *v5, *v6, *v8, *v10;
    uint64_t v2, v7, v9, v11;
    uint32_t v3;

    sub_141171b60((void *)a1 + 0xcc0c, (void *)a2 + 0x600c, 256, 12, 255);
    if ((int32_t)a1->f0xcc08_32 >= 2) {
        sub_141171b60((void *)a1 + 0xd00c, (void *)a2 + 0x640c, 256, 0, 255);
    }
    sub_141171b60((void *)a1 + 0xc408, (void *)a2 + 0x680c, 256, 6, 255);
    sub_141171b60((void *)a1 + 0xc808, (void *)a2 + 0x6c0c, 256, 2, 255);
    if (a1->f0xc404_8 == 0) {
        a2->f0x6004_32 = 0;
        sub_141171b60((void *)a1 + 0xa004, (void *)a2 + 0x4004, 256, 6, 255);
    } else {
        a2->f0x6004_32 = 7;
        v1 = (void *)a1 + 0xa404;
        v2 = 8;
        do {
            sub_141171b60(v1, (void *)a2 - (uint64_t)a1 - 0x6400 + (uint64_t)v1, 256, 6, 255);
            v1 = v1 + 1024;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    v3 = a2->f0x0_32;
    if (v3 > 5) {
        return;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0:
        v4 = (void *)a1 + 0x9c04;
        v5 = (void *)a2 + 4;
        break;
    case 1:
        v4 = (void *)a1 + 4;
        v5 = (void *)a2 + 4;
        break;
    case 2:
        sub_141171b60((void *)a1 + 1028, (void *)a2 + 4, 256, 0, 255);
        v4 = (void *)a1 + 2052;
        v5 = (void *)a2 + 1028;
        break;
    case 3:
        v6 = (void *)a1 + 0x4c04;
        v7 = 4;
        do {
            sub_141171b60(v6, (void *)a2 - (uint64_t)a1 - 0x4c00 + (uint64_t)v6, 256, 0, 255);
            v6 = v6 + 1024;
            v7 = v7 - 1;
        } while (v7 != 0);
        return;
    case 4:
        v8 = (void *)a1 + 3076;
        v9 = 16;
        do {
            sub_141171b60(v8, (void *)a2 - (uint64_t)a1 - 3072 + (uint64_t)v8, 256, 0, 255);
            v8 = v8 + 1024;
            v9 = v9 - 1;
        } while (v9 != 0);
        return;
    case 5:
        v10 = (void *)a1 + 0x5c04;
        v11 = 16;
        for (;;) {
            sub_141171b60(v10, (void *)a2 - (uint64_t)a1 - 0x5c00 + (uint64_t)v10, 256, 0, 255);
            if (v11 == 1) {
                return;
            }
            v10 = v10 + 1024;
            v11 = v11 - 1;
        }
        break;
    default:
        __unreachable();
    }
    sub_141171b60(v4, v5, 256, 0, 255);
    return;
}
