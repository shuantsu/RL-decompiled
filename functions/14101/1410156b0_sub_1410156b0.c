/* sub_1410156b0 @ 0x1410156b0
 * 159 bytes, 17 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * globals:
 *   0x142390050 g_142390050 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1be88 slot 7, class_141f1bec8 slot 7
 * vtable slots:
 *   slot 7 of 0x141f1be88 vtable_141f1be88 [code]
 *   slot 7 of 0x141f1bec8 vtable_141f1bec8 [code]
 * interface:
 *   signature: i32@rax sub_1410156b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410156b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410156b0_0) == 136, "");

struct s_1410156b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[30];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410156b0_1) == 48, "");

// 0x1410156b0 sub_1410156b0 (159 bytes)
// likely: the result (heuristic)
int32_t sub_1410156b0(struct s_1410156b0_0 *a1, struct s_1410156b0_1 *a2)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3, v7;
    uint32_t v5, v6;
    uint32_t local_18;

    v1 = (void *)a1->f0x80_64;
    local_18 = *(uint32_u *)&g_142390050;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)v1;
        v4 = 0;
        for (;;) {
            v5 = v4 + 1;
            if (*(uint8_t *)(v1 + v5) == 16) break;
            if (v5 >= v3) {
                v2 = 0;
                goto L_b6;
            }
            v4 = v5;
        }
        v2 = (((uint64_t)v3 + 4) & 0xfffffffc) + (uint64_t)v1 + (v4 << 2);
    }
L_b6:
    v6 = *(uint32_u *)(v2 != 0 ? v2 : (uint64_t)&local_18);
    v7 = a2->f0x8_8;
    if (v7 == 0) {
        return v6 == 1;
    }
    if (v6 != 1) {
        if (v6 != 2 || (v7 != 128 && (v7 != 144 || a2->f0xd_8 != 0))) {
            return 0;
        }
    } else if (a2->f0x2c_32 == 3 || v7 == 128) {
        return 0;
    }
    return 1;
}
