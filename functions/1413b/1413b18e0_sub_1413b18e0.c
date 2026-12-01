/* sub_1413b18e0 @ 0x1413b18e0
 * 140 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b18f8 sub_1413b1970
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413b18e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b18e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413b18e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b18e0_0) == 40, "");

struct s_1413b18e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b18e0_16) == 16, "");

// 0x1413b18e0 sub_1413b18e0 (140 bytes)
// likely: the result (heuristic)
struct s_1413b18e0_16 *sub_1413b18e0(struct s_1413b18e0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_1413b18e0_16 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_1413b18e0_16 *)sub_1413b1970(a1, a2);
    for (; v1 != NULL; v1 = v2 + 16 + v3) {
        if (v1->f0xc_32 == a4 && (*(uint8_t *)a3 & v1->f0x8_32) == v1->f0x8_32) {
            return v1;
        }
        v2 = a1->f0x18_64;
        v4 = (int64_t)((uint64_t)v1 - v2) >> 4;
        if (v4 + 1 >= a1->f0x20_64) break;
        v3 = v4 << 4;
        if (*(uint32_u *)(v2 + v3 + 20) != v1->f0x4_32) break;
    }
    return NULL;
}
