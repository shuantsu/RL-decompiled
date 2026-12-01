/* sub_141536e90 @ 0x141536e90
 * 361 bytes, 20 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141536ea3 sub_1414d6d90
 *   0x141536ecc sub_140cd92e0
 *   0x141536f08 (indirect)
 *   0x141536f81 sub_1414c9a60
 *   0x141536f9e sub_14151f780
 *   0x141536fad sub_1413c5580
 *   0x141536fd1 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141536e90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141536e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536e90_32) == 16, "");

struct s_141536e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536e90_33) == 16, "");

struct s_141536e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536e90_34) == 32, "");

struct s_141536e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536e90_35) == 28, "");

struct s_141536e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536e90_36) == 28, "");

// 0x141536e90 sub_141536e90 (361 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141536e90(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v6, v7, v8;
    void *v2, *v9, *v10, *v15;
    struct s_141536e90_33 *v5;
    struct s_141536e90_35 *v11;
    uint32_t v12, v14;
    struct s_141536e90_36 *v13;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        sub_1414d6d90(a1);
        return;
    }
    if (a3 > 7) {
        v1 = (uint64_t)1 << ((uint8_t)(sub_140cd92e0(a3 - 1) + 1) & 0x3f);
    } else {
        v1 = 8;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_2 = 324;
    shadow_3 = 0;
    v3 = VCALL(v2, 14)(v2, a2, (v1 << 5) + 16, &shadow_2) /* likely */;
    shadow_3 = v3;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(shadow_3 + 8) = v1 - 1;
    v4 = 0;
    while (v1 != 0) {
        v4 = v4 + 32;
        *(uint64_u *)(v4 + shadow_3 - 16) = 0xfffffffffffffffe;
        v1 = v1 - 1;
    }
    v5 = *(ptr_u *)a1;
    if (v5 == NULL) {
        *(uint64_u *)a1 = shadow_3;
        return;
    }
    v6 = 0;
    v7 = v5->f0x8_64 + 1;
    do {
        v8 = *(uint64_u *)a1 + v6;
        v9 = (void *)(v8 + 16);
        if (*(uint64_u *)v9 == -2) goto continue_b17;
        v10 = (void *)(v8 + 24);
        sub_1414c9a60(&shadow_3, a2, v10, *(uint32_u *)(*(uint64_u *)v10 + 28)) /* likely */;
        v11 = *(ptr_u *)(v8 + 40);
        if (v11 != NULL) {
            v12 = v11->f0x18_32;
            if ((v12 & 0x3ffffff) != 0) {
                v11->f0x18_32 = v12 - 1;
                sub_14151f780(v11);
            }
        }
        v13 = *(ptr_u *)v10;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v13);
        }
        *(uint64_u *)v9 = 0xfffffffffffffffe;
    continue_b17:
        v6 = v6 + 32;
        v7 = v7 - 1;
    } while (v7 != 0);
    v15 = *(ptr_u *)&g_14251f348;
    VCALL(v15, 12)(v15, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = shadow_3;
    return;
}
