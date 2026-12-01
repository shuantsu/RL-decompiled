/* sub_1419756f0 @ 0x1419756f0
 * 380 bytes, 8 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197574e sub_141976e70
 *   0x141975856 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1419756f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419756f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419756f0_0) == 56, "");

// 0x1419756f0 sub_1419756f0 (380 bytes)
// likely: the result (heuristic)
uint64_t sub_1419756f0(struct s_1419756f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v7;
    void *v4, *v5, *v6, *v8;
    uint8_t v9;
    uint8_t local_a8[32];
    uint8_t local_88[112];

    if (a1->f0x34_32 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_a8;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)v1 * 100;
        v3 = a1->f0x28_64;
        v4 = (void *)(v2 + v3);
        v5 = v4 + 96;
        if (*(uint8_t *)v5 != 0) {
            *(uint8_t *)v5 = 0;
            v1 = v1 + 1;
        } else {
            sub_141976e70(local_88, v4);
            a1->f0x34_32 = a1->f0x34_32 - 1;
            v6 = (void *)a1->f0x28_64;
            v7 = (uint64_t)a1->f0x34_32 * 100 + (uint64_t)v6;
            v8 = v6 + v2;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            *(uint32_u *)(v8 + 4) = *(uint32_u *)(v7 + 4);
            *(uint32_u *)(v8 + 8) = *(uint32_u *)(v7 + 8);
            *(uint32_u *)(v8 + 12) = *(uint32_u *)(v7 + 12);
            *(uint32_u *)(v8 + 16) = *(uint32_u *)(v7 + 16);
            *(uint32_u *)(v8 + 20) = *(uint32_u *)(v7 + 20);
            *(uint32_u *)(v8 + 24) = *(uint32_u *)(v7 + 24);
            *(uint32_u *)(v8 + 28) = *(uint32_u *)(v7 + 28);
            *(uint32_u *)(v8 + 32) = *(uint32_u *)(v7 + 32);
            *(uint32_u *)(v8 + 36) = *(uint32_u *)(v7 + 36);
            *(uint32_u *)(v8 + 40) = *(uint32_u *)(v7 + 40);
            *(uint32_u *)(v8 + 44) = *(uint32_u *)(v7 + 44);
            *(uint32_u *)(v8 + 48) = *(uint32_u *)(v7 + 48);
            *(uint32_u *)(v8 + 52) = *(uint32_u *)(v7 + 52);
            *(uint32_u *)(v8 + 56) = *(uint32_u *)(v7 + 56);
            *(uint32_u *)(v8 + 60) = *(uint32_u *)(v7 + 60);
            *(uint32_u *)(v8 + 64) = *(uint32_u *)(v7 + 64);
            *(uint32_u *)(v8 + 68) = *(uint32_u *)(v7 + 68);
            *(uint32_u *)(v8 + 72) = *(uint32_u *)(v7 + 72);
            *(uint32_u *)(v8 + 76) = *(uint32_u *)(v7 + 76);
            *(uint32_u *)(v8 + 80) = *(uint32_u *)(v7 + 80);
            *(uint32_u *)(v8 + 84) = *(uint32_u *)(v7 + 84);
            *(uint32_u *)(v8 + 88) = *(uint32_u *)(v7 + 88);
            *(uint32_u *)(v8 + 92) = *(uint32_u *)(v7 + 92);
            *(uint8_t *)(v8 + 96) = *(uint8_t *)(v7 + 96);
            v9 = *(uint8_t *)(v7 + 97);
            *(uint8_t *)(v8 + 97) = v9;
            v3 = v9;
        }
    } while (v1 < a1->f0x34_32);
    return v3;
}
