/* sub_14166a790 @ 0x14166a790
 * 428 bytes, 22 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166a7a3 sub_141617960
 *   0x14166a7cc sub_140cd92e0
 *   0x14166a802 (indirect)
 *   0x14166a8b2 sub_141610090
 *   0x14166a8dd sub_141543270
 *   0x14166a8ec sub_1413c5580
 *   0x14166a914 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14166a790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166a790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a790_32) == 16, "");

struct s_14166a790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a790_33) == 16, "");

struct s_14166a790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14166a790_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a790_34) == 64, "");

struct s_14166a790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a790_35) == 32, "");

struct s_14166a790_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a790_36) == 32, "");

struct s_14166a790_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a790_37) == 36, "");

struct s_14166a790_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a790_38) == 28, "");

// 0x14166a790 sub_14166a790 (428 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_14166a790(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v6, v7, v8;
    void *v2, *v9, *v10, *v12, *v17;
    struct s_14166a790_33 *v5;
    struct s_14166a790_34 *v11;
    struct s_14166a790_37 *v13;
    uint32_t v14, v16;
    struct s_14166a790_38 *v15;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        sub_141617960(a1);
        return;
    }
    if (a3 > 7) {
        v1 = (uint64_t)1 << ((uint8_t)(sub_140cd92e0(a3 - 1) + 1) & 0x3f);
    } else {
        v1 = 8;
    }
    v2 = *(ptr_u *)a2;
    shadow_2 = 329;
    shadow_3 = 0;
    v3 = VTCALL(v2, 10)(a2, v1 * 40 + 16, &shadow_2, a4) /* likely */;
    shadow_3 = v3;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(shadow_3 + 8) = v1 - 1;
    v4 = 0;
    while (v1 != 0) {
        v4 = v4 + 40;
        *(uint64_u *)(v4 + shadow_3 - 24) = 0xfffffffffffffffe;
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
        if (*(uint64_u *)v9 == -2) goto continue_b19;
        v10 = (void *)(v8 + 40);
        v11 = *(ptr_u *)v10;
        v12 = (void *)(v8 + 32);
        sub_141610090(&shadow_3, a2, v12, (uint32_t)((int64_t)(v11->f0x28_64 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v11->f0x38_64 + 28) & 0xffffff) << 2) ^ (*(uint32_u *)(*(uint64_u *)v12 + 28) & 0xffffff)) /* likely */;
        v13 = *(ptr_u *)v10;
        if (v13 != NULL) {
            if (((uint8_t)(uint64_t)v13 & 1) == 0) {
                v14 = v13->f0x20_32;
                if ((v14 & 0x3fffff) != 0) {
                    v13->f0x20_32 = v14 - 1;
                    sub_141543270(v13);
                }
            } else {
                *(ptr_u *)v10 = (void *)v13 - 1;
            }
        }
        v15 = *(ptr_u *)v12;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v15);
        }
        *(uint64_u *)v9 = 0xfffffffffffffffe;
    continue_b19:
        v6 = v6 + 40;
        v7 = v7 - 1;
    } while (v7 != 0);
    v17 = *(ptr_u *)&g_14251f348;
    VCALL(v17, 12)(v17, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = shadow_3;
    return;
}
