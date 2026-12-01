/* sub_140a70bb0 @ 0x140a70bb0
 * 301 bytes, 10 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a70bd4 sub_140a7e910
 *   0x140a70c35 sub_1402d7bd0
 *   0x140a70c5d sub_140324c10
 *   0x140a70c76 sub_1402d58b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a70bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a70bb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a70bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[23784];
    uint64_t f0x5ce8_64; /* pointer */
    uint32_t f0x5cf0_32;
    uint32_t f0x5cf4_32;
    uint8_t _pad_0x5cf8[16];
    uint64_t f0x5d08_64;
    uint8_t _pad_0x5d10[8];
    uint32_t f0x5d18_32;
    uint32_t f0x5d1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70bb0_1) == 23840, "");

struct s_140a70bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_140a70bb0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70bb0_0) == 40, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a70bb0 sub_140a70bb0 (301 bytes)
// likely: that there is no result (heuristic)
void sub_140a70bb0(struct s_140a70bb0_0 *a1, struct s_140a70bb0_1 *a2)
{
    int32_t v1, v3, v4;
    uint32_t v2, v9;
    uint64_t v5, v6, v8, v10, v11, v12;
    struct s_1402d58b0_0 *v7;

    sub_140a7e910(a1);
    a1->f0x20_64 = (uint64_t)a2;
    v1 = a2->f0x5d1c_32;
    if (v1 < 1) {
        v2 = a2->f0x5cf0_32;
        v3 = a2->f0x5cf4_32;
        v4 = v2 + 1;
        a2->f0x5cf0_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
            a2->f0x5cf4_32 = v5;
            v6 = a2->f0x5ce8_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a2->f0x5ce8_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
            }
        }
        v7 = (void *)a2 + 0x5cf8;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a2->f0x5d18_32;
        v9 = *(uint32_u *)(a2->f0x5ce8_64 + (v8 << 3));
        a2->f0x5d1c_32 = v1 - 1;
        a2->f0x5d18_32 = v9;
        v7 = (void *)a2 + 0x5cf8;
    }
    v10 = a2->f0x5ce8_64 + ((int64_t)(int32_t)v8 << 3);
    v11 = a2->f0x5d08_64;
    v12 = ((v11 == 0 ? (uint64_t)v7 : 0) | v11) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v10 != 0) {
        *(ptr_u *)v10 = a1;
    }
    a1->f0x10_32 = v8;
    return;
}
