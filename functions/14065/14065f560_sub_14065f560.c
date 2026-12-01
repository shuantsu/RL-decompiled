/* sub_14065f560 @ 0x14065f560
 * 209 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065f5ac sub_1402d7bd0
 *   0x14065f5d4 sub_140324c10
 *   0x14065f607 memmove (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14065f560(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065f560_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065f560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64; /* pointer */
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065f560_0) == 960, "");

// 0x14065f560 sub_14065f560 (209 bytes)
// likely: that there is no result (heuristic)
void sub_14065f560(struct s_14065f560_0 *a1, void *a2, int32_t a3)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4, v5, v6, v7;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x3b8_32;
    v2 = a1->f0x3bc_32;
    v3 = v1 + 1;
    a1->f0x3b8_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        a1->f0x3bc_32 = v4;
        v5 = a1->f0x3b0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x3b0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    v6 = a1->f0x3b0_64;
    v7 = (int64_t)a3 << 3;
    memmove(v6 + ((int64_t)(a3 + 1) << 3), v7 + v6, (int64_t)(int32_t)(v1 - a3) << 3, v6) /* likely */;
    *(ptr_u *)(v7 + a1->f0x3b0_64) = a2;
    return;
}
