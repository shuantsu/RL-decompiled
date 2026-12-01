/* sub_14057a1e0 @ 0x14057a1e0
 * 350 bytes, 11 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057a226 sub_14057a3d0
 *   0x14057a30b sub_14054ace0
 *   0x14057a31d sub_14083cee0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14057a1e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140565ac0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14057a1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14057a1e0_32 * */
    uint8_t _pad_0x90[116];
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a1e0_0) == 268, "");

struct s_14057a1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[8];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a1e0_32) == 228, "");

// 0x14057a1e0 sub_14057a1e0 (350 bytes)
// likely: that there is no result (heuristic)
void sub_14057a1e0(struct s_14057a1e0_0 *a1)
{
    uint32_t v1, v3, v11, v13;
    struct s_14057a1e0_32 *v2;
    int32_t v4, v12;
    uint64_t v5, v6, v8, v9, v10, v14, v15;
    void *v7;

    v1 = a1->f0x104_32;
    a1->f0x104_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = (struct s_14057a1e0_32 *)a1->f0x88_64;
    sub_14057a3d0((void *)v2 + 72, (void *)a1 + 144);
    v3 = v2->f0xe0_32;
    v4 = a1->f0x108_32;
    if (v3 != 0) {
        v5 = v2->f0xd8_64;
        v6 = v2->f0x98_64;
        v7 = (void *)(v6 + ((int64_t)v4 << 4));
        v8 = (v5 == 0 ? (uint64_t)v2 + 208 : 0) | v5;
        v9 = (*(int32_u *)(v7 + 12) & (int64_t)(int32_t)(v3 - 1)) << 2;
        for (;;) {
            v10 = v8 + v9;
            v11 = *(uint32_u *)v10;
            if (v11 == -1) break;
            v12 = v11;
            if (v12 == v4) {
                *(uint32_u *)v10 = *(uint32_u *)(v7 + 8);
                break;
            }
            v8 = ((int64_t)v12 << 4) + 8;
            v9 = v6;
        }
    }
    if ((int32_t)v2->f0xcc_32 < 1) {
        v13 = 0xffffffff;
    } else {
        v13 = v2->f0xc8_32;
    }
    *(uint32_u *)(v2->f0x98_64 + ((int64_t)v4 << 4)) = v13;
    v2->f0xcc_32 = v2->f0xcc_32 + 1;
    v2->f0xc8_32 = v4;
    v14 = v2->f0xb8_64;
    v15 = ((v14 == 0 ? (uint64_t)v2 + 168 : 0) | v14) + ((int64_t)(v4 / 32) << 2);
    *(uint32_u *)v15 = *(uint32_u *)v15 & ~((uint32_t)1 << ((uint8_t)v4 & 0x1f));
    sub_14054ace0(a1);
    sub_14083cee0(a1 == NULL ? 0 : (uint64_t)a1 + 40, 0);
    return;
}
