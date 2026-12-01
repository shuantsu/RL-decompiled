/* sub_141802cb0 @ 0x141802cb0
 * 541 bytes, 40 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141802dc6 sub_141805210
 *   0x141802e12 sub_1418053e0
 *   0x141802ea6 sub_1418055a0
 * structure: 22 ifs, 1 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141802cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141802cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_141802cb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802cb0_1) == 88, "");

struct s_1418053e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141802cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802cb0_32) == 384, "");

struct s_141802cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802cb0_33) == 36, "");

struct s_141802cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802cb0_34) == 72, "");

struct s_141802cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802cb0_35) == 24, "");

struct s_141802cb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802cb0_36) == 56, "");

struct s_1418055a0_1; /* likely: accessed elsewhere (types.h) */

// 0x141802cb0 sub_141802cb0 (541 bytes)
// likely: that there is no result (heuristic)
void sub_141802cb0(struct s_1418053e0_0 *a1, struct s_141802cb0_1 *a2, struct s_141802cb0_1 *a3)
{
    int32_t v1;
    bool v2;
    struct s_141802cb0_1 *v3, *v4, *v8, *v9;
    uint32_t v5, v6, v7, v13;
    void *v10, *v16, *v21, *v24;
    uint64_t v11, v15, v18, v20, v25;
    struct s_141802cb0_36 *v12;
    struct s_1418055a0_1 *v14;
    struct s_141802cb0_35 *v17;
    struct s_141802cb0_32 *v19;
    struct s_141802cb0_33 *v22;
    struct s_141802cb0_34 *v23;

    v1 = a2->f0xc_32;
    v2 = v1 <= (int32_t)a3->f0xc_32;
    v3 = v2 ? a3 : a2;
    v4 = v2 ? a2 : a3;
    v5 = v3->f0xc_32;
    if (v5 == 0) {
        if (v3->f0x40_64 == v4->f0x40_64) {
            return;
        }
        v6 = (uint32_t)((v3->f0x30_64 - v3->f0x28_64) >> 3);
        v7 = (uint32_t)((v4->f0x30_64 - v4->f0x28_64) >> 3);
        v8 = v6 >= v7 ? v4 : v3;
        v9 = v6 < v7 ? v4 : v3;
        v10 = (void *)(v8->f0x30_64 - 8);
        v11 = v8->f0x28_64 - 8;
        if ((uint64_t)v10 == v11) {
            return;
        }
        do {
            v12 = *(ptr_u *)v10;
            if (v12->f0x28_64 != (uint64_t)v9 && v12->f0x30_64 != (uint64_t)v9) goto continue_b38;
            v13 = v12->f0x20_32;
            if (v13 > 6) goto continue_b38;
            switch ((int64_t)(int32_t)v13) {
            case 0: case 1: case 2: case 4: case 5:
                if (v12 == NULL) {
                    v14 = NULL;
                } else {
                    v14 = (void *)v12 - 16;
                }
                sub_1418055a0(a1, v14);
                break;
            case 3: case 6:
                break;
            default:
                __unreachable();
            }
        continue_b38:
            v10 = v10 - 8;
        } while ((uint64_t)v10 != v11);
    } else if (v5 == 2) {
        v15 = v3->f0x10_64 - 8;
        v16 = (void *)(v3->f0x18_64 - 8);
        if ((uint64_t)v16 == v15) {
            return;
        }
        for (;;) {
            v17 = *(ptr_u *)v16;
            if (v17->f0x10_64 == (uint64_t)v4 || v17->f0x8_64 == (uint64_t)v4) break;
            v16 = v16 - 8;
            if ((uint64_t)v16 == v15) {
                return;
            }
        }
        sub_1418053e0(a1, v17, __noarg, (uint32_t)v1) /* likely */;
    } else {
        if (v5 != 3 || v4->f0xc_32 != 0) {
            return;
        }
        v18 = v4 == NULL ? 0 : (uint64_t)v4 - 8;
        if (*(uint64_u *)(v18 + 72) == v3->f0x40_64 || v18 == 0) {
            return;
        }
        if (((*(uint32_u *)(v18 + 408) - 4) & 0xfffffffd) == 0) {
            return;
        }
        v19 = (struct s_141802cb0_32 *)v3->f0x50_64;
        if ((uint64_t)v19 == v18) {
            return;
        }
        if (v19->f0x178_64 == 0 && *(uint64_u *)(v18 + 376) == 0) {
            return;
        }
        v20 = *(uint64_u *)(v18 + 48) - 8;
        v21 = (void *)(*(uint64_u *)(v18 + 56) - 8);
        if ((uint64_t)v21 == v20) {
            return;
        }
        do {
            v22 = *(ptr_u *)v21;
            if (v22->f0x20_32 != 2) goto continue_b19;
            if (v22 == NULL) {
                v23 = NULL;
            } else {
                v23 = (void *)v22 - 16;
            }
            v24 = (void *)v23->f0x40_64;
            if ((v24 == NULL ? 0 : (uint64_t)v24 - 8) != v18) goto continue_b19;
            v25 = v23->f0x38_64;
            if ((v25 == 0 ? 0 : v25 - 8) == v3->f0x50_64) {
                sub_141805210(a1, v23, v3);
            }
        continue_b19:
            v21 = v21 - 8;
        } while ((uint64_t)v21 != v20);
    }
    return;
}
