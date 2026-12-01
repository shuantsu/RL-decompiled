/* sub_140a64310 @ 0x140a64310
 * 283 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a64383 sub_140a8b760
 *   0x140a643d5 sub_140a99410
 *   0x140a6440e sub_140a8f450
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: i32@rax sub_140a64310(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a64310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[140];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64310_0) == 316, "");

struct s_140a64310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[28];
    uint8_t f0x150_8;
    uint8_t f0x151_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64310_32) == 338, "");

// 0x140a64310 sub_140a64310 (283 bytes)
// likely: the result (heuristic)
int32_t sub_140a64310(struct s_140a64310_0 *a1, uint32_t a2)
{
    int32_t v1, v6, v8;
    void *v2;
    int64_t v3;
    uint32_t v4;
    uint64_t v5;
    struct s_140a64310_32 *v7;
    uint32_t local_28;
    uint128_t local_18;

    v1 = a1->f0xa0_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)((uint64_t)a2 + 4636 + a1->f0x98_64);
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)v2 != 0) break;
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0;
        }
        v2 = v2 + 5248;
    }
    local_28 = 0;
    sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    if ((int32_t)a1->f0x138_32 < 1) {
        v4 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + a1->f0x130_64);
            if (v7->f0x150_8 != 0 && v7->f0x151_8 == 1 && (uint8_t)(v7->f0x130_32 & 0xc0) != 192) {
                v4 = v4 | (uint32_t)sub_140a99410(a1, v7, a2, 0);
            }
            v8 = v6 + 1;
            v5 = v5 + 8;
            v6 = v8;
        } while (v6 < (int32_t)a1->f0x138_32);
    }
    local_18 = u128(0xffffffffffffffff, 0xffffffffffffffff);
    sub_140a8f450(&g_142505eb0, 0, 0, &local_18);
    return v4;
}
