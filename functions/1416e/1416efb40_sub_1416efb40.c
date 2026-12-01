/* sub_1416efb40 @ 0x1416efb40
 * 403 bytes, 24 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416efb80 sub_1416f0770
 *   0x1416efba5 (indirect)
 *   0x1416efc0a tolower (import)
 *   0x1416efc2d sub_1416f69d0
 *   0x1416efc5a _time64 (import)
 *   0x1416efc82 sub_1416ef530
 *   0x1416efc9f (indirect)
 *   0x1416efcbf __security_check_cookie
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206201c ":%u"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i64@rax sub_1416efb40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416efb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1416ef530_0 * */
    uint8_t _pad_0xc8[3566];
    uint8_t f0xeb6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efb40_0) == 3767, "");

struct s_1416efb40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efb40_32) == 20, "");

struct s_1416ef530_0; /* likely: accessed elsewhere (types.h) */

struct s_1416efb40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efb40_33) == 20, "");

// 0x1416efb40 sub_1416efb40 (403 bytes)
// likely: the result; parameter a4 (heuristic)
void *sub_1416efb40(struct s_1416efb40_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint8_t v1;
    struct s_1416efb40_32 *v2;
    uint64_t v3, v4, v5, v6;
    struct s_1416efb40_33 *v7;
    uint64_t local_178;
    uint8_t local_168[272];

    v1 = a1->f0xeb6_8;
    local_178 = (uint64_t)a2;
    if (v1 != 0) {
        if ((uint32_t)sub_1416f0770(a1, &local_178) != 0) {
            return NULL;
        }
        a2 = (void *)local_178;
    }
    v2 = (struct s_1416efb40_32 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 24) /* likely */;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = 0xffffffffffffffff;
    for (;;) {
        v4 = v3 + 1;
        if (*(uint8_t *)(a3 + v4) != 0) {
            v3 = v4;
        } else {
            break;
        }
    }
    if (v4 < 256) {
        if (v3 == -1) {
            v5 = (uint64_t)local_168;
            goto L_b12;
        }
    } else {
        v4 = 255;
    }
    v5 = (uint64_t)local_168;
    do {
        *(uint8_t *)v5 = (uint8_t)tolower(*(uint8_t *)(a3 - (uint64_t)local_168 + v5)) /* likely */;
        v5 = v5 + 1;
        v4 = v4 - 1;
    } while (v4 != 0);
L_b12:
    sub_1416f69d0(v5, 7, ":%u", a4) /* likely */;
    v6 = 0xffffffffffffffff;
    for (;;) {
        if (*(uint8_t *)(local_168 + v6 + 1) != 0) {
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    v2->f0x10_32 = 1;
    v2->f0x0_64 = (uint64_t)a2;
    _time64((void *)v2 + 8) /* likely */;
    if (v2->f0x8_64 == 0) {
        v2->f0x8_64 = 1;
    }
    v7 = (struct s_1416efb40_33 *)sub_1416ef530(a1->f0xc0_64, local_168, v6 + 2, v2);
    if (v7 != NULL) {
        v7->f0x10_32 = v7->f0x10_32 + 1;
        return (void *)v7;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
    return NULL;
}
