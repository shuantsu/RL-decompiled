/* sub_1405086c0 @ 0x1405086c0
 * 347 bytes, 12 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140508747 sub_1404f29c0
 *   0x14050876b sub_1402d7bd0
 *   0x14050878a sub_140324c10
 *   0x1405087b1 sub_1404f6b30
 *   0x1405087c1 sub_140324820
 *   0x1405087ff sub_1404f29c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405086c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405086c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_1405086c0_32 * */
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405086c0_0) == 320, "");

struct s_1405086c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405086c0_2) == 49, "");

struct s_1405086c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405086c0_32) == 57, "");

// 0x1405086c0 sub_1405086c0 (347 bytes)
// likely: that there is no result (heuristic)
void sub_1405086c0(struct s_1405086c0_0 *a1, uint64_t a2, struct s_1405086c0_2 *a3)
{
    int32_t v1, v4, v5, v6, v7;
    struct s_1405086c0_32 *v2, *v10;
    int64_t v3;
    uint64_t v8, v9, v11;
    uint64_t local_48;
    uint128_t local_40;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_20[16];
    uint8_t local_10;

    v1 = a1->f0x138_32;
    if (v1 >= 1) {
        v2 = (struct s_1405086c0_32 *)a1->f0x130_64;
        v3 = 0;
        do {
            if (v2->f0x0_64 == a2) {
                *(uint128_u *)((void *)v2 + 8) = *(uint128_u *)a3;
                v2->f0x18_32 = a3->f0x10_32;
                v2->f0x1c_32 = a3->f0x14_32;
                v2->f0x20_32 = a3->f0x18_32;
                sub_1404f29c0((void *)v2 + 40, (void *)a3 + 32);
                v2->f0x38_8 = a3->f0x30_8;
                return;
            }
            v3 = v3 + 1;
            v2 = (void *)v2 + 64;
        } while (v3 < v1);
    }
    *(uint128_u *)local_20 = 0;
    local_48 = a2;
    local_40 = *(uint128_u *)a3;
    local_30 = a3->f0x10_32;
    local_2c = a3->f0x14_32;
    local_28 = a3->f0x18_32;
    sub_1404f29c0(local_20, (void *)a3 + 32);
    local_10 = a3->f0x30_8;
    v4 = a1->f0x138_32;
    v5 = v4 + 1;
    a1->f0x138_32 = v5;
    v6 = a1->f0x13c_32;
    if (v5 > v6) {
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 64);
        a1->f0x13c_32 = v7;
        v8 = a1->f0x130_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x130_64 = sub_140324c10(v8, (uint32_t)(v7 << 6), 8) /* likely */;
        }
    }
    v9 = (int64_t)v4 << 6;
    v10 = (struct s_1405086c0_32 *)a1->f0x130_64;
    *(uint64_u *)((void *)v10 + v9) = local_48;
    sub_1404f6b30((void *)v10 + 8 + v9, &local_40);
    v11 = *(uint64_u *)local_20;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
