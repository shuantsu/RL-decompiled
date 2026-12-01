/* sub_1408728e0 @ 0x1408728e0
 * 474 bytes, 33 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140872905 sub_1403c4d50
 *   0x140872921 sub_1406fb940
 *   0x14087293a sub_140324820
 *   0x140872969 sub_1403a6150
 *   0x1408729bf (indirect)
 *   0x140872a04 sub_1403a6150
 *   0x140872a4f (indirect)
 *   0x140872a8d sub_14088fbe0
 * structure: 19 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb3f60 u"MatineeValue"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1408728e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408728e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406fb940_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408728e0_1) == 88, "");

struct s_1408728e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408728e0_32) == 12, "");

struct s_1406fb940_0; /* likely: accessed elsewhere (types.h) */

struct s_1408728e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_1408728e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408728e0_33) == 208, "");

struct s_1408728e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1408728e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408728e0_34) == 144, "");

struct s_1408728e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1408728e0_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1408728e0_35 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408728e0_35) == 156, "");

struct s_1408728e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408728e0_36) == 492, "");

struct s_1408728e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408728e0_37) == 8, "");

// 0x1408728e0 sub_1408728e0 (474 bytes)
// likely: the result (heuristic)
void *sub_1408728e0(void *a1, struct s_1408728e0_1 *a2, uint64_t a3)
{
    struct s_1408728e0_32 *v1;
    uint64_t v2, v4;
    struct s_1408728e0_33 *v3;
    struct s_1408728e0_34 *v5;
    struct s_1408728e0_35 *v6;
    struct s_1408728e0_37 *v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    v1 = (struct s_1408728e0_32 *)sub_1403c4d50(&shadow_2, &local_38);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    v3 = (struct s_1408728e0_33 *)sub_1406fb940(a2->f0x50_64, v2);
    local_30 = 0;
    v4 = local_38;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_38 = 0;
    }
    if (v3 == NULL) {
        return NULL;
    }
    v5 = (struct s_1408728e0_34 *)v3->f0xc8_64;
    sub_1403a6150(&shadow_1, u"MatineeValue", 0);
    if (shadow_1 == 0 || v5 == NULL) {
        return NULL;
    }
    v6 = (struct s_1408728e0_35 *)v5->f0x88_64;
    for (;;) {
        while (v6 != NULL) {
            if ((*(uint32_u *)(v6->f0x50_64 + 488) & 0x8000) == 0) goto continue_1408729b0;
            if (v6 == NULL) {
                return NULL;
            }
            for (;;) {
                if (v6->f0x38_32 == -1) {
                    v7 = (struct s_1408728e0_37 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
                } else {
                    v7 = (void *)v6 + 72;
                }
                if (v7->f0x0_64 == shadow_1) {
                    if (v6 == NULL) {
                        return NULL;
                    }
                    if ((uint32_t)sub_14088fbe0(v6) == 0) {
                        return NULL;
                    }
                    *(uint32_u *)a1 = v6->f0x98_32;
                    return (void *)a2 + (int32_t)v3->f0x98_32;
                }
                v6 = (struct s_1408728e0_35 *)v6->f0x60_64;
                if (v5 == NULL) goto L_b28;
                for (;;) {
                    while (v6 != NULL) {
                        if ((*(uint32_u *)(v6->f0x50_64 + 488) & 0x8000) != 0) goto L_b28;
                        v6 = (struct s_1408728e0_35 *)v6->f0x60_64;
                    }
                    v5 = (struct s_1408728e0_34 *)VCALL(v5, 82)(v5) /* likely */;
                    if (v5 == NULL) break;
                    v6 = (struct s_1408728e0_35 *)v5->f0x88_64;
                }
            L_b28:
                if (v6 == NULL) {
                    return NULL;
                }
            }
        continue_1408729b0:
            v6 = (struct s_1408728e0_35 *)v6->f0x60_64;
        }
        v5 = (struct s_1408728e0_34 *)VCALL(v5, 82)(v5) /* likely */;
        if (v5 == NULL) break;
        v6 = (struct s_1408728e0_35 *)v5->f0x88_64;
    }
    return NULL;
}
