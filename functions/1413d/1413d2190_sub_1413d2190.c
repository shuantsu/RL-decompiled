/* sub_1413d2190 @ 0x1413d2190
 * 81 bytes, 6 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413d2190(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413d1b90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413d2190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[58];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[36];
    uint64_t f0x90_64; /* struct s_1413d2190_32 * */
    uint64_t f0x98_64; /* struct s_1413d2190_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2190_0) == 160, "");

struct s_1413d2190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1413d2190_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2190_1) == 152, "");

struct s_1413d2190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1413d2190_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2190_32) == 160, "");

// 0x1413d2190 sub_1413d2190 (81 bytes)
// likely: the result (heuristic)
uint64_t sub_1413d2190(struct s_1413d2190_0 *a1, struct s_1413d2190_1 *a2)
{
    uint16_t v1;
    uint8_t v2;
    struct s_1413d2190_32 *v3;

    v1 = a1->f0x6a_16;
    v2 = (uint8_t)v1 >> 4;
    if ((v2 & 1) != 0) {
        return v2;
    }
    if ((v1 & 0x1000) != 0 || (int32_t)a1->f0x2c_32 < -1) {
        v3 = (struct s_1413d2190_32 *)4096;
    } else {
        a1->f0x98_64 = (uint64_t)a2;
        a1->f0x90_64 = a2->f0x90_64;
        a2->f0x90_64 = (uint64_t)a1;
        v3 = (struct s_1413d2190_32 *)a1->f0x90_64;
        if (v3 != NULL) {
            v3->f0x98_64 = (uint64_t)a1;
        }
    }
    return (uint64_t)v3;
}
