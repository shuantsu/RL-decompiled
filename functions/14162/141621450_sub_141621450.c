/* sub_141621450 @ 0x141621450
 * 468 bytes, 30 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141621523 (indirect)
 *   0x14162156e sub_1416107a0
 *   0x14162158a sub_1416173c0
 *   0x14162159c (indirect)
 *   0x1416215ad sub_141635b60
 *   0x1416215c0 sub_14135f690
 *   0x1416215d5 sub_1413f4670
 *   0x14162160e (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141621450(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f690_0; /* likely: accessed elsewhere (types.h) */

struct s_141621450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621450_32) == 16, "");

struct s_141621450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621450_33) == 12, "");

struct s_141621450_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621450_34) == 24, "");

struct s_1416173c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141621450 sub_141621450 (468 bytes)
// likely: that there is no result (heuristic)
void sub_141621450(void *a1, int32_t a2, struct s_14135f690_0 *a3)
{
    struct s_141621450_32 *v1;
    uint64_t v2, v3, v9, v10, v16;
    void *v4, *v12, *v14, *v15, *v18;
    int64_t v5, v7;
    struct s_141621450_33 *v6;
    int32_t v8;
    struct s_141621450_34 *v11;
    struct s_1416173c0_0 *v13;
    uint32_t v17;
    uint64_t local_38;
    uint8_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a1;
    v2 = a2;
    if (v1 != NULL) {
        v3 = v1->f0x8_64;
        v4 = (void *)v1 + 16;
        v5 = v2 & v3;
        v6 = v4 + (v5 << 5);
        if (v6->f0x0_64 != -2 && ((int32_t)v6->f0x8_32 & v3) == (uint64_t)v5) {
            v7 = v5;
            for (;;) {
                v8 = v6->f0x8_32;
                if ((v8 & v3) == (uint64_t)v5 && v8 == a2) {
                    if (v7 < 0) break;
                    v9 = (uint64_t)v1 + 24 + (v7 << 5);
                    goto L_b11;
                }
                v7 = v6->f0x0_64;
                if (v7 == -1) break;
                v6 = v4 + (v7 << 5);
            }
        }
    }
    v9 = 0;
L_b11:
    v10 = v9 == 0 ? 0 : v9 + 8;
    if (v10 != 0) {
        v11 = *(ptr_u *)v10;
    } else {
        v12 = *(ptr_u *)&g_14251f348;
        shadow_1 = 2;
        v11 = (struct s_141621450_34 *)VCALL(v12, 14)(v12, a1, (uint32_t)(v10 + 24), &shadow_1) /* likely */;
        if (v11 != NULL) {
            v11->f0x0_64 = 0;
            v11->f0x8_64 = 0;
            v11->f0x10_64 = 0;
        }
        local_38 = (uint64_t)v11;
        local_28 = (uint64_t)&shadow_0;
        local_30 = 1;
        local_20 = (uint64_t)&local_38;
        shadow_0 = a2;
        sub_1416107a0(a1, a1, &local_28, v2);
        v13 = (struct s_1416173c0_0 *)local_38;
        if (v13 != NULL) {
            if (local_30 != 0) {
                local_30 = 0;
                sub_1416173c0(v13);
                v14 = *(ptr_u *)&g_14251f348;
                VCALL(v14, 12)(v14, v13) /* likely */;
            }
        }
    }
    if (sub_141635b60(__noarg, v11, a3) != -1) {
        return;
    }
    if (a3 == NULL) {
        v15 = NULL;
    } else {
        v15 = (void *)sub_14135f690(a3);
    }
    sub_1413f4670(v11, v11, v11->f0x8_64 + 1);
    v16 = v11->f0x0_64 + ((v11->f0x8_64 - 1) << 3);
    if (v16 != 0) {
        if (v15 != NULL) {
            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
        }
        *(ptr_u *)v16 = v15;
    }
    if (v15 != NULL) {
        v17 = *(uint32_u *)v15;
        *(uint32_u *)v15 = v17 - 1;
        if (v17 == 1) {
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v15) /* likely */;
        }
    }
    return;
}
