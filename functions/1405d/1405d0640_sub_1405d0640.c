/* sub_1405d0640 @ 0x1405d0640
 * 59 bytes, 5 blocks, 19 instructions; found by TailTarget (Low confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1405d0640(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d0640_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d0640_0) == 112, "");

// 0x1405d0640 sub_1405d0640 (59 bytes)
// likely: the result (heuristic)
int32_t sub_1405d0640(struct s_1405d0640_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        a1->f0x68_64 = 0;
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x60_64;
        v2 = v2 + 16;
        *(uint64_u *)(((v4 == 0 ? (uint64_t)a1 : 0) | v4) + v2 - 8) = 0;
        v3 = v3 - 1;
    } while (v3 != 0);
    a1->f0x68_64 = 0;
    return 0;
}
