/* sub_14178ab70 @ 0x14178ab70
 * 346 bytes, 4 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178abab rand (import)
 *   0x14178abc8 rand (import)
 *   0x14178abdb rand (import)
 *   0x14178ac1d sub_141788780
 *   0x14178ac3c sub_141788780
 *   0x14178ac5c sub_141788780
 *   0x14178ac6c sub_14177ad10
 *   0x14178ac7c sub_14177ad10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14178ab70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178ab70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ab70_2) == 12, "");

struct s_14178ab70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ab70_0) == 12, "");

struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14178ab70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ab70_32) == 12, "");

// 0x14178ab70 sub_14178ab70 (346 bytes)
// likely: that there is no result (heuristic)
void sub_14178ab70(struct s_14178ab70_0 *a1, void *a2, struct s_14178ab70_2 *a3)
{
    float v1, v2, v3, v4;
    struct s_14177ad10_2 *v5;
    struct s_14177ad10_2 *v6;
    struct s_14178ab70_32 *v7;
    uint8_t local_78[12];
    uint8_t local_6c[12];
    uint8_t local_60[12];
    uint8_t local_54[12];
    uint8_t local_48[16];

    if (a2 != NULL) {
        v1 = (float)(int64_t)(uint64_t)(uint32_t)rand() /* likely */ * 3.051851e-5f;
        v2 = (float)(int64_t)(uint64_t)(uint32_t)rand() /* likely */ * 3.051851e-5f;
        v3 = (float)(int64_t)(uint64_t)(uint32_t)rand() /* likely */ * 3.051851e-5f;
        v4 = 1.0f / (v2 + v1 + v3);
        v5 = (struct s_14177ad10_2 *)sub_141788780(local_78, insert128(0x3f800000, as_u32(v4 * v3), 0, 32), a2 + (uint64_t)a1->f0x8_32 * 12);
        v6 = (struct s_14177ad10_2 *)sub_141788780(local_6c, insert128(0x3f800000, as_u32(v4 * v2), 0, 32), a2 + (uint64_t)a1->f0x4_32 * 12);
        v7 = (struct s_14178ab70_32 *)sub_14177ad10(sub_14177ad10(sub_141788780(local_60, insert128(0x3f800000, as_u32(v4 * v1), 0, 32), a2 + (uint64_t)a1->f0x0_32 * 12), local_54, v6), local_48, v5);
        a3->f0x0_64 = v7->f0x0_64;
        a3->f0x8_32 = v7->f0x8_32;
    }
    return;
}
