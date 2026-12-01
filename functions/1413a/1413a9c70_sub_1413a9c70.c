/* sub_1413a9c70 @ 0x1413a9c70
 * 202 bytes, 11 blocks, 56 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413a9d40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413a9c70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a96b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413a9c70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a9c70_1 * */
    uint64_t f0x8_64; /* struct s_1413a9c70_1 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9c70_1) == 40, "");

struct s_1413a9c70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[1032];
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9c70_0) == 1568, "");

// 0x1413a9c70 sub_1413a9c70 (202 bytes)
// likely: that there is no result (heuristic)
void sub_1413a9c70(struct s_1413a9c70_0 *a1, struct s_1413a9c70_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_1413a9c70_1 *v3, *v7;

    v1 = a2->f0x18_32;
    if (v1 < 65) {
        v2 = v1;
    } else {
        v2 = a2->f0x20_64;
    }
    a1->f0x618_64 = a1->f0x618_64 + v2;
    if (v2 <= 64) {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3));
        v4 = v2 - 1;
        if (v3 == NULL) {
            a2->f0x8_64 = (uint64_t)a2;
            a2->f0x0_64 = (uint64_t)a2;
            *(ptr_u *)((void *)a1 + (v4 << 3) + 8) = a2;
            a1->f0x0_64 = a1->f0x0_64 | ((uint64_t)1 << (v4 & 0x3f));
            return;
        }
        a2->f0x0_64 = (uint64_t)v3;
        a2->f0x8_64 = v3->f0x8_64;
        *(ptr_u *)v3->f0x8_64 = a2;
        v3->f0x8_64 = (uint64_t)a2;
        *(ptr_u *)((void *)a1 + (v4 << 3) + 8) = a2;
        a1->f0x0_64 = a1->f0x0_64 | ((uint64_t)1 << (v4 & 0x3f));
        return;
    }
    if (v2 > 128) {
        sub_1413a9d40((void *)a1 + 1040, a2); return;
    }
    v5 = v2 - 65;
    v6 = (uint64_t)&a1->f0x208_64 + (v5 << 3) + 8;
    v7 = *(ptr_u *)v6;
    if (v7 == NULL) {
        a2->f0x8_64 = (uint64_t)a2;
        a2->f0x0_64 = (uint64_t)a2;
        *(ptr_u *)v6 = a2;
        a1->f0x208_64 = a1->f0x208_64 | ((uint64_t)1 << (v5 & 0x3f));
        return;
    }
    a2->f0x0_64 = (uint64_t)v7;
    a2->f0x8_64 = v7->f0x8_64;
    *(ptr_u *)v7->f0x8_64 = a2;
    v7->f0x8_64 = (uint64_t)a2;
    *(ptr_u *)v6 = a2;
    a1->f0x208_64 = a1->f0x208_64 | ((uint64_t)1 << (v5 & 0x3f));
    return;
}
