/* sub_140efb9c0 @ 0x140efb9c0
 * 263 bytes, 12 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efba27 sub_1402d7bd0
 *   0x140efba47 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140efb9c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efb9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_140efb9c0_32 * */
    uint32_t f0x5d8_32;
    uint32_t f0x5dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb9c0_0) == 1504, "");

struct s_140efb9c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb9c0_32) == 12, "");

// 0x140efb9c0 sub_140efb9c0 (263 bytes)
// likely: the result (heuristic)
void *sub_140efb9c0(struct s_140efb9c0_0 *a1, void *a2, uint32_t a3)
{
    struct s_140efb9c0_32 *v1, *v2;
    int32_t v3, v4, v5, v6, v7;
    uint64_t v8, v9, v10, v11;
    void *v12;

    if ((int32_t)a1->f0x5d8_32 >= 1) {
        v1 = (struct s_140efb9c0_32 *)a1->f0x5d0_64;
        v2 = v1;
        v3 = 0;
        do {
            if (v2->f0x0_64 == (uint64_t)a2 && v2->f0x8_32 == a3) {
                return (void *)v1 + (int64_t)v3 * 96;
            }
            v4 = v3 + 1;
            v2 = (void *)v2 + 96;
            v3 = v4;
        } while (v3 < (int32_t)a1->f0x5d8_32);
    }
    v5 = a1->f0x5dc_32;
    v6 = a1->f0x5d8_32;
    v7 = v6 + 1;
    a1->f0x5d8_32 = v7;
    if (v7 > v5) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v5, 96);
        a1->f0x5dc_32 = v8;
        v9 = a1->f0x5d0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x5d0_64 = sub_140324c10(v9, (uint32_t)(v8 * 3) << 5, 8) /* likely */;
        }
    }
    v10 = (int64_t)v6 * 96;
    v11 = v10 + a1->f0x5d0_64;
    *(uint128_u *)v11 = 0;
    *(uint128_u *)(v11 + 16) = 0;
    *(uint128_u *)(v11 + 32) = 0;
    *(uint128_u *)(v11 + 48) = 0;
    *(uint128_u *)(v11 + 64) = 0;
    *(uint128_u *)(v11 + 80) = 0;
    v12 = (void *)(a1->f0x5d0_64 + v10);
    *(ptr_u *)v12 = a2;
    *(uint32_u *)(v12 + 8) = a3;
    *(uint32_u *)(v12 + 88) = 0xbf800000;
    return v12;
}
