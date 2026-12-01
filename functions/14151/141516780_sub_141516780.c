/* sub_141516780 @ 0x141516780
 * 580 bytes, 29 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415167b2 sub_1413741b0
 *   0x1415167fc (indirect)
 *   0x141516806 sub_141374610
 *   0x14151680f sub_14135f070
 *   0x14151681c sub_141375160
 *   0x141516825 sub_1413741b0
 *   0x141516835 sub_141375930
 *   0x14151685a sub_141373e20
 *   0x141516867 sub_141373e20
 *   0x141516870 sub_1413741b0
 *   0x141516880 sub_1413c1750
 *   0x141516897 sub_1413c2840
 *   0x1415168b9 sub_14138cfe0
 *   0x1415168c6 sub_1414e77a0
 *   0x1415168cd sub_14138cfe0
 *   0x1415168d5 sub_14135f700
 *   0x1415168fd (indirect)
 *   0x14151691e (indirect)
 *   0x14151693f (indirect)
 *   0x14151695d sub_1414e71a0
 *   0x141516994 (indirect)
 *   0x1415169b8 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c170 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141516780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c1750_0; /* likely: accessed elsewhere (types.h) */

struct s_141516780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516780_1) == 89, "");

struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141516780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516780_32) == 104, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141516780 sub_141516780 (580 bytes)
// likely: that there is no result (heuristic)
void sub_141516780(struct class_14201c170 *this, struct s_141516780_1 *a2, struct s_1413c1750_0 *a3)
{
    struct s_141516780_32 *v1;
    uint64_t v2, v4, v5;
    void *v3, *v6, *v7, *v9, *v10, *v12, *v13, *v14, *v16, *v17, *v18, *v20, *v21, *v22, *v24, *v25, *v26,
        *v28;
    struct s_14135f700_0 *v8;
    uint32_t v11, v15, v19, v23, v27;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1413741b0(&shadow_1);
    v1 = (struct s_141516780_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        sub_141375160(&shadow_1);
    } else {
        v3 = (void *)v1->f0x58_64;
        v4 = 0;
        v5 = 0;
        for (;;) {
            if (*(uint32_u *)(v3 + (v4 << 4)) == 0) break;
            v4 = (uint32_t)v5 + 1;
            if (v4 >= v2) {
                sub_141375160(&shadow_1);
                goto L_b8;
            }
            v5 = v4;
        }
        if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v5 << 4) + 8) == 0) {
            sub_141375160(&shadow_1);
        } else {
            v6 = (void *)v1->f0x48_64;
            sub_141374610(&shadow_1, VCALL(v6, 12)(v6, a2, a3, v5) /* likely */);
            if ((uint8_t)sub_14135f070(&shadow_1) == 0) {
                sub_141375160(&shadow_1);
            }
        }
    }
L_b8:
    sub_1413741b0(&shadow_3);
    v7 = (void *)a2 + 24;
    shadow_0 = 0;
    if (sub_141375930(v7) != 0) {
        local_50 = 4;
        sub_141373e20(&local_48, v7);
        sub_141373e20(&local_40, &shadow_1);
        sub_1413741b0(&local_58);
        sub_1413c1750(a3, &local_58, &local_50);
        v8 = (struct s_14135f700_0 *)sub_1413c2840(a3, (local_58 & 0xfffffffffffffffc) + 12, 0);
        if (v8 != NULL) {
            if (a2->f0x58_8 != 6) {
                sub_14138cfe0(&shadow_3, v8, &shadow_0, 1);
            } else if ((uint8_t)sub_14138cfe0(&shadow_3, v8, &shadow_0, 1) == 0) {
                sub_1414e77a0((void *)a2 + 88);
            }
            sub_14135f700(v8);
        }
        v9 = (void *)(local_58 & 0xfffffffffffffffc);
        v10 = v9 + 8;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v11 - 1;
        if (v11 == 1) {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v9) /* likely */;
        }
        v13 = (void *)(local_40 & 0xfffffffffffffffc);
        v14 = v13 + 8;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v15 - 1;
        if (v15 == 1) {
            v16 = *(ptr_u *)&g_14251f348;
            VCALL(v16, 12)(v16, v13) /* likely */;
        }
        v17 = (void *)(local_48 & 0xfffffffffffffffc);
        v18 = v17 + 8;
        v19 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v19 - 1;
        if (v19 == 1) {
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, v17) /* likely */;
        }
    }
    sub_1414e71a0(this, a2, a3, &shadow_3, (int64_t)(int32_t)shadow_0, 1) /* likely */;
    v21 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v22 = v21 + 8;
    v23 = *(uint32_u *)v22;
    *(uint32_u *)v22 = v23 - 1;
    if (v23 == 1) {
        v24 = *(ptr_u *)&g_14251f348;
        VCALL(v24, 12)(v24, v21) /* likely */;
    }
    v25 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v26 = v25 + 8;
    v27 = *(uint32_u *)v26;
    *(uint32_u *)v26 = v27 - 1;
    if (v27 == 1) {
        v28 = *(ptr_u *)&g_14251f348;
        VCALL(v28, 12)(v28, v25) /* likely */;
    }
    return;
}
