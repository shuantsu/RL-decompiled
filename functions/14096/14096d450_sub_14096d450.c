/* sub_14096d450 @ 0x14096d450
 * 136 bytes, 13 blocks, 45 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14096d450(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14096d450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14096d450_32 * */
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096d450_0) == 156, "");

struct s_14096d450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096d450_32) == 129, "");

// 0x14096d450 sub_14096d450 (136 bytes)
// likely: the result (heuristic)
uint64_t sub_14096d450(struct s_14096d450_0 *a1, int32_t a2)
{
    int32_t v1, v4, v7;
    void *v2, *v3, *v9;
    int64_t v5, v10;
    struct s_14096d450_32 *v6;
    uint8_t v8;

    if (a2 >= 0) {
        v1 = a1->f0x98_32;
        if (v1 < 1) {
            return 0;
        }
        v2 = (void *)a1->f0x90_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint32_u *)v3 == (uint32_t)a2) {
                return *(uint64_u *)(v2 + ((int64_t)v4 << 4) + 8);
            }
            v5 = v5 + 1;
            v3 = v3 + 16;
            v4 = v4 + 1;
        } while (v5 < v1);
        return 0;
    }
    v6 = (struct s_14096d450_32 *)a1->f0x60_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = a1->f0x98_32;
    if (v7 >= 1) {
        v2 = (void *)a1->f0x90_64;
        v8 = v6->f0x80_8;
        v9 = v2;
        v4 = 0;
        v10 = 0;
        do {
            if (*(uint32_u *)v9 == v8) {
                return *(uint64_u *)(v2 + ((int64_t)v4 << 4) + 8);
            }
            v10 = v10 + 1;
            v9 = v9 + 16;
            v4 = v4 + 1;
        } while (v10 < v7);
    }
    return 0;
}
