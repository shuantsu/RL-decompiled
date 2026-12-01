/* sub_140d66ed0 @ 0x140d66ed0
 * 380 bytes, 21 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d66f56 sub_140d7fdc0
 *   0x140d66f60 sub_1403378d0
 *   0x140d66f74 sub_1402ea820
 *   0x140d66fa6 (indirect)
 *   0x140d66ff3 sub_1402d7bd0
 *   0x140d67014 sub_140324c10
 *   0x140d6702f sub_140467610
 *   0x140d6703d sub_140c46840
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250fc00 g_14250fc00 read 8
 *   0x14250fc38 g_14250fc38 addr
 *   0x14250fc40 g_14250fc40 read 8
 *   0x14250fc48 g_14250fc48 read 8
 * interface:
 *   signature: i64@rax sub_140d66ed0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d7ab10_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140d66ed0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d66ed0_3) == 64, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d66ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d66ed0_32) == 144, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d66ed0 sub_140d66ed0 (380 bytes)
// likely: the result (heuristic)
uint64_t sub_140d66ed0(void *a1, uint8_t a2, uint64_t a3, struct s_140d66ed0_3 *a4)
{
    int32_t v1, v5, v9, v11, v12, v14, v15;
    uint64_t v2, v6, v7, v16, v17, v18, v19;
    uint32_t v3, v20;
    void *v4, *v8, *v10, *v13, *v21;
    uint8_t local_28[16];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint64_u *)&g_14250fc48;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14250fc40;
        v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)&g_14250fc38 : 0) | v2) + ((((int64_t)v1 - 1) & (uint64_t)a2) << 2));
        v4 = *(ptr_u *)&g_14250fc00;
        v5 = v3;
        while (v5 != -1) {
            v6 = ((int64_t)v5 << 5) + (uint64_t)v4;
            if (*(uint32_u *)v6 != a2) goto continue_140d66f4e;
            v7 = v6 == 0 ? 0 : v6 + 8;
            if (v7 == 0) break;
            v8 = (void *)(v7 + 8);
            v9 = *(uint32_u *)v8;
            if (v9 >= 1) {
                v10 = *(ptr_u *)v7;
                v11 = 0;
                do {
                    if (*(uint64_u *)v10 == a3) goto L_b19;
                    v12 = v11 + 1;
                    v10 = v10 + 8;
                    v11 = v12;
                } while (v11 < v9);
            }
            v13 = (void *)(v7 + 12);
            v14 = *(uint32_u *)v13;
            v15 = v9 + 1;
            *(uint32_u *)v8 = v15;
            if (v15 > v14) {
                v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 8);
                *(uint32_u *)v13 = v16;
                v17 = *(uint64_u *)v7;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    *(uint64_u *)v7 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(*(uint64_u *)v7 + ((int64_t)v9 << 3)) = a3;
        L_b19:
            v18 = sub_140c46840(a1, sub_140467610(local_28, a1 + 536), 0) /* likely */;
            v19 = 0;
            goto L_b6;
        continue_140d66f4e:
            v20 = *(uint32_u *)(v6 + 24);
            v5 = v20;
        }
    }
    v19 = sub_1402ea820(*(uint64_u *)(sub_1403378d0(sub_140d7fdc0(), 0) + 136), 0, 0xffffffff);
    v18 = v19;
L_b6:
    v21 = (void *)a4->f0x38_64;
    if (v21 != NULL) {
        shadow_3 = v19;
        v18 = VCALL(v21, 2)(v21, &shadow_3) /* likely */;
    }
    return v18;
}
