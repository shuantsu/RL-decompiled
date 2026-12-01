/* sub_140729a50 @ 0x140729a50
 * 614 bytes, 37 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140729a87 (indirect)
 *   0x140729abf (indirect)
 *   0x140729add (indirect)
 *   0x140729ae7 sub_14072fa20
 *   0x140729b19 sub_1402d7bd0
 *   0x140729b3a sub_140324c10
 *   0x140729b8f (indirect)
 *   0x140729bab (indirect)
 *   0x140729bb5 sub_140729cc0
 *   0x140729bc1 sub_140729500
 *   0x140729c0f (indirect)
 *   0x140729c2c (indirect)
 *   0x140729c6f (indirect)
 *   0x140729c8b (indirect)
 *   0x140729c95 sub_140729cc0
 *   0x140729ca1 sub_140729500
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140729a50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140729a50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140729a50_1) == 16, "");

struct s_140729a50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140729a50_0) == 84, "");

struct s_140729500_0; /* likely: accessed elsewhere (types.h) */

// 0x140729a50 sub_140729a50 (614 bytes)
// likely: the result (heuristic)
struct s_140729a50_0 *sub_140729a50(struct s_140729a50_0 *a1, struct s_140729a50_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v20, *v21;
    int32_t v3, v4, v5, v8, v9, v10, v12, v13, v14, v15, v16, v17, v22, v23, v24;
    uint64_t v11, v18, v19;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 40, (int64_t)(int32_t)a2->f0xc_32 * 40) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = (void *)(a2->f0x0_64 + (int64_t)v5 * 40);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6, 4) /* likely */;
            } else {
                v7 = v6 + 3;
                v8 = 3;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            sub_140729500(sub_140729cc0(a1, v6 + 8), v6 + 24);
            v10 = v5 + 1;
            v5 = v10;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v11 = (uint64_t)&shadow_0[3];
            v12 = 3;
            do {
                VCALL(a1, 1)(a1, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
        }
        sub_14072fa20(a2, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v14 = 0;
        do {
            v15 = a2->f0x8_32;
            v16 = a2->f0xc_32;
            v17 = v15 + 1;
            a2->f0x8_32 = v17;
            if (v17 > v16) {
                v18 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 40);
                a2->f0xc_32 = v18;
                v19 = a2->f0x0_64;
                if (v19 != 0 || (int32_t)v18 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 * 5) << 3, 8) /* likely */;
                }
            }
            v20 = (void *)(a2->f0x0_64 + (int64_t)v15 * 40);
            if (v20 != NULL) {
                *(uint64_u *)(v20 + 8) = 0;
                *(uint64_u *)(v20 + 16) = 0;
                *(uint64_u *)(v20 + 24) = 0;
                *(uint64_u *)(v20 + 32) = 0;
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v20, 4) /* likely */;
            } else {
                v21 = v20 + 3;
                v22 = 3;
                do {
                    VCALL(a1, 1)(a1, v21, 1) /* likely */;
                    v23 = v22 - 1;
                    v21 = v21 - 1;
                    v22 = v23;
                } while (v22 > -1);
            }
            sub_140729500(sub_140729cc0(a1, v20 + 8), v20 + 24);
            v24 = v14 + 1;
            v14 = v24;
        } while (v14 < *(int32_u *)shadow_0);
    }
    return a1;
}
