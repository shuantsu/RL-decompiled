/* sub_1417392d0 @ 0x1417392d0
 * 364 bytes, 25 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141739345 (indirect)
 *   0x1417393c1 VirtualAlloc (import)
 *   0x1417393ee VirtualAlloc (import)
 *   0x141739412 VirtualAlloc (import)
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142537138 g_142537138 read 8
 *   0x142537140 g_142537140 read 1
 *   0x142537150 g_142537150 read 8
 *   0x142537160 g_142537160 read 1
 *   0x142537161 g_142537161 read 1
 *   0x142537162 g_142537162 read 1
 * interface:
 *   signature: i64@rax sub_1417392d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1417392d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417392d0_32 * */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417392d0_0) == 112, "");

struct s_1417392d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127608];
    uint64_t f0x1f278_64;
    uint8_t _pad_0x1f280[16];
    uint64_t f0x1f290_64;
    uint8_t _pad_0x1f298[8];
    uint64_t f0x1f2a0_64;
    uint8_t _pad_0x1f2a8[2];
    uint8_t f0x1f2aa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417392d0_32) == 127659, "");

// 0x1417392d0 sub_1417392d0 (364 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1417392d0(struct s_1417392d0_0 *a1, void *a2)
{
    struct s_1417392d0_32 *v1, *v8;
    bool v2;
    uint64_t v3, v4, v5, v7, v9, v10, v11;
    void *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1417392d0_32 *)a1->f0x0_64;
    shadow_0 = 0;
    if (v1->f0x1f290_64 == 0) {
        v2 = *(uint8_t *)&g_142537162 == 0;
        if (v2) {
            v3 = v1->f0x1f2a0_64;
        } else if (*(uint8_t *)&g_142537140 == 0) {
            v3 = 0x200000;
        } else {
            v3 = *(uint64_u *)&g_142537138 != 0 ? *(uint64_u *)&g_142537150 : 0;
        }
        v4 = *(uint64_u *)a2;
        v5 = v4 % v3;
        if (v5 != 0) {
            v4 = v4 + (v3 - v5);
        }
        shadow_0 = v4;
        if (!v2) {
            if (*(uint8_t *)&g_142537160 != 0) {
                v6 = (void *)VirtualAlloc(0, v4, 0x3000, 4) /* likely */;
                if (v6 != NULL) goto L_b23;
                v4 = shadow_0;
            }
            if (*(uint8_t *)&g_142537161 != 0) {
                v6 = (void *)VirtualAlloc(0, v4, 0x3000, 4) /* likely */;
                if (v6 != NULL) goto L_b23;
                v4 = shadow_0;
            }
        }
        v6 = (void *)VirtualAlloc(0, v4, 0x3000, 4) /* likely */;
    } else {
        if (v1->f0x1f2aa_8 != 0 && a1->f0x68_64 == 2) {
            return NULL;
        }
        v7 = *(uint64_u *)a2;
        v8 = (struct s_1417392d0_32 *)a1->f0x0_64;
        v9 = v8->f0x1f2a0_64;
        v10 = v7 % v9;
        if (v10 != 0) {
            v7 = v7 + (v9 - v10);
        }
        shadow_0 = v7;
        v6 = (void *)((fn_t)v8->f0x1f290_64)(v8->f0x1f278_64, &shadow_0, v7) /* likely */;
    }
    if (v6 == NULL) {
        return v6;
    }
L_b23:
    v11 = shadow_0;
    *(uint64_u *)a2 = v11;
    a1->f0x50_64 = a1->f0x50_64 + v11;
    return v6;
}
