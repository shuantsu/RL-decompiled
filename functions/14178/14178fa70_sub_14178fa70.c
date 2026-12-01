/* sub_14178fa70 @ 0x14178fa70
 * 325 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178fadb sub_14177bcf0
 *   0x14178fafc sub_14177bcf0
 *   0x14178fb23 sub_14177bcf0
 *   0x14178fb4d sub_14177bcf0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14178fa70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178fa70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_14178fa70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fa70_0) == 40, "");

struct s_14178fa70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fa70_32) == 16, "");

// 0x14178fa70 sub_14178fa70 (325 bytes)
// likely: that there is no result (heuristic)
void sub_14178fa70(struct s_14178fa70_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v6;
    uint32_t v4, v7, v8, v9, v10;
    struct s_14178fa70_32 *v5;

    v1 = a4;
    v2 = a2;
    v3 = v2 << 2;
    v4 = *(uint32_u *)(v3 + a1->f0x10_64);
    if (v4 != -1) {
        *(uint32_u *)(a1->f0x8_64 + ((v1 + (uint64_t)a1->f0x1c_32 * 12) << 2)) = v4;
        return;
    }
    v5 = (struct s_14178fa70_32 *)a1->f0x20_64;
    v6 = a1->f0x0_64 + v2 * 12;
    v7 = *(uint32_u *)v6;
    v8 = *(uint32_u *)(v6 + 8);
    v9 = *(uint32_u *)(v6 + 4);
    if (v5->f0x4_32 == v5->f0x0_32) {
        sub_14177bcf0(v5, 1);
    }
    *(uint32_u *)(v5->f0x8_64 + ((uint64_t)v5->f0x4_32 << 2)) = v7;
    v5->f0x4_32 = v5->f0x4_32 + 1;
    if (v5->f0x4_32 == v5->f0x0_32) {
        sub_14177bcf0(v5, 1);
    }
    *(uint32_u *)(v5->f0x8_64 + ((uint64_t)v5->f0x4_32 << 2)) = v9;
    v5->f0x4_32 = v5->f0x4_32 + 1;
    if (v5->f0x4_32 == v5->f0x0_32) {
        sub_14177bcf0(v5, 1);
    }
    *(uint32_u *)(v5->f0x8_64 + ((uint64_t)v5->f0x4_32 << 2)) = v8;
    v5->f0x4_32 = v5->f0x4_32 + 1;
    v10 = a1->f0x18_32;
    if (v5->f0x4_32 == v5->f0x0_32) {
        sub_14177bcf0(v5, 1);
    }
    *(uint32_u *)(v5->f0x8_64 + ((uint64_t)v5->f0x4_32 << 2)) = v10;
    v5->f0x4_32 = v5->f0x4_32 + 1;
    *(uint32_u *)(a1->f0x8_64 + ((v1 + (uint64_t)a1->f0x1c_32 * 12) << 2)) = *(uint32_u *)a3;
    *(uint32_u *)(v3 + a1->f0x10_64) = *(uint32_u *)a3;
    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    return;
}
