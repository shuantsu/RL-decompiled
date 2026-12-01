/* sub_1410b2d30 @ 0x1410b2d30
 * 389 bytes, 13 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b2d7f sub_1410b2b70
 *   0x1410b2d92 sub_1410b2b70
 *   0x1410b2e23 sub_1410b6ef0
 *   0x1410b2e5a memcpy (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410b2d30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b2d30_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1410b2d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2d30_0) == 73, "");

// 0x1410b2d30 sub_1410b2d30 (389 bytes)
// likely: the result (heuristic)
int32_t sub_1410b2d30(struct s_1410b2d30_0 *a1, uint64_t a2, int32_t a3, int32_t a4)
{
    int32_t v1, v2, v3, v4, v11, v15, v16, v17, v18, v19;
    void *v5, *v7;
    uint64_t v6, v8, v9, v10, v12;
    uint32_t v13, v14;

    v1 = a1->f0x34_32;
    v2 = a1->f0x30_32;
    if (v2 >= v1) {
        return 0;
    }
    v3 = v1 - v2;
    if (a2 == 0) {
        return v3;
    }
    v4 = v3 > a3 ? a3 : v3;
    v5 = (void *)a1->f0x18_64;
    v6 = sub_1410b2b70((uint32_t)(*(int32_u *)v5 >> 1));
    v7 = v5 + 4;
    v8 = sub_1410b2b70((uint32_t)(*(int32_u *)v7 >> 1));
    v9 = a1->f0x10_32;
    v10 = 0;
    v11 = v9;
    v12 = 0;
    do {
        if ((int32_t)v10 <= a4) {
            if ((uint32_t)v10 != (uint32_t)a4) {
                v13 = v10;
            } else {
                v13 = v9 - 1;
                v11 = v9;
            }
        } else {
            v13 = v10 - 1;
        }
        v14 = a1->f0x30_32;
        sub_1410b6ef0(*(uint32_u *)v5, *(uint32_u *)v7, a1->f0x38_32, a1->f0x3c_32, *(uint64_u *)(v12 + a1->f0x20_64), *(uint64_u *)(a1->f0x28_64 + v12), v6, v8, a2 + ((int64_t)(int32_t)(v13 * a3) << 2), v11, v14, v14 + v4);
        v15 = *(uint32_u *)(v5 + ((int64_t)(int32_t)a1->f0x3c_32 << 2));
        if (v15 > -1) {
            v16 = v15;
        } else {
            v16 = v15 + 3;
        }
        v17 = v16 >> 2;
        memcpy(*(uint64_u *)(a1->f0x28_64 + v12), *(uint64_u *)(v12 + a1->f0x20_64) + ((int64_t)v17 << 2), (uint32_t)(v17 << 2)) /* likely */;
        v18 = a1->f0x10_32;
        v19 = (uint32_t)v10 + 1;
        v10 = (uint32_t)v19;
        v9 = (uint32_t)v18;
        v11 = v18;
        v12 = v12 + 8;
    } while (v19 < v11);
    a1->f0x30_32 = a1->f0x30_32 + v4;
    a1->f0x48_8 = 1;
    return v4;
}
