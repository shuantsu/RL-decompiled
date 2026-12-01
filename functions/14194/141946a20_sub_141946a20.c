/* sub_141946a20 @ 0x141946a20
 * 389 bytes, 17 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141946b60 sub_14174f360
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141946a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141946a20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946a20_1) == 12, "");

struct s_141946a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[136116];
    uint64_t f0x213c0_64; /* pointer */
    uint64_t f0x213c8_64; /* struct s_141946a20_32 * */
    uint64_t f0x213d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946a20_0) == 136152, "");

struct s_141946a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946a20_32) == 20, "");

// 0x141946a20 sub_141946a20 (389 bytes)
// likely: the result (heuristic)
void *sub_141946a20(struct s_141946a20_0 *a1, struct s_141946a20_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v12, v13, v16;
    uint64_t v4, v8, v9, v15, v18;
    void *v5, *v7;
    int32_t v6, v10, v14;
    uint128_t v11;
    struct s_141946a20_32 *v17;

    v1 = a2->f0x8_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    v4 = ((uint64_t)(((v1 * 0x10ec5419) ^ (v2 * 0x2915b14b) ^ (v3 * 0x58894f7)) % 0x4273) << 3) + (uint64_t)a1;
    v5 = (void *)(v4 + 16);
    if (*(uint32_u *)v5 == a1->f0x8_32) {
        v6 = *(uint32_u *)(v4 + 12);
        if (v6 >= 0) {
            v7 = (void *)a1->f0x213c0_64;
            v8 = (uint32_t)v6;
            do {
                v9 = v8 * 20 + (uint64_t)v7;
                if (*(uint32_u *)v9 == v3 && *(uint32_u *)(v9 + 4) == v2 && *(uint32_u *)(v9 + 8) == v1) {
                    *(uint8_t *)a3 = 1;
                    if (v9 == 0) break;
                    return (void *)v9;
                }
                v10 = *(uint32_u *)(v9 + 16);
                v8 = (uint32_t)v10;
            } while (v10 > -1);
        }
    }
    v11 = *(uint128_u *)a2;
    v12 = (int64_t)(a1->f0x213c8_64 - a1->f0x213c0_64) / 20;
    if (*(uint32_u *)v5 != a1->f0x8_32) {
        v13 = 0xffffffff;
    } else {
        v14 = *(uint32_u *)(v4 + 12);
        if (v14 > -1) {
            v13 = v14;
        } else {
            v13 = 0xffffffff;
        }
    }
    *(uint32_u *)(v4 + 12) = v12;
    *(uint32_u *)v5 = a1->f0x8_32;
    v15 = a1->f0x213c8_64;
    if (a1->f0x213d0_64 <= v15) {
        v16 = (((int64_t)(v15 - a1->f0x213c0_64) / 20) << 1) + 2;
        sub_14174f360((void *)a1 + 0x213c0, v16);
    }
    v17 = (struct s_141946a20_32 *)a1->f0x213c8_64;
    *(uint128_u *)v17 = v11;
    v17->f0x10_32 = v13;
    a1->f0x213c8_64 = a1->f0x213c8_64 + 20;
    v18 = a1->f0x213c0_64;
    *(uint8_t *)a3 = 0;
    return (void *)(v18 + (uint64_t)v12 * 20);
}
