/* sub_140320a90 @ 0x140320a90
 * 455 bytes, 26 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140320aca sub_14031b610
 *   0x140320b22 _wcsicmp (import)
 *   0x140320be5 sub_140ddc960
 *   0x140320bf7 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: i32@rax sub_140320a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d7c90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140320a90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320a90_1) == 12, "");

struct s_140320a90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320a90_0) == 76, "");

// 0x140320a90 sub_140320a90 (455 bytes)
// likely: the result (heuristic)
int32_t sub_140320a90(struct s_140320a90_0 *a1, struct s_140320a90_1 *a2)
{
    int32_t v1, v6, v10, v11, v17;
    uint64_t v2, v3, v7, v8, v9, v14, v18, v20, v21, v22, v25, v26;
    void *v4, *v12, *v13, *v15, *v23;
    uint32_t v5, v16, v19, v24, v27;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a1 + 56;
    v3 = a1->f0x40_64;
    v4 = (void *)(((v3 == 0 ? v2 : 0) | v3) + (((int32_t)sub_14031b610(a2) & ((int64_t)v1 - 1)) << 2));
    v5 = *(uint32_u *)v4;
    if (v5 == -1) {
        return 0;
    }
    v6 = v5;
    do {
        v7 = a1->f0x0_64 + (int64_t)v6 * 40;
        if (a2->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = a2->f0x0_64;
        }
        if (*(uint32_u *)(v7 + 8) == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = *(uint64_u *)v7;
        }
        if ((uint32_t)_wcsicmp(v9, v8) /* likely */ != 0) goto continue_140320b2c;
        v10 = *(uint32_u *)v4;
        v11 = a1->f0x48_32;
        if (v11 != 0) {
            v12 = (void *)a1->f0x0_64;
            v13 = v12 + (int64_t)v10 * 40;
            v14 = a1->f0x40_64;
            v15 = (void *)(((v14 == 0 ? v2 : 0) | v14) + ((*(int32_u *)(v13 + 36) & ((int64_t)v11 - 1)) << 2));
            v16 = *(uint32_u *)v15;
            if (v16 != -1) {
                v17 = v16;
                for (;;) {
                    if (v17 == v10) break;
                    v18 = v17;
                    v15 = v12 + ((v18 + ((v18 + 1) << 2)) << 3);
                    v19 = *(uint32_u *)v15;
                    if (v19 == -1) goto L_b18;
                    v17 = v19;
                }
                *(uint32_u *)v15 = *(uint32_u *)(v13 + 32);
            }
        }
    L_b18:
        v20 = (int64_t)v10 * 40;
        v21 = a1->f0x0_64 + v20;
        *(uint64_u *)(v21 + 8) = 0;
        v22 = *(uint64_u *)v21;
        if (v22 != 0) {
            v23 = *(ptr_u *)&g_1423b8e90;
            if (v23 == NULL) {
                sub_140ddc960();
                v23 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v23, 4)(v23, v22) /* likely */;
            *(uint64_u *)v21 = 0;
        }
        if ((int32_t)a1->f0x34_32 < 1) {
            v24 = 0xffffffff;
        } else {
            v24 = a1->f0x30_32;
        }
        *(uint32_u *)(v20 + a1->f0x0_64) = v24;
        a1->f0x30_32 = v10;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        v25 = a1->f0x20_64;
        v26 = ((v25 == 0 ? (uint64_t)a1 + 16 : 0) | v25) + ((int64_t)(v10 / 32) << 2);
        *(uint32_u *)v26 = *(uint32_u *)v26 & ~shl32(1, (uint8_t)((uint32_t)v10 & 0x1f));
        return 1;
    continue_140320b2c:
        v4 = (void *)(v7 + 32);
        v27 = *(uint32_u *)v4;
        v6 = v27;
    } while (v6 != -1);
    return 0;
}
