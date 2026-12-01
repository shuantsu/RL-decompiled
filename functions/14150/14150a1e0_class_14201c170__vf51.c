/* class_14201c170::vf51 @ 0x14150a1e0
 * name: class_14201c170::vf51 (vtable); C name class_14201c170__vf51
 * 458 bytes, 32 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150a25e sub_141521210
 *   0x14150a288 sub_14150a700
 *   0x14150a2fc sub_1414f2ac0
 *   0x14150a30c sub_14135f720
 *   0x14150a36f (indirect)
 *   0x14150a383 sub_1414dc8a0
 *   0x14150a394 sub_1414e77a0
 * structure: 16 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 51, introduced)
 * vtable slots:
 *   slot 51 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i8@rax class_14201c170__vf51(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x78_64 */

struct s_1414dc8a0_3; /* likely: accessed elsewhere (types.h) */

struct s_14150a1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_14150a1e0_32 * */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a1e0_32) == 104, "");

struct s_14150a700_2; /* likely: accessed elsewhere (types.h) */

struct s_14150a1e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a1e0_33) == 110, "");

struct s_14150a1e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a1e0_34) == 12, "");

struct s_14150a1e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a1e0_35) == 110, "");

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

// 0x14150a1e0 class_14201c170__vf51 (458 bytes)
// likely: the result (heuristic)
int8_t class_14201c170__vf51(struct class_14201c170 *this, void *a2, struct s_1414dc8a0_3 *a3, uint64_t a4)
{
    struct s_14150a1e0_32 *v1, *v3, *v8, *v10, *v17;
    uint64_t v2, v4, v9, v11, v14, v18, v20;
    uint32_t v5, v12, v21;
    struct s_14150a700_2 *v6;
    uint8_t v7;
    struct s_14150a1e0_33 *v13;
    struct s_14150a1e0_34 *v15;
    bool v16;
    struct s_14150a1e0_35 *v19;
    void *v22;
    uint8_t local_58;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    shadow_3 = a4;
    v1 = (struct s_14150a1e0_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14150a1e0_32 *)v1->f0x58_64;
    v4 = 0;
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)v3 + (v4 << 4)) == 0) break;
        v4 = v5 + 1;
        if (v4 >= v2) {
            return 0;
        }
        v5 = v4;
    }
    if (*(uint64_u *)((void *)v3 + ((uint64_t)v5 << 4) + 8) == 0) {
        return 0;
    }
    local_58 = 0;
    if (this->f0x78_64 != 0) {
        v6 = (struct s_14150a700_2 *)sub_141521210(this, a2);
        if (v6 != NULL) {
            v7 = (uint8_t)sub_14150a700(this, a2, v6, &local_58, shadow_3, stack_arg_0);
            goto L_b19;
        }
        a4 = shadow_3;
    }
    v8 = (struct s_14150a1e0_32 *)this->f0x10_64;
    v9 = v8->f0x60_64;
    if (v9 != 0) {
        v10 = (struct s_14150a1e0_32 *)v8->f0x58_64;
        v11 = 0;
        v12 = 0;
        do {
            if (*(uint32_u *)((void *)v10 + (v11 << 4)) == 0) {
                v13 = *(ptr_u *)((void *)v10 + ((uint64_t)v12 << 4) + 8);
                goto L_b15;
            }
            v11 = v12 + 1;
            v12 = v11;
        } while (v11 < v9);
    }
    v13 = NULL;
L_b15:
    v14 = v13->f0x6d_8;
    v15 = *(ptr_u *)((void *)v13 + (v14 << 2) + 32);
    v16 = v15 == NULL;
    if (!v16) {
        v15->f0x8_32 = v15->f0x8_32 + 1;
    }
    v7 = (uint8_t)sub_1414f2ac0(a2, &local_58, (void *)v13 + ((v14 + 2) << 2), (void *)v13 + ((v14 + 14) << 2), a4, stack_arg_0);
    if (!v16) {
        sub_14135f720(v15);
    }
L_b19:
    if (v7 != 0 && a3 != NULL) {
        v17 = (struct s_14150a1e0_32 *)this->f0x10_64;
        v18 = v17->f0x60_64;
        if (v18 == 0) {
            v19 = NULL;
        } else {
            v17 = (struct s_14150a1e0_32 *)v17->f0x58_64;
            v20 = 0;
            v21 = 0;
            while (*(uint32_u *)((void *)v17 + (v20 << 4)) != 0) {
                v20 = v21 + 1;
                if (v20 >= v18) {
                    v19 = NULL;
                    goto L_b28;
                }
                v21 = v20;
            }
            v19 = *(ptr_u *)((void *)v17 + ((uint64_t)v21 << 4) + 8);
        }
    L_b28:
        v22 = (void *)v19 + ((uint64_t)v19->f0x6d_8 << 2);
        sub_1414dc8a0(this, VCALL(v22, 30)(v22, v18, v17) /* likely */, &local_58, a3);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    return v7;
}
