/* sub_1416f3300 @ 0x1416f3300
 * 140 bytes, 13 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f3359 sub_1416ec1d0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416f3300(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f3300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f3300_32 * */
    uint8_t _pad_0x8[1001];
    uint8_t f0x3f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3300_0) == 1010, "");

struct s_1416f3300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2000];
    uint64_t f0x7d0_64; /* struct s_1416f3300_33 * */
    uint64_t f0x7d8_64; /* struct s_1416f3300_33 * */
    uint8_t _pad_0x7e0[1708];
    uint8_t f0xe8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3300_32) == 3725, "");

struct s_1416f3300_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416f3300_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3300_33) == 16, "");

// 0x1416f3300 sub_1416f3300 (140 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f3300(struct s_1416f3300_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1416f3300_32 *v2;
    struct s_1416f3300_33 *v3;
    void *v4;

    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a2 + v1) != 0);
    v2 = (struct s_1416f3300_32 *)a1->f0x0_64;
    if (a1->f0x3f1_8 == 0 || v2->f0xe8c_8 == 0) {
        v3 = (struct s_1416f3300_33 *)v2->f0x7d0_64;
    } else {
        v3 = (struct s_1416f3300_33 *)v2->f0x7d8_64;
    }
    if (v3 == NULL) {
        return 0;
    }
    do {
        if ((uint32_t)sub_1416ec1d0(v3->f0x0_64, a2, v1) != 0) {
            v4 = (void *)v3->f0x0_64;
            if ((uint8_t)(*(uint8_t *)(v4 + v1) - 58) < 2) {
                return (uint64_t)v4;
            }
        }
        v3 = (struct s_1416f3300_33 *)v3->f0x8_64;
    } while (v3 != NULL);
    return 0;
}
