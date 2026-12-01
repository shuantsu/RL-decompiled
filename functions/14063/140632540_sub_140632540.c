/* sub_140632540 @ 0x140632540
 * 454 bytes, 27 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063257f (indirect)
 *   0x1406325a2 (indirect)
 *   0x1406325db (indirect)
 *   0x14063260f (indirect)
 *   0x14063262d (indirect)
 *   0x140632637 sub_1402d7c50
 *   0x140632643 sub_1402d5360
 *   0x14063265c (indirect)
 *   0x14063267c (indirect)
 *   0x14063269f (indirect)
 *   0x1406326bc (indirect)
 *   0x1406326df sub_140324c10
 *   0x1406326f4 (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * interface:
 *   signature: void sub_140632540(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5360_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140632540_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632540_1) == 84, "");

struct s_140632540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632540_0) == 16, "");

// 0x140632540 sub_140632540 (454 bytes)
// likely: that there is no result (heuristic)
void sub_140632540(struct s_140632540_0 *a1, struct s_140632540_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v5, v12;
    int32_t v3, v4, v6, v7, v9, v10, v11;
    void *v8;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    v1 = a2->f0x50_32;
    *(uint32_u *)shadow_1 = a3;
    if (v1 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v2 = (uint64_t)&shadow_1[3];
        v3 = 3;
        do {
            VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (a2->f0x1c_32 == 0) {
        if ((int32_t)a2->f0x8_32 >= *(int32_u *)&g_1422b5170 && (int32_t)a2->f0x10_32 >= *(int32_u *)&g_1422b5178) {
            VCALL(a2, 6)(a2, (int64_t)(int32_t)a1->f0x8_32, (int64_t)(int32_t)a1->f0xc_32) /* likely */;
            if (a2->f0x18_32 == 0) {
                return;
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_2, 4) /* likely */;
            } else {
                v5 = (uint64_t)&shadow_2[3];
                v6 = 3;
                do {
                    VCALL(a2, 1)(a2, v5, 1) /* likely */;
                    v7 = v6 - 1;
                    v5 = v5 - 1;
                    v6 = v7;
                } while (v6 > -1);
            }
            sub_1402d7c50(a1, *(uint32_u *)shadow_2);
            sub_1402d5360(a1, *(uint32_u *)shadow_2);
            VCALL(a2, 1)(a2, a1->f0x0_64, *(uint32_u *)shadow_2 * *(uint32_u *)shadow_1) /* likely */;
            return;
        }
    }
    VCALL(a2, 6)(a2, (int64_t)(int32_t)a1->f0x8_32, (int64_t)(int32_t)a1->f0xc_32) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 8, 4) /* likely */;
    } else {
        v8 = (void *)a1 + 11;
        v9 = 3;
        do {
            VCALL(a2, 1)(a2, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    if (a2->f0x18_32 != 0) {
        v11 = a1->f0x8_32;
        a1->f0xc_32 = v11;
        v12 = a1->f0x0_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x0_64 = sub_140324c10(v12, (uint32_t)v11, 8) /* likely */;
        }
    }
    VCALL(a2, 1)(a2, a1->f0x0_64, a1->f0x8_32) /* likely */;
    return;
}
