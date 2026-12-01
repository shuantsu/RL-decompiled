/* sub_140b66a20 @ 0x140b66a20
 * 208 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b66a87 sub_1402d7bd0
 *   0x140b66aa7 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b66a20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b66a20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b66a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66a20_0) == 112, "");

// 0x140b66a20 sub_140b66a20 (208 bytes)
// likely: the result (heuristic)
uint64_t sub_140b66a20(struct s_140b66a20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v4, v7, v8, v9;
    void *v2, *v3;
    int64_t v5;
    uint64_t v6, v10, v11, v12;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        v2 = (void *)(uint64_t)v1;
    } else {
        v3 = (void *)a1->f0x60_64;
        v2 = v3;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint32_u *)v2 == a2) {
                v6 = v4;
                *(uint32_u *)(v3 + v6 * 12 + 4) = a3;
                return v6;
            }
            v5 = v5 + 1;
            v2 = v2 + 12;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    if (a4 != 1) {
        return (uint64_t)v2;
    }
    v7 = a1->f0x6c_32;
    v8 = a1->f0x68_32;
    v9 = v8 + 1;
    a1->f0x68_32 = v9;
    if (v9 > v7) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 12);
        a1->f0x6c_32 = v10;
        v11 = a1->f0x60_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0x60_64 = sub_140324c10(v11, (uint32_t)(v10 * 3) << 2, 8) /* likely */;
        }
    }
    v12 = (int64_t)v8 * 12;
    *(uint32_u *)(a1->f0x60_64 + v12) = a2;
    v2 = (void *)a1->f0x60_64;
    *(uint32_u *)(v2 + v12 + 4) = a3;
    return (uint64_t)v2;
}
