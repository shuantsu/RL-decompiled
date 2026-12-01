/* sub_1405082f0 @ 0x1405082f0
 * 194 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050834e sub_1402d7bd0
 *   0x14050836e sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405082f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405082f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_1405082f0_32 * */
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405082f0_0) == 320, "");

struct s_1405082f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405082f0_32) == 12, "");

// 0x1405082f0 sub_1405082f0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_1405082f0(struct s_1405082f0_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1, v4, v5;
    struct s_1405082f0_32 *v2;
    int64_t v3;
    uint32_t v6;
    uint64_t v7, v8, v9;

    v1 = a1->f0x138_32;
    if (v1 >= 1) {
        v2 = (struct s_1405082f0_32 *)a1->f0x130_64;
        v3 = 0;
        do {
            if (v2->f0x0_64 == a2) {
                v2->f0x8_32 = *(uint32_u *)a3;
                return;
            }
            v3 = v3 + 1;
            v2 = (void *)v2 + 12;
        } while (v3 < v1);
    }
    v4 = a1->f0x13c_32;
    v5 = v1 + 1;
    v6 = *(uint32_u *)a3;
    a1->f0x138_32 = v5;
    if (v5 > v4) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 12);
        a1->f0x13c_32 = v7;
        v8 = a1->f0x130_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x130_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 2, 8) /* likely */;
        }
    }
    v9 = a1->f0x130_64 + (int64_t)v1 * 12;
    *(uint64_u *)v9 = a2;
    *(uint32_u *)(v9 + 8) = v6;
    return;
}
