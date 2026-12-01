/* sub_14143ba00 @ 0x14143ba00
 * 273 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143ba1c sub_14143bb20
 *   0x14143ba82 sub_141439060
 *   0x14143baa0 sub_14143a5b0
 *   0x14143babb sub_141439060
 *   0x14143bad9 sub_14143a5b0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143ba00(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438fa0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14143ba00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[16];
    uint64_t f0x248_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ba00_0) == 592, "");

struct s_141439060_1; /* likely: accessed elsewhere (types.h) */

struct s_14143ba00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ba00_32) == 28, "");

struct s_14143ba00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ba00_33) == 28, "");

// 0x14143ba00 sub_14143ba00 (273 bytes)
// likely: that there is no result (heuristic)
void sub_14143ba00(struct s_14143ba00_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v5, v6, v9, v10;
    void *v3, *v8;
    float v4;
    uint32_t v7, v11;

    sub_14143bb20(a1, (void *)a1 + 472, a2);
    if (a1->f0x230_64 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(a1->f0x248_64 + (v1 >> 4 << 3)) + (uint64_t)((uint32_t)v1 & 0xf) * 24;
        v3 = (void *)(v2 + 16);
        v4 = *(float_u *)v3;
        if (!(v4 > as_f32((uint32_t)a2))) goto continue_b10;
        v5 = sub_141439060(a1, *(uint64_u *)v2, v4, 1);
        v6 = *(uint64_u *)v2 + 24;
        v7 = *(uint32_u *)v6;
        if (v7 != -1) {
            if (v7 != (uint32_t)v5) {
                sub_14143a5b0(a1, v7, (uint32_t)v5);
            }
        }
        *(uint32_u *)v6 = v5;
        v8 = (void *)(v2 + 8);
        v9 = sub_141439060(a1, *(uint64_u *)v8, *(uint32_u *)v3, 1);
        v10 = *(uint64_u *)v8 + 24;
        v11 = *(uint32_u *)v10;
        if (v11 != -1) {
            if (v11 != (uint32_t)v9) {
                sub_14143a5b0(a1, v11, (uint32_t)v9);
            }
        }
        *(uint32_u *)v10 = v9;
    continue_b10:
        v1 = v1 + 1;
    } while (v1 < a1->f0x230_64);
    return;
}
