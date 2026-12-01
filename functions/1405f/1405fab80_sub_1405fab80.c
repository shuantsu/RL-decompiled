/* sub_1405fab80 @ 0x1405fab80
 * 417 bytes, 29 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fac5b sub_1405ce6b0
 * structure: 16 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405fab80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405e1180_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1405fab80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fab80_0) == 12, "");

struct s_1405fab80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fab80_32) == 188, "");

struct s_1405ce6b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fab80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fab80_33) == 316, "");

// 0x1405fab80 sub_1405fab80 (417 bytes)
// likely: the result (heuristic)
uint64_t sub_1405fab80(struct s_1405fab80_0 *a1, void *a2)
{
    int32_t v1, v4, v5, v12, v14, v20, v21, v22;
    uint64_t v2, v10, v11, v17, v18, v19;
    int64_t v3, v9, v16;
    void *v6, *v7, *v15;
    struct s_1405fab80_32 *v8;
    struct s_1405fab80_33 *v13;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return (uint64_t)ret_addr;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = (void *)a1->f0x0_64;
        v7 = v6 + v2;
        if (*(uint32_u *)(v7 + 8) != 2) goto continue_b26;
        v8 = *(ptr_u *)v7;
        if (v8->f0x88_64 != (uint64_t)a2 || v8 == NULL) goto continue_b26;
        if (v4 < 0 || v4 >= v5) {
            if (v5 < 1) {
                v9 = 0xffffffffffffffff;
            } else {
                v9 = 0;
                while (*(uint64_u *)v6 != (uint64_t)v8) {
                    v9 = v9 + 1;
                    v6 = v6 + 16;
                    if (v9 >= v5) {
                        v9 = 0xffffffffffffffff;
                        break;
                    }
                }
            }
        } else {
            v9 = v3;
        }
        if (v9 == -1) goto continue_b26;
        v6 = (void *)a1->f0x0_64;
        v10 = v9 << 4;
        if (*(uint32_u *)(v6 + v10 + 8) != 2) goto continue_b26;
        if ((int32_t)v8->f0xb8_32 >= 1) {
            v11 = 0;
            v12 = 0;
            do {
                v13 = (struct s_1405fab80_33 *)sub_1405ce6b0(*(uint64_u *)(v8->f0xb0_64 + v11));
                if (v13 == NULL) goto continue_b23;
                v14 = v13->f0x138_32;
                if (v14 < 1) goto continue_b23;
                v15 = (void *)(v13->f0x130_64 + 8);
                v16 = 0;
                while (*(uint64_u *)v15 != (uint64_t)v8) {
                    v16 = v16 + 1;
                    if (v16 >= v14) goto continue_b23;
                    v15 = v15 + 32;
                }
                v17 = v16 << 5;
                *(uint64_u *)(v13->f0x130_64 + v17 + 8) = 0;
                v18 = v13->f0x130_64 + v17 + 24;
                *(uint32_u *)v18 = *(uint32_u *)v18 & 0xfffffffd;
                v19 = v13->f0x130_64 + v17 + 24;
                *(uint32_u *)v19 = *(uint32_u *)v19 & 0xfffffffe;
            continue_b23:
                v20 = v12 + 1;
                v11 = v11 + 8;
                v12 = v20;
            } while (v12 < (int32_t)v8->f0xb8_32);
            a2 = (void *)shadow_1;
        }
        v6 = (void *)a1->f0x0_64;
        *(uint32_u *)(v6 + v10 + 8) = 3;
    continue_b26:
        v21 = a1->f0x8_32;
        v22 = v4 + 1;
        v2 = v2 + 16;
        v3 = v3 + 1;
        v4 = v22;
        v5 = v21;
    } while (v4 < v5);
    return (uint64_t)v6;
}
