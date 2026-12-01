/* class_14201c170::vf53 @ 0x14150a910
 * name: class_14201c170::vf53 (vtable); C name class_14201c170__vf53
 * 476 bytes, 32 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150a99b sub_141521210
 *   0x14150a9c5 sub_14150a700
 *   0x14150aa44 sub_1414f2ac0
 *   0x14150aa54 sub_14135f720
 *   0x14150aab9 (indirect)
 *   0x14150aacd sub_1414dc8a0
 *   0x14150aade sub_1414e77a0
 * structure: 16 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 53, introduced)
 * vtable slots:
 *   slot 53 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i8@rax class_14201c170__vf53(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x78_64 */

struct s_1414dc8a0_3; /* likely: accessed elsewhere (types.h) */

struct s_14150a910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_14150a910_32 * */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a910_32) == 104, "");

struct s_14150a700_2; /* likely: accessed elsewhere (types.h) */

struct s_14150a910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a910_33) == 110, "");

struct s_14150a910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a910_34) == 12, "");

struct s_14150a910_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a910_35) == 110, "");

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

// 0x14150a910 class_14201c170__vf53 (476 bytes)
// likely: the result (heuristic)
int8_t class_14201c170__vf53(struct class_14201c170 *this, void *a2, struct s_1414dc8a0_3 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rax; // = rax at entry
    struct s_14150a910_32 *v1, *v3, *v7, *v9, *v16;
    uint64_t v2, v8, v10, v13, v17, v19;
    uint32_t v4, v11, v20;
    struct s_14150a700_2 *v5;
    uint8_t v6;
    struct s_14150a910_33 *v12;
    struct s_14150a910_34 *v14;
    bool v15;
    struct s_14150a910_35 *v18;
    void *v21;
    uint8_t local_38;

    v1 = (struct s_14150a910_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14150a910_32 *)v1->f0x58_64;
    rax = 0;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)v3 + (rax << 4)) == 0) break;
        rax = v4 + 1;
        if (rax >= v2) {
            return 0;
        }
        v4 = rax;
    }
    rax = (uint64_t)v4 << 4;
    if (*(uint64_u *)((void *)v3 + rax + 8) == 0) {
        return 0;
    }
    local_38 = 0;
    if (this->f0x78_64 != 0) {
        v5 = (struct s_14150a700_2 *)sub_141521210(this, a2);
        if (v5 != NULL) {
            v6 = (uint8_t)sub_14150a700(this, a2, v5, &local_38, a4, a5);
            goto L_b19;
        }
    }
    v7 = (struct s_14150a910_32 *)this->f0x10_64;
    v8 = v7->f0x60_64;
    if (v8 != 0) {
        v9 = (struct s_14150a910_32 *)v7->f0x58_64;
        v10 = 0;
        v11 = 0;
        do {
            if (*(uint32_u *)((void *)v9 + (v10 << 4)) == 0) {
                v12 = *(ptr_u *)((void *)v9 + ((uint64_t)v11 << 4) + 8);
                goto L_b15;
            }
            v10 = v11 + 1;
            v11 = v10;
        } while (v10 < v8);
    }
    v12 = NULL;
L_b15:
    v13 = v12->f0x6d_8;
    v14 = *(ptr_u *)((void *)v12 + (v13 << 2) + 32);
    v15 = v14 == NULL;
    if (!v15) {
        v14->f0x8_32 = v14->f0x8_32 + 1;
    }
    v6 = (uint8_t)sub_1414f2ac0(a2, &local_38, (void *)v12 + ((v13 + 2) << 2), (void *)v12 + ((v13 + 14) << 2), a4, a5);
    if (!v15) {
        sub_14135f720(v14);
    }
L_b19:
    if (v6 != 0 && a3 != NULL) {
        v16 = (struct s_14150a910_32 *)this->f0x10_64;
        v17 = v16->f0x60_64;
        if (v17 == 0) {
            v18 = NULL;
        } else {
            v16 = (struct s_14150a910_32 *)v16->f0x58_64;
            v19 = 0;
            v20 = 0;
            while (*(uint32_u *)((void *)v16 + (v19 << 4)) != 0) {
                v19 = v20 + 1;
                if (v19 >= v17) {
                    v18 = NULL;
                    goto L_b28;
                }
                v20 = v19;
            }
            v18 = *(ptr_u *)((void *)v16 + ((uint64_t)v20 << 4) + 8);
        }
    L_b28:
        v21 = (void *)v18 + ((uint64_t)v18->f0x6d_8 << 2);
        sub_1414dc8a0(this, VCALL(v21, 30)(v21, v17, v16) /* likely */, &local_38, a3);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return v6;
}
