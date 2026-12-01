/* sub_1416fe1b0 @ 0x1416fe1b0
 * 246 bytes, 18 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fe1e5 strchr (import)
 *   0x1416fe225 sub_1416e4ce0
 *   0x1416fe275 (indirect)
 *   0x1416fe280 (indirect)
 *   0x1416fe28b (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416fe1b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fcc40_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416fe1b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe1b0_1) == 132, "");

struct s_1416fe1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe1b0_0) == 32, "");

// 0x1416fe1b0 sub_1416fe1b0 (246 bytes)
// likely: the result (heuristic)
int32_t sub_1416fe1b0(struct s_1416fe1b0_0 *a1, struct s_1416fe1b0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10;
    uint32_t v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    v1 = *(uint64_u *)a3;
    local_28 = 0;
    local_20 = 0;
    v2 = strchr(v1, 64) /* likely */;
    v3 = *(uint64_u *)a3;
    if (v2 == 0) {
        v4 = shadow_2;
        v5 = 0;
    } else {
        v6 = v2 + 1;
        *(uint64_u *)a3 = v6;
        if (a2 == NULL || (a2->f0x80_32 & 0x400) == 0) {
            v7 = 0;
        } else {
            v7 = (uint64_t)&local_20;
        }
        v8 = sub_1416e4ce0(v3, v6 - v3 - 1, &shadow_2, &local_28, v7);
        v4 = shadow_2;
        if ((uint32_t)v8 == 0) {
            if (v4 != 0) {
                if ((a4 & 0x20) != 0) {
                    v5 = 8;
                    goto L_b16;
                }
                a1->f0x8_64 = v4;
            }
            v9 = local_28;
            if (v9 != 0) {
                a1->f0x10_64 = v9;
            }
            v10 = local_20;
            if (v10 != 0) {
                a1->f0x18_64 = v10;
            }
            return 0;
        }
        v5 = 3;
    }
L_b16:
    ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(local_28) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(local_20) /* likely */;
    return v5;
}
