/* sub_1418a4800 @ 0x1418a4800
 * 126 bytes, 14 blocks, 37 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418a4800(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a4800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418a4800_32 * */
    uint8_t _pad_0x8[1040];
    uint64_t f0x418_64; /* struct s_1418a4800_32 * */
    uint8_t _pad_0x420[24];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4800_0) == 1084, "");

struct s_1418a4800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1418a4800_32 * */
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4800_32) == 20, "");

// 0x1418a4800 sub_1418a4800 (126 bytes)
// likely: that there is no result (heuristic)
void sub_1418a4800(struct s_1418a4800_0 *a1)
{
    struct s_1418a4800_0 *v1;
    uint64_t v2, v6;
    struct s_1418a4800_32 *v3, *v4, *v7;
    uint16_t v5;

    if (a1->f0x438_32 == 0) {
        return;
    }
    v1 = a1;
    v2 = 128;
    do {
        v3 = (struct s_1418a4800_32 *)v1->f0x0_64;
        v4 = NULL;
        while (v3 != NULL) {
            v5 = v3->f0x10_16;
            if (v5 != 0) {
                v3->f0x12_16 = v5;
                v4 = v3;
                v3 = (struct s_1418a4800_32 *)v3->f0x8_64;
            } else {
                v6 = v3->f0x8_64;
                if (v4 == NULL) {
                    v1->f0x0_64 = v6;
                } else {
                    v4->f0x8_64 = v6;
                }
                v7 = (struct s_1418a4800_32 *)v3->f0x8_64;
                if (v3 != NULL) {
                    v3->f0x0_64 = a1->f0x418_64;
                    a1->f0x418_64 = (uint64_t)v3;
                }
                a1->f0x438_32 = a1->f0x438_32 - 1;
                v3 = v7;
            }
        }
        v1 = (void *)v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
