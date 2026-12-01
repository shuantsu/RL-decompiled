/* sub_140ebc2c0 @ 0x140ebc2c0
 * 148 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebc34a sub_14098acf0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140ebc2c0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebc2c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ebc2c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc2c0_1) == 12, "");

struct s_140ebc2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc2c0_0) == 528, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ebc2c0 sub_140ebc2c0 (148 bytes)
// likely: that there is no result (heuristic)
void sub_140ebc2c0(struct s_140ebc2c0_0 *a1, struct s_140ebc2c0_1 *a2, uint8_t a3)
{
    struct s_14098acf0_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (0.0001f > as_f32((uint32_t)((uint128_t)a2->f0x0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)a2->f0x4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)a2->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return;
            }
        }
    }
    v1 = (struct s_14098acf0_0 *)a1->f0x208_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)&g_1423e7980;
    shadow_1 = 0;
    v3 = shadow_1;
    local_20 = *(uint32_u *)&g_1423e7988;
    v4 = a2->f0x8_32;
    local_28 = v2;
    local_18 = a2->f0x0_64;
    local_10 = v4;
    sub_14098acf0(v1, &local_18, &local_28, v3, a3) /* likely */;
    return;
}
