/* sub_140b66af0 @ 0x140b66af0
 * 271 bytes, 18 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b66b9f sub_1402d7bd0
 *   0x140b66bc0 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b66af0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b66af0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b66af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66af0_0) == 140, "");

// 0x140b66af0 sub_140b66af0 (271 bytes)
// likely: the result (heuristic)
uint64_t sub_140b66af0(struct s_140b66af0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v4, v6, v9, v11, v12, v13;
    void *v2, *v3, *v8;
    int64_t v5, v10;
    uint32_t v7;
    uint64_t v14, v15, v16;

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = v2 + 4;
    v4 = 0;
    v5 = 0;
    for (;;) {
        if (*(uint64_u *)v3 != a2) goto continue_140b66b38;
        v6 = a1->f0x68_32;
        v7 = *(uint32_u *)(v2 + (int64_t)v4 * 48);
        if (v6 < 1) {
            v3 = (void *)(uint64_t)v6;
        } else {
            v8 = (void *)a1->f0x60_64;
            v3 = v8;
            v9 = 0;
            v10 = 0;
            do {
                if (*(uint32_u *)v3 == v7) {
                    v3 = (void *)(uint64_t)v9;
                    *(uint32_u *)(v8 + (uint64_t)v3 * 12 + 4) = a3;
                    return (uint64_t)v3;
                }
                v10 = v10 + 1;
                v3 = v3 + 12;
                v9 = v9 + 1;
            } while (v10 < v6);
        }
        if (a4 != 1) {
            return (uint64_t)v3;
        }
        v11 = a1->f0x68_32;
        v12 = a1->f0x6c_32;
        v13 = v11 + 1;
        a1->f0x68_32 = v13;
        if (v13 > v12) {
            v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 12);
            a1->f0x6c_32 = v14;
            v15 = a1->f0x60_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a1->f0x60_64 = sub_140324c10(v15, (uint32_t)(v14 * 3) << 2, 8) /* likely */;
            }
        }
        v16 = (int64_t)v11 * 12;
        *(uint32_u *)(a1->f0x60_64 + v16) = v7;
        v3 = (void *)a1->f0x60_64;
        *(uint32_u *)(v3 + v16 + 4) = a3;
        return (uint64_t)v3;
    continue_140b66b38:
        v5 = v5 + 1;
        v3 = v3 + 48;
        if (v5 >= v1) {
            return (uint64_t)v3;
        }
        v4 = v4 + 1;
    }
}
