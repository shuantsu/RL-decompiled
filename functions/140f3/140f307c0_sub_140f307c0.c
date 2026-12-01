/* sub_140f307c0 @ 0x140f307c0
 * 411 bytes, 28 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f307d0 sub_140f439e0
 *   0x140f307f3 (indirect)
 *   0x140f3086e (indirect)
 *   0x140f30931 sub_1403a1f10
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516c00 g_142516c00 read 8
 *   0x142516c38 g_142516c38 addr
 *   0x142516c40 g_142516c40 read 8
 *   0x142516c48 g_142516c48 read 8
 * interface:
 *   signature: i32@rax sub_140f307c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f307c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f307c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_140f307c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f307c0_1) == 40, "");

struct s_140f307c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_140f307c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f307c0_0) == 40, "");

struct s_140f307c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f307c0_32) == 152, "");

struct s_140f307c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f307c0_33) == 152, "");

// 0x140f307c0 sub_140f307c0 (411 bytes)
// likely: the result (heuristic)
int32_t sub_140f307c0(struct s_140f307c0_0 *a1, struct s_140f307c0_1 *a2)
{
    uint64_t v1, v5, v7, v12, v16, v22, v23, v25;
    void *v2, *v6, *v11, *v15, *v18;
    int32_t v3, v4, v9, v13, v14, v19;
    uint32_t v8, v10, v17, v20;
    struct s_140f307c0_32 *v21;
    struct s_140f307c0_33 *v24;
    uint128_t v26;
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_140f439e0(a1, a2);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)VCALL(v2, 78)(v2) /* likely */;
    v4 = *(uint64_u *)&g_142516c48;
    if (v4 == 0) {
        v5 = __clobbered_rdx;
        v6 = NULL;
    } else {
        v7 = *(uint64_u *)&g_142516c40;
        v5 = ((int64_t)v4 - 1) & v3;
        v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)&g_142516c38 : 0) | v7) + (v5 << 2));
        if (v8 == -1) {
            v6 = NULL;
        } else {
            v5 = *(uint64_u *)&g_142516c00;
            v9 = v8;
            for (;;) {
                v6 = (void *)(v5 + (int64_t)v9 * 24);
                if (*(uint32_u *)v6 == (uint32_t)v3) break;
                v10 = *(uint32_u *)(v6 + 16);
                if (v10 == -1) {
                    v6 = NULL;
                    break;
                }
                v9 = v10;
            }
        }
    }
    v11 = (void *)a2->f0x18_64;
    v12 = v6 == NULL ? 0 : (uint64_t)v6 + 8;
    v13 = (uint32_t)VCALL(v11, 78)(v11, v5, (int64_t)v3) /* likely */;
    v14 = *(uint64_u *)&g_142516c48;
    if (v14 == 0) {
        v15 = NULL;
    } else {
        v16 = *(uint64_u *)&g_142516c40;
        v17 = *(uint32_u *)(((v16 == 0 ? (uint64_t)&g_142516c38 : 0) | v16) + ((((int64_t)v14 - 1) & v13) << 2));
        if (v17 == -1) {
            v15 = NULL;
        } else {
            v18 = *(ptr_u *)&g_142516c00;
            v19 = v17;
            for (;;) {
                v15 = v18 + (int64_t)v19 * 24;
                if (*(uint32_u *)v15 == (uint32_t)v13) break;
                v20 = *(uint32_u *)(v15 + 16);
                if (v20 == -1) {
                    v15 = NULL;
                    break;
                }
                v19 = v20;
            }
        }
    }
    v21 = (struct s_140f307c0_32 *)a1->f0x20_64;
    v22 = v15 == NULL ? 0 : (uint64_t)v15 + 8;
    if (v12 == 0) {
        v23 = 0;
    } else {
        v23 = *(uint64_u *)v12;
    }
    if (v21 != NULL) {
        v23 = v21->f0x90_64;
    }
    v24 = (struct s_140f307c0_33 *)a2->f0x20_64;
    if (v22 == 0) {
        v25 = 0;
    } else {
        v25 = *(uint64_u *)v22;
    }
    if (v24 != NULL) {
        v25 = v24->f0x90_64;
    }
    if (v23 == v25) {
        v26 = *(uint128_u *)a2;
        local_28 = *(uint128_u *)a1;
        local_18 = v26;
        sub_1403a1f10(&local_18, &local_28);
    }
    return (uint64_t)(v23 < v25 ? (uint32_t)1 : 0xffffffff);
}
