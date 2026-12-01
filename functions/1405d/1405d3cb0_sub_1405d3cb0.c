/* sub_1405d3cb0 @ 0x1405d3cb0
 * 214 bytes, 20 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d3d46 sub_1402d7bd0
 *   0x1405d3d67 sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405d3cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405d3cb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405d3cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d3cb0_1) == 360, "");

struct s_1405d3cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1405d3cb0_32 * */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d3cb0_0) == 340, "");

struct s_1405d3cb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d3cb0_32) == 32, "");

// 0x1405d3cb0 sub_1405d3cb0 (214 bytes)
// likely: that there is no result (heuristic)
void sub_1405d3cb0(struct s_1405d3cb0_0 *a1, struct s_1405d3cb0_1 *a2, uint64_t a3)
{
    int32_t v1, v4, v6, v7, v8, v9;
    struct s_1405d3cb0_32 *v2;
    int64_t v3;
    void *v5;
    uint64_t v10, v11;

    if (a2 == NULL) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x150_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_1405d3cb0_32 *)a1->f0x148_64;
    v3 = 0;
    while (v2->f0x18_64 != a3) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return;
        }
        v2 = (void *)v2 + 40;
    }
    a2->f0x160_64 = a3;
    v4 = v2->f0x8_32;
    if (v4 >= 1) {
        v5 = (void *)v2->f0x0_64;
        v6 = 0;
        do {
            if (*(uint64_u *)v5 == (uint64_t)a2) {
                return;
            }
            v7 = v6 + 1;
            v5 = v5 + 8;
            v6 = v7;
        } while (v6 < v4);
    }
    v8 = v2->f0xc_32;
    v9 = v4 + 1;
    v2->f0x8_32 = v9;
    if (v9 > v8) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 8);
        v2->f0xc_32 = v10;
        v11 = v2->f0x0_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            v2->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v2->f0x0_64 + ((int64_t)v4 << 3)) = a2;
    return;
}
