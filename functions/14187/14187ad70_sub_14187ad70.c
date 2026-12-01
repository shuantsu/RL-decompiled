/* sub_14187ad70 @ 0x14187ad70
 * 397 bytes, 13 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187ae3a sub_14187de50
 *   0x14187ae54 sub_1418f57a0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187ad70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187ad70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_14187ad70_33 * */
    uint8_t _pad_0x188[92];
    uint32_t f0x1e4_32;
    uint64_t f0x1e8_64; /* pointer */
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[8];
    uint8_t f0x200_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ad70_0) == 513, "");

struct s_14187ad70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ad70_32) == 104, "");

struct s_14187de50_0; /* likely: accessed elsewhere (types.h) */

struct s_14187ad70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_14187ad70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ad70_33) == 1224, "");

struct s_14187ad70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5520];
    uint32_t f0x1590_32;
    uint8_t _pad_0x1594[20];
    uint32_t f0x15a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ad70_34) == 5548, "");

// 0x14187ad70 sub_14187ad70 (397 bytes)
// likely: the result (heuristic)
uint64_t sub_14187ad70(struct s_14187ad70_0 *a1)
{
    int64_t v1, v12;
    uint32_t v2, v7, v13;
    uint64_t v3, v4, v8, v9, v10, v11;
    void *v5;
    struct s_14187ad70_32 *v6;

    v1 = a1->f0x1f0_64 - a1->f0x1e8_64;
    if ((uint32_t)(v1 / 24) == 0) {
        a1->f0x200_8 = 0;
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + a1->f0x1e8_64;
        if (*(uint8_t *)(v4 + 20) == 0) goto continue_b10;
        v5 = (void *)(v4 + 21);
        if (*(uint8_t *)v5 == 0) goto continue_b10;
        *(uint8_t *)v5 = 0;
        v6 = *(ptr_u *)(v3 + a1->f0x1e8_64 + 8);
        if (v6 != NULL) {
            v7 = (uint32_t)((v6->f0x60_64 - v6->f0x58_64) >> 3);
            if (v7 != 0) {
                v8 = 0;
                v9 = v7;
                do {
                    sub_14187de50(*(uint64_u *)(v8 + v6->f0x58_64), 1);
                    v8 = v8 + 8;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
        }
        sub_1418f57a0(*(uint32_u *)(v3 + a1->f0x1e8_64));
        *(uint32_u *)(v3 + a1->f0x1e8_64) = 0;
        v10 = *(uint64_u *)(a1->f0x180_64 + 1216) + 5520;
        *(uint32_u *)v10 = *(uint32_u *)v10 - 1;
        if (a1->f0x1e4_32 == 2) {
            v11 = *(uint64_u *)(a1->f0x180_64 + 1216) + 5544;
            *(uint32_u *)v11 = *(uint32_u *)v11 - 1;
        }
    continue_b10:
        v12 = a1->f0x1f0_64 - a1->f0x1e8_64;
        v13 = v2 + 1;
        v2 = v13;
    } while (v2 < (uint32_t)(v12 / 24));
    a1->f0x200_8 = 0;
    return (uint64_t)((int64_t)mulhi_s64((uint64_t)v12, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
}
