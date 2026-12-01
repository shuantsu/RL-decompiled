/* sub_14041f080 @ 0x14041f080
 * 200 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041f0df memmove (import)
 *   0x14041f10e sub_1402d7bd0
 *   0x14041f133 sub_140420460
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14041f080(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040e9d0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14041f080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041f080_0) == 208, "");

// 0x14041f080 sub_14041f080 (200 bytes)
// likely: that there is no result (heuristic)
void sub_14041f080(struct s_14041f080_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3, v5;

    v1 = a1->f0xc8_32 - a2;
    if (v1 != a3) {
        v2 = a1->f0xc0_64;
        v3 = (v2 == 0 ? (uint64_t)a1 : 0) | v2;
        memmove(v3 + (int64_t)a2 * 12, v3 + (int64_t)(int32_t)(a2 + a3) * 12, (int64_t)(int32_t)(v1 - a3) * 12, v3) /* likely */;
    }
    v4 = a1->f0xc8_32 - a3;
    a1->f0xc8_32 = v4;
    if (a4 == 0) {
        return;
    }
    if (v4 > 16) {
        v5 = sub_1402d7bd0(v4, a1->f0xcc_32, 12);
    } else {
        v5 = 16;
    }
    if ((uint32_t)v5 != a1->f0xcc_32) {
        v6 = a1->f0xc8_32;
        a1->f0xcc_32 = v5;
        sub_140420460(a1, v6, (uint32_t)v5, 12);
    }
    return;
}
