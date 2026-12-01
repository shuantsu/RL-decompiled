/* sub_140cf7c60 @ 0x140cf7c60
 * 604 bytes, 31 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf7cbc (indirect)
 *   0x140cf7ce4 sub_140cd92e0
 *   0x140cf7d1d (indirect)
 *   0x140cf7d8d sub_140ce1a30
 *   0x140cf7ea0 (indirect)
 * structure: 14 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140cf7c60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf7c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7c60_32) == 16, "");

struct s_140cf7c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7c60_33) == 16, "");

struct s_140cf7c60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7c60_34) == 16, "");

struct s_140cf7c60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7c60_35) == 16, "");

// 0x140cf7c60 sub_140cf7c60 (604 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140cf7c60(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140cf7c60_32 *v1, *v11;
    uint64_t v2, v3, v4, v5, v7, v9, v10, v12, v13, v14, v17, v19, v21, v23, v24, v25, v26, v29, v30,
        v31;
    void *v6, *v8, *v15, *v16, *v22, *v27, *v28, *v33;
    struct s_140cf7c60_34 *v18;
    struct s_140cf7c60_35 *v20;
    uint32_t v32;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            return;
        }
        v2 = 0;
        v3 = v1->f0x8_64 + 1;
        for (;;) {
            v4 = v2 + (uint64_t)v1 + 16;
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
                v1 = *(ptr_u *)a1;
            }
            v5 = v3 - 1;
            if (v3 != 1) {
                v2 = v2 + 16;
                v3 = v5;
            } else {
                break;
            }
        }
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v1, v5, a4) /* likely */;
        *(uint64_u *)a1 = 0;
        return;
    }
    if (a3 > 7) {
        v7 = (uint64_t)1 << ((uint8_t)(sub_140cd92e0(a3 - 1) + 1) & 0x3f);
    } else {
        v7 = 8;
    }
    shadow_3 = 0;
    shadow_2 = 2;
    v8 = *(ptr_u *)&g_14251f348;
    v9 = VCALL(v8, 14)(v8, a2, (v7 + 1) << 4, &shadow_2) /* likely */;
    shadow_3 = v9;
    *(uint64_u *)v9 = 0;
    *(uint64_u *)(shadow_3 + 8) = v7 - 1;
    v10 = 0;
    do {
        *(uint64_u *)(shadow_3 + v10 + 16) = 0xfffffffffffffffe;
        v10 = v10 + 16;
        v7 = v7 - 1;
    } while (v7 != 0);
    v11 = *(ptr_u *)a1;
    if (v11 == NULL) {
        *(uint64_u *)a1 = shadow_3;
        return;
    }
    v12 = 0;
    v13 = v11->f0x8_64 + 1;
    do {
        v14 = *(uint64_u *)a1 + v12;
        v15 = (void *)(v14 + 16);
        if (*(uint64_u *)v15 == -2) goto continue_b27;
        v16 = (void *)(v14 + 24);
        v17 = *(uint16_u *)v16;
        sub_140ce1a30(&shadow_3, a2) /* likely */;
        v18 = (struct s_140cf7c60_34 *)shadow_3;
        v19 = v18->f0x8_64 & v17;
        v18->f0x0_64 = v18->f0x0_64 + 1;
        v20 = (struct s_140cf7c60_35 *)shadow_3;
        v21 = (v19 << 4) + (uint64_t)v20;
        v22 = (void *)(v21 + 16);
        v23 = *(uint64_u *)v22;
        if (v23 != -2) {
            v24 = v20->f0x8_64;
            v25 = v19;
            do {
                v25 = (v25 + 1) & v24;
                v26 = (v25 << 4) + (uint64_t)v20;
                v27 = (void *)(v26 + 16);
            } while (*(uint64_u *)v27 != -2);
            v28 = (void *)(v21 + 24);
            v29 = *(uint16_u *)v28 & v24;
            if (v29 != v19) {
                v30 = ((v29 + 1) << 4) + (uint64_t)v20;
                v31 = *(uint64_u *)v30;
                while (v31 != v19) {
                    v30 = ((v31 + 1) << 4) + (uint64_t)v20;
                    v31 = *(uint64_u *)v30;
                }
                *(uint64_u *)v27 = v23;
                *(uint16_u *)(v26 + 24) = *(uint16_u *)v28;
                *(uint16_u *)(v26 + 26) = *(uint16_u *)(v21 + 26);
                *(uint64_u *)v30 = v25;
                v32 = *(uint32_u *)v16;
                *(uint64_u *)v22 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v27 = v23;
                *(uint16_u *)(v26 + 24) = *(uint16_u *)v28;
                *(uint16_u *)(v26 + 26) = *(uint16_u *)(v21 + 26);
                v32 = *(uint32_u *)v16;
                *(uint64_u *)v22 = v25;
            }
            *(uint32_u *)v28 = v32;
        } else {
            *(uint64_u *)v22 = 0xffffffffffffffff;
            *(uint16_u *)(v21 + 24) = *(uint16_u *)v16;
            *(uint16_u *)(v21 + 26) = *(uint16_u *)(v14 + 26);
        }
        *(uint64_u *)v15 = 0xfffffffffffffffe;
    continue_b27:
        v12 = v12 + 16;
        v13 = v13 - 1;
    } while (v13 != 0);
    v33 = *(ptr_u *)&g_14251f348;
    VCALL(v33, 12)(v33, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = shadow_3;
    return;
}
