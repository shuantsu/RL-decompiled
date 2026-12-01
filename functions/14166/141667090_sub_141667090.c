/* sub_141667090 @ 0x141667090
 * 236 bytes, 14 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416670bc sub_141625540
 *   0x1416670cd sub_14157ad10
 *   0x141667112 (indirect)
 *   0x14166712c sub_141650390
 *   0x141667168 (indirect)
 * tail calls:
 *   sub_141571440
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 *   0x142535fd8 g_142535fd8 addr
 * interface:
 *   signature: void sub_141667090(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141667090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141667090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667090_0) == 80, "");

struct s_141667090_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667090_32) == 32, "");

struct s_141667090_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667090_33) == 8, "");

// 0x141667090 sub_141667090 (236 bytes)
// likely: that there is no result (heuristic)
void sub_141667090(struct s_141667090_0 *a1)
{
    struct s_141667090_32 *v1, *v5;
    void *v2, *v7, *v9, *v10;
    uint8_t v3;
    uint32_t v4, v6, v8;
    struct s_141667090_33 *v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = (struct s_141667090_32 *)a1->f0x48_64;
    if (*(uint8_t *)sub_141625540(v1, &shadow_0, &shadow_1) == 0) {
        v2 = (void *)&g_142535fd8;
        v3 = 0;
    } else {
        sub_14157ad10(v1, shadow_1);
        v2 = (void *)v1 + 16;
        v3 = 1;
    }
    v4 = *(uint32_u *)v2;
    v5 = (struct s_141667090_32 *)a1->f0x48_64;
    v6 = v5->f0x0_32;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(v5);
        } else {
            v7 = (void *)v5->f0x8_64;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v8 - 1;
            if (v8 == 1) {
                v9 = *(ptr_u *)&g_14251f348;
                VCALL(v9, 12)(v9, v7) /* likely */;
            }
            v5->f0x0_32 = v5->f0x0_32 & 0xfffffde0;
            v5->f0x8_64 = 0;
            v5->f0x10_64 = 0;
            v5->f0x18_64 = 0;
        }
    }
    a1->f0x48_64 = a1->f0x48_64 - 32;
    if (v3 != 0) {
        v10 = (void *)v5 - 32;
        v11 = *(ptr_u *)((void *)v5 - 16);
        if ((uint8_t)(*(uint32_u *)v10 & 0x1f) == 11) {
            sub_141571440(v11, v10, v4); return;
        }
        VCALL(v11, 15)(v11, v10, v4) /* likely */;
    }
    return;
}
