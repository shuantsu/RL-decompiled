/* sub_141622590 @ 0x141622590
 * 224 bytes, 21 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416225cf (indirect)
 *   0x1416225eb sub_141650390
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141622590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_141622590_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141622590_32 * */
    uint64_t f0x18_64; /* struct s_141622590_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622590_0) == 32, "");

struct s_141622590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622590_32) == 36, "");

// 0x141622590 sub_141622590 (224 bytes)
// likely: that there is no result (heuristic)
void sub_141622590(struct s_141622590_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6;
    void *v2, *v4, *v7;
    uint64_t v8;
    struct s_141622590_32 *v9;

    if (a2 == a1) {
        return;
    }
    v1 = a1->f0x0_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a1);
        } else {
            v2 = (void *)a1->f0x8_64;
            v3 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v3 - 1;
            if (v3 == 1) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v2) /* likely */;
            }
            a1->f0x0_32 = a1->f0x0_32 & 0xfffffde0;
            a1->f0x8_64 = 0;
            a1->f0x10_64 = 0;
            a1->f0x18_64 = 0;
        }
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)(a2 + 16);
    v5 = a1->f0x0_32;
    v6 = v5 & 0x1f;
    if (v6 < 10) {
        return;
    }
    if (((uint8_t)(v5 >> 9) & 1) != 0) {
        v7 = (void *)a1->f0x8_64;
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        return;
    }
    if (v6 == 10) {
        v8 = a1->f0x10_64 + 24;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    } else {
        if (v6 < 11) {
            return;
        }
        if (v6 < 16) {
            v9 = (struct s_141622590_32 *)a1->f0x10_64;
        } else {
            if (v6 > 17) {
                return;
            }
            v9 = (struct s_141622590_32 *)a1->f0x18_64;
        }
        if (v9 != NULL) {
            v9->f0x20_32 = (v9->f0x20_32 + 1) & 0x8fbfffff;
            return;
        }
    }
    return;
}
