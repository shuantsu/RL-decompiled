/* sub_140508560 @ 0x140508560
 * 350 bytes, 12 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405085e5 sub_1404f2a90
 *   0x140508609 sub_1402d7bd0
 *   0x140508629 sub_140324c10
 *   0x14050864e sub_1404f6ac0
 *   0x14050865e sub_140324820
 *   0x1405086a0 sub_1404f2a90
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140508560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140508560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_140508560_32 * */
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140508560_0) == 352, "");

struct s_140508560_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140508560_2) == 57, "");

struct s_140508560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140508560_32) == 65, "");

// 0x140508560 sub_140508560 (350 bytes)
// likely: that there is no result (heuristic)
void sub_140508560(struct s_140508560_0 *a1, uint64_t a2, struct s_140508560_2 *a3)
{
    int32_t v1, v4, v5, v6;
    struct s_140508560_32 *v2;
    int64_t v3;
    uint64_t v7, v8, v9, v10;
    uint64_t local_58;
    uint128_t local_50;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[16];
    uint8_t local_18;

    v1 = a1->f0x158_32;
    if (v1 >= 1) {
        v2 = (struct s_140508560_32 *)a1->f0x150_64;
        v3 = 0;
        do {
            if (v2->f0x0_64 == a2) {
                *(uint128_u *)((void *)v2 + 8) = *(uint128_u *)a3;
                v2->f0x18_32 = a3->f0x10_32;
                v2->f0x1c_32 = a3->f0x14_32;
                *(uint128_u *)((void *)v2 + 32) = *(uint128_u *)((void *)a3 + 24);
                sub_1404f2a90((void *)v2 + 48, (void *)a3 + 40);
                v2->f0x40_8 = a3->f0x38_8;
                return;
            }
            v3 = v3 + 1;
            v2 = (void *)v2 + 72;
        } while (v3 < v1);
    }
    *(uint128_u *)local_28 = 0;
    local_58 = a2;
    local_50 = *(uint128_u *)a3;
    local_40 = a3->f0x10_32;
    local_3c = a3->f0x14_32;
    local_38 = *(uint128_u *)((void *)a3 + 24);
    sub_1404f2a90(local_28, (void *)a3 + 40);
    local_18 = a3->f0x38_8;
    v4 = a1->f0x158_32;
    v5 = v4 + 1;
    a1->f0x158_32 = v5;
    v6 = a1->f0x15c_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 72);
        a1->f0x15c_32 = v7;
        v8 = a1->f0x150_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x150_64 = sub_140324c10(v8, (uint32_t)(v7 * 9) << 3, 8) /* likely */;
        }
    }
    v9 = a1->f0x150_64 + (int64_t)v4 * 72;
    *(uint64_u *)v9 = local_58;
    sub_1404f6ac0(v9 + 8, &local_50);
    v10 = *(uint64_u *)local_28;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
