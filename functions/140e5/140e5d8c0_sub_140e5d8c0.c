/* sub_140e5d8c0 @ 0x140e5d8c0
 * 225 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5d94d sub_14060d890
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1760 g_1423c1760 read 8
 * interface:
 *   signature: void sub_140e5d8c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e71590; /* likely: a class, its layout is in types.h; fields used here: f0x3f8_64, f0x438_64, f0x440_32 */

struct s_140e5d8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5d8c0_32) == 24, "");

// 0x140e5d8c0 sub_140e5d8c0 (225 bytes)
// likely: that there is no result (heuristic)
void sub_140e5d8c0(struct class_141e71590 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v3;
    int32_t v2, v6;
    uint32_t v4, v8;
    void *v5;
    struct s_140e5d8c0_32 *v7;
    uint8_t local_38[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a2;
    v2 = a1->f0x440_32;
    if (v2 != 0) {
        v3 = a1->f0x438_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 1072 : 0) | v3) + ((((int64_t)v2 - 1) & (int32_t)v1) << 2));
        v5 = (void *)a1->f0x3f8_64;
        v6 = v4;
        while (v6 != -1) {
            v7 = v5 + ((int64_t)v6 << 5);
            if (*(uint64_u *)v7 == v1) {
                if (v7 != NULL) goto L_b7;
                break;
            }
            v8 = *(uint32_u *)((void *)v7 + 24);
            v6 = v8;
        }
    }
    *(uint64_u *)local_38 = v1;
    *(uint128_u *)&local_38[8] = *(uint128_u *)local_38;
    sub_14060d890((void *)a1 + 1016, &shadow_0, local_38, 0);
    v7 = (struct s_140e5d8c0_32 *)(((int64_t)(int32_t)shadow_0 << 5) + a1->f0x3f8_64);
L_b7:
    if (v7->f0x10_64 == *(uint64_u *)&g_1423c1760) {
        if (as_f32(v7->f0x8_32 & 0x7fffffff) > as_f32((uint32_t)(a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return;
        }
    }
    v7->f0x8_32 = a3;
    v7->f0x10_64 = *(uint64_u *)&g_1423c1760;
    return;
}
