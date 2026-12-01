/* sub_14127fc10 @ 0x14127fc10
 * 429 bytes, 14 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127fc1e __chkstk
 *   0x14127fc3f sub_141215150
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14127fc10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14127fc10_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127fc10_3) == 12, "");

struct s_14127fc10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127fc10_1) == 16, "");

struct s_14127fc10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127fc10_2) == 16, "");

struct s_14127fc10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127fc10_0) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x14127fc10 sub_14127fc10 (429 bytes)
// likely: the result (heuristic)
struct s_141215150_0 *sub_14127fc10(struct s_14127fc10_0 *a1, struct s_14127fc10_1 *a2, struct s_14127fc10_2 *a3, struct s_14127fc10_3 *a4)
{
    int32_t v1;
    struct s_141215150_0 *v2;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v19, v20, v21;
    bool v6;
    void *v15, *v18;

    __chkstk();
    v1 = a4->f0x8_32;
    v2 = (struct s_141215150_0 *)sub_141215150(a1, (uint32_t)v1);
    if (v2 == NULL) {
        return v2;
    }
    v3 = a2->f0x0_64;
    v4 = a1->f0x0_64;
    v5 = a3->f0x0_64;
    v6 = v1 == 0;
    if (v6) {
        v7 = 0;
    } else {
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v7 = 0;
        do {
            v11 = -((v8 - (int32_t)a2->f0x8_32) >> 63) & *(uint64_u *)((v3 != 0 ? v3 : v4) + (v9 << 3));
            v12 = -((v8 - (int32_t)a3->f0x8_32) >> 63) & *(uint64_u *)((v5 != 0 ? v5 : v4) + (v10 << 3));
            *(uint64_u *)(v4 + (v8 << 3)) = v11 - v12 - v7;
            if (v11 != v12) {
                v7 = v11 < v12;
            }
            v8 = v8 + 1;
            v9 = v9 + ((v8 - (int32_t)a2->f0xc_32) >> 63);
            v10 = v10 + ((v8 - (int32_t)a3->f0xc_32) >> 63);
        } while (v8 < (uint64_t)v1);
    }
    v13 = a4->f0x0_64;
    if (v6) {
        v14 = 0;
    } else {
        v15 = (void *)v4;
        v14 = 0;
        v16 = v1;
        do {
            v17 = (*(uint64_u *)(v15 + (v13 - v4)) & -v7) + v14;
            *(uint64_u *)v15 = *(uint64_u *)v15 + v17;
            v14 = (v17 < v14) + (uint64_t)(*(uint64_u *)v15 < v17);
            v15 = v15 + 8;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    if (!v6) {
        v18 = (void *)v4;
        v19 = 0;
        v20 = v1;
        do {
            v21 = (*(uint64_u *)(v18 + (v13 - v4)) & (v14 - v7)) + v19;
            *(uint64_u *)v18 = *(uint64_u *)v18 + v21;
            v19 = (v21 < v19) + (uint64_t)(*(uint64_u *)v18 < v21);
            v20 = v20 - 1;
            v18 = v18 + 8;
        } while (v20 != 0);
    }
    a1->f0x8_32 = v1;
    a1->f0x10_32 = 0;
    return (struct s_141215150_0 *)1;
}
