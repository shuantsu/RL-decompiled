/* sub_140447220 @ 0x140447220
 * 432 bytes, 17 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140447259 sub_140a6f6b0
 *   0x140447266 sub_1417096b8
 *   0x14044729a (indirect)
 *   0x140447313 sub_1402d7bd0
 *   0x14044733b sub_140324c10
 *   0x140447354 sub_1402d58b0
 *   0x1404473b0 sub_140a70850
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b915c0 g_141b915c0 stored
 * interface:
 *   signature: void sub_140447220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434b30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140447220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[280];
    uint64_t f0x128_64; /* struct s_140447220_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447220_1) == 304, "");

struct s_140447220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140447220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447220_0) == 472, "");

struct s_140447220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447220_32) == 344, "");

struct s_140447220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24104];
    uint64_t f0x5e28_64; /* pointer */
    uint32_t f0x5e30_32;
    uint32_t f0x5e34_32;
    uint8_t _pad_0x5e38[16];
    uint64_t f0x5e48_64;
    uint8_t _pad_0x5e50[8];
    uint32_t f0x5e58_32;
    uint32_t f0x5e5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447220_33) == 24160, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140447220 sub_140447220 (432 bytes)
// likely: that there is no result (heuristic)
void sub_140447220(struct s_140447220_0 *a1, struct s_140447220_1 *a2)
{
    struct s_140447220_32 *v1;
    void *v2;
    struct s_140447220_33 *v3;
    int32_t v4, v6, v7;
    uint32_t v5, v12;
    uint64_t v8, v9, v11, v13, v14;
    struct s_1402d58b0_0 *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x8_64 == 0) {
        return;
    }
    v1 = (struct s_140447220_32 *)a1->f0x1d0_64;
    if (v1 != NULL) {
        sub_140a6f6b0(v1);
        sub_14038f780();
    }
    local_30 = (uint64_t)a1;
    local_38 = (uint64_t)&g_141b915c0;
    local_28 = (uint64_t)a2;
    a1->f0x1d0_64 = 0;
    v2 = (void *)a2->f0x8_64;
    VCALL(v2, 8)(v2, &local_38, a1) /* likely */;
    if (a1->f0x1d0_64 == 0) {
        return;
    }
    v3 = (struct s_140447220_33 *)a2->f0x128_64;
    v4 = v3->f0x5e5c_32;
    if (v4 < 1) {
        v5 = v3->f0x5e30_32;
        v6 = v3->f0x5e34_32;
        v7 = v5 + 1;
        v3->f0x5e30_32 = v7;
        if (v7 > v6) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
            v3->f0x5e34_32 = v8;
            v9 = v3->f0x5e28_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                v3->f0x5e28_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        v10 = (void *)v3 + 0x5e38;
        sub_1402d58b0(v10, 1);
        v11 = v5;
    } else {
        v11 = (int32_t)v3->f0x5e58_32;
        v12 = *(uint32_u *)(v3->f0x5e28_64 + (v11 << 3));
        v3->f0x5e5c_32 = v4 - 1;
        v3->f0x5e58_32 = v12;
        v10 = (void *)v3 + 0x5e38;
    }
    v13 = v3->f0x5e48_64;
    v14 = ((v13 == 0 ? (uint64_t)v10 : 0) | v13) + ((int64_t)((int32_t)v11 / 32) << 2);
    *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v11 & 0x1f));
    *(uint64_u *)(v3->f0x5e28_64 + ((int64_t)(int32_t)v11 << 3)) = a1->f0x1d0_64;
    *(uint32_u *)(a1->f0x1d0_64 + 340) = v11;
    sub_140a70850(a1->f0x1d0_64, v3);
    return;
}
