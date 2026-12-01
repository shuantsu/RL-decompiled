/* sub_141537160 @ 0x141537160
 * 454 bytes, 27 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141537173 sub_1414e2c90
 *   0x14153719c sub_140cd92e0
 *   0x1415371da (indirect)
 *   0x141537265 sub_1414c9d80
 *   0x141537274 sub_1414e77a0
 *   0x141537297 sub_14151f780
 *   0x1415372be sub_14151f780
 *   0x1415372d1 sub_1413c5580
 *   0x1415372f9 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141537160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141537160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537160_32) == 16, "");

struct s_141537160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537160_33) == 16, "");

struct s_141537160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537160_34) == 32, "");

struct s_141537160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537160_35) == 28, "");

struct s_141537160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537160_36) == 28, "");

struct s_141537160_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537160_37) == 28, "");

// 0x141537160 sub_141537160 (454 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141537160(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v6, v7, v8;
    void *v2, *v9, *v10, *v11, *v12, *v20;
    struct s_141537160_33 *v5;
    struct s_141537160_35 *v13;
    uint32_t v14, v17, v19;
    uint8_t v15;
    struct s_141537160_36 *v16;
    struct s_141537160_37 *v18;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        sub_1414e2c90(a1);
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
    v3 = VCALL(v2, 14)(v2, a2, v1 * 72 + 16, &shadow_2) /* likely */;
    shadow_3 = v3;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(shadow_3 + 8) = v1 - 1;
    v4 = 0;
    while (v1 != 0) {
        v4 = v4 + 72;
        *(uint64_u *)(v4 + shadow_3 - 56) = 0xfffffffffffffffe;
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
        if (*(uint64_u *)v9 == -2) goto continue_b24;
        v10 = (void *)(v8 + 24);
        sub_1414c9d80(&shadow_3, a2, v10, *(uint32_u *)(*(uint64_u *)v10 + 28)) /* likely */;
        v11 = (void *)(v8 + 56);
        if (*(uint8_t *)v11 >= 5) {
            sub_1414e77a0(v11);
        }
        v12 = (void *)(v8 + 48);
        if ((*(uint8_t *)v12 & 2) == 0) {
            v13 = *(ptr_u *)(v8 + 32);
            if (v13 != NULL) {
                v14 = v13->f0x18_32;
                if ((v14 & 0x3ffffff) != 0) {
                    v13->f0x18_32 = v14 - 1;
                    sub_14151f780(v13);
                }
            }
        }
        v15 = *(uint8_t *)v12 & 1;
        *(uint64_u *)(v8 + 32) = 0;
        if (v15 == 0) {
            v16 = *(ptr_u *)(v8 + 40);
            if (v16 != NULL) {
                v17 = v16->f0x18_32;
                if ((v17 & 0x3ffffff) != 0) {
                    v16->f0x18_32 = v17 - 1;
                    sub_14151f780(v16);
                }
            }
        }
        *(uint64_u *)(v8 + 40) = 0;
        v18 = *(ptr_u *)v10;
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_1413c5580(v18);
        }
        *(uint64_u *)v9 = 0xfffffffffffffffe;
    continue_b24:
        v6 = v6 + 72;
        v7 = v7 - 1;
    } while (v7 != 0);
    v20 = *(ptr_u *)&g_14251f348;
    VCALL(v20, 12)(v20, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = shadow_3;
    return;
}
