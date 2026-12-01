/* sub_14178ecb0 @ 0x14178ecb0
 * 612 bytes, 21 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbe1a
 * calls:
 *   0x14178ecd7 sub_141747170
 *   0x14178ecf2 (indirect)
 *   0x14178ecf8 sub_141747170
 *   0x14178ed13 (indirect)
 *   0x14178ed19 sub_141747170
 *   0x14178ed34 (indirect)
 *   0x14178eda5 sub_14177c0b0
 *   0x14178edc2 sub_14177c150
 *   0x14178edd6 sub_14177c150
 *   0x14178ee30 sub_14178ef20
 *   0x14178ee65 sub_14178ef20
 *   0x14178ee6a sub_141747170
 *   0x14178ee78 (indirect)
 *   0x14178ee7c sub_141747170
 *   0x14178ee8a (indirect)
 *   0x14178ee8e sub_141747170
 *   0x14178ee9c (indirect)
 *   0x14178eea6 sub_14177c0e0
 *   0x14178eeb4 sub_141747170
 *   0x14178eec2 (indirect)
 *   0x14178eecb sub_141747170
 *   0x14178eed9 (indirect)
 *   0x14178eee2 sub_141747170
 *   0x14178eef0 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14178ecb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14178ecb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[36];
    uint64_t f0x170_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ecb0_0) == 376, "");

struct s_14177c150_1; /* likely: accessed elsewhere (types.h) */

struct s_14177c150_0; /* likely: accessed elsewhere (types.h) */

struct s_14178ecb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ecb0_32) == 16, "");

// 0x14178ecb0 sub_14178ecb0 (612 bytes)
// likely: the result (heuristic)
int8_t sub_14178ecb0(struct s_14178ecb0_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v8, *v15, *v25, *v26, *v27, *v28, *v29;
    struct s_14177c150_1 *v4;
    struct s_14177c150_1 *v6;
    bool v7;
    uint32_t v9, v13, v14, v18, v19, v20, v21, v24;
    uint64_t v10, v11, v12, v16, v17, v22, v23;
    uint64_t local_58;
    uint8_t local_50[40];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_58 = 0xfffffffffffffffe;
    v1 = (void *)sub_141747170();
    v2 = (void *)VCALL(v1, 0)(v1, (uint64_t)a1->f0x148_32 << 2, 1) /* likely */;
    v3 = (void *)sub_141747170();
    v4 = (struct s_14177c150_1 *)VCALL(v3, 0)(v3, (uint64_t)a1->f0x148_32 << 2, 1) /* likely */;
    v5 = (void *)sub_141747170();
    v6 = (struct s_14177c150_1 *)VCALL(v5, 0)(v5, (uint64_t)a1->f0x148_32 << 2, 1) /* likely */;
    v7 = v2 == NULL;
    if (v7 || v4 == NULL) {
        if (v6 != NULL) {
            v8 = (void *)sub_141747170();
            VCALL(v8, 3)(v8, v6, /*out rax*/ &v6) /* likely */;
        }
    } else if (v6 != NULL) {
        if (a1->f0x148_32 != 0) {
            v9 = 0;
            do {
                v10 = v9;
                v11 = v10 << 2;
                v12 = v10 * 48;
                *(uint32_u *)((void *)v4 + v11) = *(uint32_u *)(a1->f0x170_64 + v12 + 24);
                *(uint32_u *)((void *)v6 + v11) = *(uint32_u *)(a1->f0x170_64 + v12 + 28);
                v13 = v9 + 1;
                v9 = v13;
            } while (v9 < a1->f0x148_32);
        }
        sub_14177c0b0(local_50);
        v14 = a1->f0x148_32;
        v15 = *(ptr_u *)(sub_14177c150(sub_14177c150(local_50, v6, v14, 1), v4, v14, 1) + 8);
        shadow_0 = (uint64_t)v15;
        v16 = (uint64_t)*(uint32_u *)v15 << 2;
        v17 = *(uint32_u *)((void *)v4 + v16);
        v18 = *(uint32_u *)((void *)v6 + v16);
        if (a1->f0x148_32 == 0) {
            v19 = 0;
        } else {
            v20 = 0;
            v19 = 0;
            do {
                v21 = *(uint32_u *)(v15 + ((uint64_t)v20 << 2));
                v22 = (uint64_t)v21 << 2;
                v23 = v22 + (uint64_t)v4;
                if (*(uint32_u *)v23 != (uint32_t)v17 || *(uint32_u *)((void *)v6 + v22) != v18) {
                    sub_14178ef20(a1, v2, v19, v17, v18);
                    v17 = *(uint32_u *)v23;
                    v18 = *(uint32_u *)((void *)v6 + v22);
                    *(uint32_u *)v2 = v21;
                    v15 = (void *)shadow_0;
                    v19 = 1;
                } else {
                    *(uint32_u *)(v2 + ((uint64_t)v19 << 2)) = v21;
                    v19 = v19 + 1;
                }
                v24 = v20 + 1;
                v20 = v24;
            } while (v20 < a1->f0x148_32);
        }
        sub_14178ef20(a1, v2, v19, v17, v18);
        v25 = (void *)sub_141747170();
        VCALL(v25, 3)(v25, v6) /* likely */;
        v26 = (void *)sub_141747170();
        VCALL(v26, 3)(v26, v4) /* likely */;
        v27 = (void *)sub_141747170();
        VCALL(v27, 3)(v27, v2) /* likely */;
        sub_14177c0e0(local_50);
        return 1;
    }
    if (v4 != NULL) {
        v28 = (void *)sub_141747170();
        VCALL(v28, 3)(v28, v4, /*out rax*/ &v6) /* likely */;
    }
    if (!v7) {
        v29 = (void *)sub_141747170();
        VCALL(v29, 3)(v29, v2, /*out rax*/ &v6) /* likely */;
    }
    return 0;
}
