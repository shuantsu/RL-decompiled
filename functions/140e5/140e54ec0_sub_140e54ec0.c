/* sub_140e54ec0 @ 0x140e54ec0
 * 450 bytes, 25 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e54efd sub_1402e9ed0
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e54ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_140e54ec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54ec0_0) == 76, "");

// 0x140e54ec0 sub_140e54ec0 (450 bytes)
// likely: the result (heuristic)
int32_t sub_140e54ec0(struct s_140e54ec0_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v3, v18;
    bool v2;
    uint32_t v4, v6, v9, v14, v17, v20, v21;
    uint64_t v5, v11, v15, v19, v22, v23;
    void *v7, *v8, *v10, *v12, *v13, *v16;

    sub_1402e9ed0(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    v1 = a1->f0x48_32;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0xffffffff;
        v4 = 0xffffffff;
    } else {
        v5 = a1->f0x40_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
        if (v6 == -1) {
            return 0;
        }
        v7 = (void *)a1->f0x0_64;
        v3 = v6;
        for (;;) {
            v8 = v7 + (int64_t)v3 * 24;
            v9 = *(uint32_u *)(v8 + 16);
            if (*(uint64_u *)v8 == a2) {
                v4 = v9;
                break;
            }
            if (v9 == -1) {
                v3 = v9;
                v4 = v9;
                break;
            }
            v3 = v9;
        }
    }
    if (v3 == -1) {
        return 0;
    }
    v10 = (void *)a1->f0x0_64;
    for (;;) {
        v11 = (int64_t)v3 * 24;
        v12 = v10 + v11;
        if (*(uint64_u *)(v12 + 8) == a3) break;
        if (v4 == -1) {
            return 0;
        }
        v3 = v4;
        for (;;) {
            v13 = v10 + (int64_t)v3 * 24;
            v14 = *(uint32_u *)(v13 + 16);
            if (*(uint64_u *)v13 == a2) break;
            if (v14 == -1) {
                return 0;
            }
            v3 = v14;
        }
        if (v3 == -1) {
            return 0;
        }
        v4 = v14;
    }
    if (!v2) {
        v15 = a1->f0x40_64;
        v16 = (void *)(((v15 == 0 ? (uint64_t)a1 + 56 : 0) | v15) + ((*(int32_u *)(v12 + 20) & (int64_t)(v1 - 1)) << 2));
        v17 = *(uint32_u *)v16;
        v18 = v17;
        while (v18 != -1) {
            if (v18 == v3) {
                *(uint32_u *)v16 = *(uint32_u *)(v12 + 16);
                break;
            }
            v19 = v18;
            v16 = v10 + ((v19 + ((v19 + 1) << 1)) << 3);
            v20 = *(uint32_u *)v16;
            v18 = v20;
        }
    }
    if ((int32_t)a1->f0x34_32 < 1) {
        v21 = 0xffffffff;
    } else {
        v21 = a1->f0x30_32;
    }
    *(uint32_u *)(v11 + a1->f0x0_64) = v21;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    a1->f0x30_32 = v3;
    v22 = a1->f0x20_64;
    v23 = ((v22 == 0 ? (uint64_t)a1 + 16 : 0) | v22) + ((int64_t)(v3 / 32) << 2);
    *(uint32_u *)v23 = *(uint32_u *)v23 & ~shl32(1, (uint8_t)((uint32_t)v3 & 0x1f));
    return 1;
}
