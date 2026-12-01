/* sub_140f65f00 @ 0x140f65f00
 * 409 bytes, 22 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f65f74 sub_1402d7bd0
 *   0x140f65f9b sub_140324c10
 *   0x140f65fdc (indirect)
 *   0x140f65fff sub_1402d7bd0
 *   0x140f66022 sub_140324c10
 *   0x140f6603c memset (import)
 *   0x140f66058 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f65f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e78800_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f65f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65f00_0) == 384, "");

// 0x140f65f00 sub_140f65f00 (409 bytes)
// likely: the result (heuristic)
int32_t sub_140f65f00(struct s_140f65f00_0 *a1, void *a2)
{
    int32_t v1, v5, v6, v14, v16, v17, v25;
    void *v2, *v13, *v15, *v19, *v21;
    uint32_t v3, v22;
    int64_t v4;
    uint64_t v7, v8, v9, v10, v11, v12, v18, v20, v23, v24;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x178_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x170_64;
        v3 = 0;
        v4 = 0;
        do {
            if (*(uint64_u *)v2 == (uint64_t)a2) {
                if (v3 == -1) break;
                return 0;
            }
            v4 = v4 + 1;
            v2 = v2 + 24;
            v3 = v3 + 1;
        } while (v4 < v1);
    }
    v5 = v1 + 1;
    a1->f0x178_32 = v5;
    v6 = a1->f0x17c_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 24);
        a1->f0x17c_32 = v7;
        v8 = a1->f0x170_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x170_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 3, 8) /* likely */;
        }
    }
    v9 = (int64_t)v1 * 24;
    v10 = a1->f0x170_64 + v9;
    *(uint128_u *)v10 = 0;
    *(uint64_u *)(v10 + 16) = 0;
    v11 = a1->f0x170_64 + v9;
    *(ptr_u *)v11 = a2;
    v12 = VCALL(a2, 137)(a2, 0) /* likely */;
    v13 = (void *)(v11 + 16);
    v14 = *(uint32_u *)v13;
    v15 = (void *)(v11 + 20);
    v16 = *(uint32_u *)v15;
    v17 = v14 + (uint32_t)v12;
    *(uint32_u *)v13 = v17;
    if (v17 > v16) {
        v18 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 8);
        *(uint32_u *)v15 = v18;
        v19 = (void *)(v11 + 8);
        v20 = *(uint64_u *)v19;
        if (v20 != 0 || (int32_t)v18 >= 1) {
            *(uint64_u *)v19 = sub_140324c10(v20, (uint32_t)(v18 << 3), 8) /* likely */;
        }
    }
    v21 = (void *)(v11 + 8);
    memset(*(uint64_u *)v21 + ((int64_t)v14 << 3), 0, (int64_t)(int32_t)v12 << 3) /* likely */;
    if (*(int32_u *)v13 >= 1) {
        v22 = 0;
        v23 = 0;
        do {
            v24 = VCALL(a2, 168)(a2, v22) /* likely */;
            v23 = v23 + 8;
            v25 = v22 + 1;
            *(uint64_u *)(v23 + *(uint64_u *)v21 - 8) = v24;
            v22 = v25;
        } while ((int32_t)v22 < *(int32_u *)v13);
    }
    return 1;
}
