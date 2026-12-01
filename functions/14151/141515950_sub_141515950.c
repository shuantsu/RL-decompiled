/* sub_141515950 @ 0x141515950
 * 594 bytes, 26 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151596e sub_1413741b0
 *   0x1415159ba (indirect)
 *   0x1415159c5 sub_141374610
 *   0x1415159cf sub_14135f070
 *   0x1415159dd sub_141375160
 *   0x1415159e6 sub_141375930
 *   0x141515a08 sub_141373e20
 *   0x141515a17 sub_141373e20
 *   0x141515a21 sub_1413741b0
 *   0x141515a33 sub_1413c1750
 *   0x141515a4d sub_141374040
 *   0x141515a6c (indirect)
 *   0x141515a91 (indirect)
 *   0x141515ada (indirect)
 *   0x141515af7 sub_141533150
 *   0x141515b05 (indirect)
 *   0x141515b27 (indirect)
 *   0x141515b49 (indirect)
 *   0x141515b6b (indirect)
 *   0x141515b8b (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c170 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141515950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141515950_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141515950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515950_2) == 24, "");

struct s_141515950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515950_1) == 200, "");

struct s_141515950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* struct s_141515950_32 * */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515950_32) == 104, "");

struct s_141515950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515950_33) == 24, "");

struct s_141515950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515950_34) == 110, "");

struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

// 0x141515950 sub_141515950 (594 bytes)
// likely: that there is no result (heuristic)
void sub_141515950(struct class_14201c170 *this, struct s_141515950_1 *a2, struct s_141515950_2 *a3)
{
    struct s_141515950_32 *v1, *v3, *v13;
    uint64_t v2, v4, v5, v14, v16, v22;
    void *v6, *v7, *v8, *v9, *v10, *v12, *v18, *v20, *v21, *v23, *v24, *v26, *v27, *v28, *v30, *v31, *v32,
        *v34, *v35, *v36, *v38;
    uint32_t v11, v17, v25, v29, v33, v37;
    struct s_141515950_34 *v15;
    struct s_141533150_1 *v19;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1413741b0(&shadow_0);
    v1 = (struct s_141515950_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        sub_141375160(&shadow_0);
    } else {
        v3 = (struct s_141515950_32 *)v1->f0x58_64;
        v4 = 0;
        v5 = 0;
        for (;;) {
            if (*(uint32_u *)((void *)v3 + (v4 << 4)) == 0) break;
            v4 = (uint32_t)v5 + 1;
            if (v4 >= v2) {
                sub_141375160(&shadow_0);
                goto L_b8;
            }
            v5 = v4;
        }
        if (*(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)v5 << 4) + 8) == 0) {
            sub_141375160(&shadow_0);
        } else {
            v6 = (void *)v1->f0x48_64;
            sub_141374610(&shadow_0, VCALL(v6, 12)(v6, a2, a3, v5) /* likely */);
            if ((uint8_t)sub_14135f070(&shadow_0) == 0) {
                sub_141375160(&shadow_0);
            }
        }
    }
L_b8:
    v7 = (void *)a2 + 24;
    if (sub_141375930(v7) != 0) {
        local_48 = 6;
        sub_141373e20(&local_40, v7);
        sub_141373e20(&local_38, &shadow_0);
        sub_1413741b0(&shadow_1);
        sub_1413c1750(a3, &shadow_1, &local_48);
        sub_141374040(&shadow_3, (shadow_1 & 0xfffffffffffffffc) + 12);
        v8 = (void *)a2->f0xc0_64;
        VCALL(v8, 1)(v8, &shadow_3, *(uint64_u *)(a3->f0x10_64 + 16)) /* likely */;
        v9 = (void *)(shadow_3 & 0xfffffffffffffffc);
        v10 = v9 + 8;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v11 - 1;
        if (v11 == 1) {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v9) /* likely */;
        }
        v13 = (struct s_141515950_32 *)this->f0x10_64;
        v14 = v13->f0x60_64;
        if (v14 == 0) {
            v15 = NULL;
        } else {
            v13 = (struct s_141515950_32 *)v13->f0x58_64;
            v16 = 0;
            v17 = 0;
            for (;;) {
                if (*(uint32_u *)((void *)v13 + (v16 << 4)) == 0) break;
                v16 = v17 + 1;
                if (v16 >= v14) {
                    v15 = NULL;
                    goto L_b17;
                }
                v17 = v16;
            }
            v15 = *(ptr_u *)((void *)v13 + ((uint64_t)v17 << 4) + 8);
        }
    L_b17:
        v18 = (void *)v15 + ((uint64_t)v15->f0x6d_8 << 2);
        v19 = (struct s_141533150_1 *)VCALL(v18, 30)(v18, v14, v13) /* likely */;
        v20 = (void *)a2->f0xc0_64;
        v21 = *(ptr_u *)v20;
        v22 = sub_141533150((void *)a2 + 160, v19);
        VTCALL(v21, 2)(v20, v19, v22) /* likely */;
        v23 = (void *)(shadow_1 & 0xfffffffffffffffc);
        v24 = v23 + 8;
        v25 = *(uint32_u *)v24;
        *(uint32_u *)v24 = v25 - 1;
        if (v25 == 1) {
            v26 = *(ptr_u *)&g_14251f348;
            VCALL(v26, 12)(v26, v23) /* likely */;
        }
        v27 = (void *)(local_38 & 0xfffffffffffffffc);
        v28 = v27 + 8;
        v29 = *(uint32_u *)v28;
        *(uint32_u *)v28 = v29 - 1;
        if (v29 == 1) {
            v30 = *(ptr_u *)&g_14251f348;
            VCALL(v30, 12)(v30, v27) /* likely */;
        }
        v31 = (void *)(local_40 & 0xfffffffffffffffc);
        v32 = v31 + 8;
        v33 = *(uint32_u *)v32;
        *(uint32_u *)v32 = v33 - 1;
        if (v33 == 1) {
            v34 = *(ptr_u *)&g_14251f348;
            VCALL(v34, 12)(v34, v31) /* likely */;
        }
    }
    v35 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v36 = v35 + 8;
    v37 = *(uint32_u *)v36;
    *(uint32_u *)v36 = v37 - 1;
    if (v37 == 1) {
        v38 = *(ptr_u *)&g_14251f348;
        VCALL(v38, 12)(v38, v35) /* likely */;
    }
    return;
}
