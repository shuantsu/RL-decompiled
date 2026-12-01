/* sub_140fdd780 @ 0x140fdd780
 * 198 bytes, 14 blocks, 60 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518890 g_142518890 read 8
 *   0x142518898 g_142518898 read 4
 *   0x1425188a0 g_1425188a0 read|write 4
 * interface:
 *   signature: void sub_140fdd780(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdd780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140fdd780_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd780_1) == 32, "");

struct s_140fdd780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd780_32) == 74, "");

struct s_140fdd780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fdd780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd780_33) == 120, "");

// 0x140fdd780 sub_140fdd780 (198 bytes)
// likely: that there is no result (heuristic)
void sub_140fdd780(uint64_t a1, struct s_140fdd780_1 *a2)
{
    uint64_t v1, v7, v13;
    struct s_140fdd780_32 *v2;
    uint32_t v3, v4, v5, v6, v10, v11;
    struct s_140fdd780_33 *v8, *v9, *v12;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140fdd780_32 *)a2->f0x18_64;
    if (v2 != NULL) {
        v2->f0x48_16 = 0;
    }
    v3 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(uint32_u *)&g_142518898;
    if (v6 == 0) {
        return;
    }
    v7 = *(uint64_u *)&g_142518890 + ((uint64_t)(v5 % v6) << 3);
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return;
    }
    v9 = NULL;
    for (;;) {
        v10 = (((uint32_t)(uint64_t)v8 >> 16) ^ (uint32_t)(uint64_t)v8) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        if (((v11 >> 16) ^ v11) == v5) break;
        v12 = (struct s_140fdd780_33 *)v8->f0x70_64;
        if (v12 == NULL) {
            return;
        }
        v9 = v8;
        v8 = v12;
    }
    if (v8 != NULL) {
        v13 = v8->f0x70_64;
        if (v9 != NULL) {
            v9->f0x70_64 = v13;
            *(uint32_u *)&g_1425188a0 = *(uint32_u *)&g_1425188a0 - 1;
            return;
        }
        *(uint64_u *)v7 = v13;
        *(uint32_u *)&g_1425188a0 = *(uint32_u *)&g_1425188a0 - 1;
    }
    return;
}
