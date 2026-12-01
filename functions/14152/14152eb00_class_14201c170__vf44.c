/* class_14201c170::vf44 @ 0x14152eb00
 * name: class_14201c170::vf44 (vtable); C name class_14201c170__vf44
 * 547 bytes, 35 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152eb8b sub_141381330
 *   0x14152eb9d sub_14135f700
 *   0x14152ebb4 sub_141381330
 *   0x14152ebc6 sub_14135f700
 *   0x14152ebd5 sub_14135f3c0
 *   0x14152ec13 (indirect)
 *   0x14152ec32 sub_1413c4da0
 *   0x14152ec52 sub_141534a60
 *   0x14152ecad (indirect)
 *   0x14152ecca sub_14152e8a0
 *   0x14152ecf2 sub_1414def60
 *   0x14152ed03 sub_1414e77a0
 *   0x14152ed16 sub_1413c5580
 * structure: 17 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022858 "NULL pathToVar passed to SetVariable/SetDouble()"
 * class: class_14201c170 (slot 44, introduced)
 * vtable slots:
 *   slot 44 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i8@rax class_14201c170__vf44(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141534a60_1; /* likely: accessed elsewhere (types.h) */

struct s_14152eb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_14152eb00_32 * */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152eb00_32) == 104, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14152eb00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152eb00_33) == 110, "");

struct s_14152eb00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14152eb00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152eb00_34) == 240, "");

struct s_14152eb00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152eb00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152eb00_35) == 48, "");

struct s_14152eb00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152eb00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152eb00_36) == 32, "");

struct s_14152eb00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152eb00_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152eb00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152eb00_38) == 28, "");

struct s_14152eb00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152eb00_39) == 110, "");

struct s_14152e8a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152eb00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152eb00_40) == 28, "");

// 0x14152eb00 class_14201c170__vf44 (547 bytes)
// likely: the result (heuristic)
int8_t class_14201c170__vf44(struct class_14201c170 *this, void *a2, struct s_141534a60_1 *a3, uint32_t a4)
{
    uint64_t rax; // = rax at entry
    struct s_14152eb00_32 *v1, *v4, *v11;
    uint64_t v2, v6, v12, v14, v21, v22;
    bool v3;
    uint32_t v5, v7, v15, v19;
    struct s_14152eb00_33 *v8;
    void *v9, *v16, *v24;
    struct s_14152eb00_38 *v10;
    struct s_14152eb00_39 *v13;
    uint8_t v17;
    struct s_14152eb00_40 *v18;
    struct s_14135f700_0 *v20;
    struct s_14135f700_0 *v23;
    uint64_t local_48;
    uint8_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14152eb00_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    v3 = v2 == 0;
    if (v3) {
        return 0;
    }
    v4 = (struct s_14152eb00_32 *)v1->f0x58_64;
    rax = 0;
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)v4 + (rax << 4)) == 0) break;
        rax = v5 + 1;
        if (rax >= v2) {
            return 0;
        }
        v5 = rax;
    }
    rax = (uint64_t)v5 << 4;
    if (*(uint64_u *)((void *)v4 + rax + 8) == 0) {
        return 0;
    }
    if (a2 != NULL) {
        if (!v3) {
            v6 = 0;
            v7 = 0;
            do {
                if (*(uint32_u *)((void *)v4 + (v6 << 4)) == 0) {
                    v8 = *(ptr_u *)((void *)v4 + ((uint64_t)v7 << 4) + 8);
                    goto L_b19;
                }
                v6 = v7 + 1;
                v7 = v6;
            } while (v6 < v2);
        }
        v8 = NULL;
    L_b19:
        v9 = (void *)v8 + ((uint64_t)v8->f0x6d_8 << 2);
        v10 = (struct s_14152eb00_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(v9, 30)(v9) /* likely */ + 232) + 40) + 24) + 1560), a2);
        shadow_0 = (uint64_t)v10;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        local_40 = 0;
        sub_141534a60(this, a3, &local_40);
        v11 = (struct s_14152eb00_32 *)this->f0x10_64;
        v12 = v11->f0x60_64;
        if (v12 == 0) {
            v13 = NULL;
        } else {
            v11 = (struct s_14152eb00_32 *)v11->f0x58_64;
            v14 = 0;
            v15 = 0;
            while (*(uint32_u *)((void *)v11 + (v14 << 4)) != 0) {
                v14 = v15 + 1;
                if (v14 >= v12) {
                    v13 = NULL;
                    goto L_b26;
                }
                v15 = v14;
            }
            v13 = *(ptr_u *)((void *)v11 + ((uint64_t)v15 << 4) + 8);
        }
    L_b26:
        v16 = (void *)v13 + ((uint64_t)v13->f0x6d_8 << 2);
        v17 = (uint8_t)sub_14152e8a0(VCALL(v16, 30)(v16, v11, v12) /* likely */, &shadow_0, &local_40, 0, a4 == 0);
        if ((v17 == 0 && a4 != 0) || a4 == 2) {
            sub_1414def60(this, &shadow_0, &local_40, a4);
        }
        if (local_40 >= 5) {
            sub_1414e77a0(&local_40);
        }
        v18 = (struct s_14152eb00_40 *)shadow_0;
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_1413c5580(v18);
        }
        return v17;
    }
    rax = sub_141381330((void *)v1 + 16, &local_48);
    v20 = (struct s_14135f700_0 *)local_48;
    v21 = *(uint64_u *)rax;
    if (v20 != NULL) {
        sub_14135f700(v20, /*out rax*/ &rax);
    }
    if (v21 != 0) {
        v22 = sub_141381330(this->f0x10_64 + 16, &local_48);
        v23 = (struct s_14135f700_0 *)local_48;
        v24 = *(ptr_u *)v22;
        if (v23 != NULL) {
            sub_14135f700(v23);
        }
        sub_14135f3c0(v24, "NULL pathToVar passed to SetVariable/SetDouble()", /*out rax*/ &rax) /* likely */;
    }
    return 0;
}
