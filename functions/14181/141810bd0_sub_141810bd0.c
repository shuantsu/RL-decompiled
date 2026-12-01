/* sub_141810bd0 @ 0x141810bd0
 * 735 bytes, 35 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141810bf4 (indirect)
 *   0x141810bfd (indirect)
 *   0x141810c74 (indirect)
 *   0x141810c7d (indirect)
 *   0x141810cc9 (indirect)
 *   0x141810ce3 (indirect)
 *   0x141810d03 (indirect)
 *   0x141810d2c (indirect)
 *   0x141810d48 (indirect)
 *   0x141810d70 (indirect)
 *   0x141810d8c (indirect)
 *   0x141810db4 (indirect)
 *   0x141810dd0 (indirect)
 *   0x141810df8 (indirect)
 *   0x141810e14 (indirect)
 *   0x141810e35 (indirect)
 *   0x141810e56 (indirect)
 *   0x141810e70 (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420814b0 "Compartment (RigidBody)"
 *   0x1420814c8 "Compartment (Fluid)"
 *   0x1420814e0 "Compartment (Cloth)"
 *   0x1420814f8 "Compartment"
 *   0x142081508 "Compartment type"
 *   0x142081520 "Device Code"
 *   0x142081530 "Cell Size"
 *   0x142081540 "Grid Power"
 *   0x142081550 "Time Scaling"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i64@rax sub_141810bd0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141810bd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810bd0_0) == 104, "");

struct s_141810bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810bd0_32) == 40, "");

struct s_141810bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810bd0_33) == 40, "");

struct s_141810bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810bd0_34) == 36, "");

struct s_141810bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810bd0_35) == 40, "");

struct s_141810bd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810bd0_36) == 40, "");

struct s_141810bd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810bd0_37) == 40, "");

struct s_141810bd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810bd0_38) == 40, "");

struct s_141810bd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810bd0_39) == 40, "");

struct s_141810bd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810bd0_40) == 40, "");

struct s_141810bd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810bd0_41) == 40, "");

// 0x141810bd0 sub_141810bd0 (735 bytes)
// likely: the result (heuristic)
uint64_t sub_141810bd0(struct s_141810bd0_0 *a1, uint8_t a2)
{
    struct s_141810bd0_32 *v1;
    void *v2, *v9, *v13, *v15, *v18, *v20, *v22, *v24, *v26;
    uint64_t v3, v5, v6, v11, v16;
    int64_t v4, v28;
    struct s_141810bd0_33 *v7;
    struct s_141810bd0_34 *v8;
    uint32_t v10, v27;
    struct s_141810bd0_35 *v12;
    struct s_141810bd0_36 *v14;
    struct s_141810bd0_37 *v17;
    struct s_141810bd0_38 *v19;
    struct s_141810bd0_39 *v21;
    struct s_141810bd0_40 *v23;
    struct s_141810bd0_41 *v25;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    v3 = VCALL(v2, 3)(v2) /* likely */;
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v4 >> 3) == 0) {
        return v4 >> 3;
    }
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = *(ptr_u *)&g_1425578c8;
        v8 = *(ptr_u *)(v6 + a1->f0x0_64);
        if (v7 == NULL) {
            __trap("bp");
        }
        v9 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
        if ((uint8_t)VCALL(v9, 3)(v9) /* likely */ != 0) {
            v10 = v8->f0x20_32;
            if (v10 != 0) {
                if (v10 != 1) {
                    v11 = v10 == 2 ? (uint64_t)"Compartment (Cloth)" : (uint64_t)"Compartment";
                } else {
                    v11 = (uint64_t)"Compartment (Fluid)";
                }
            } else {
                v11 = (uint64_t)"Compartment (RigidBody)";
            }
            v12 = *(ptr_u *)&g_1425578c8;
            if (v12 == NULL) {
                __trap("bp");
            }
            v13 = (void *)VCALL(&v12->f0x20_64, 6)((void *)v12 + 32) /* likely */;
            VCALL(v13, 5)(v13, v8, 0, v11, 1) /* likely */;
            v14 = *(ptr_u *)&g_1425578c8;
            shadow_2 = v8->f0x20_32;
            if (v14 == NULL) {
                __trap("bp");
            }
            v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
            v16 = a2;
            VCALL(v15, 17)(v15, &shadow_2, v8, v16, "Compartment type", 1) /* likely */;
            v17 = *(ptr_u *)&g_1425578c8;
            if (v17 == NULL) {
                __trap("bp");
            }
            v18 = (void *)VCALL(&v17->f0x20_64, 6)((void *)v17 + 32) /* likely */;
            VCALL(v18, 17)(v18, (void *)v8 + 36, v8, v16, "Device Code", 1) /* likely */;
            v19 = *(ptr_u *)&g_1425578c8;
            if (v19 == NULL) {
                __trap("bp");
            }
            v20 = (void *)VCALL(&v19->f0x20_64, 6)((void *)v19 + 32) /* likely */;
            VCALL(v20, 18)(v20, (void *)v8 + 40, v8, v16, "Cell Size", 1) /* likely */;
            v21 = *(ptr_u *)&g_1425578c8;
            if (v21 == NULL) {
                __trap("bp");
            }
            v22 = (void *)VCALL(&v21->f0x20_64, 6)((void *)v21 + 32) /* likely */;
            VCALL(v22, 17)(v22, (void *)v8 + 44, v8, v16, "Grid Power", 1) /* likely */;
            v23 = *(ptr_u *)&g_1425578c8;
            if (v23 == NULL) {
                __trap("bp");
            }
            v24 = (void *)VCALL(&v23->f0x20_64, 6)((void *)v23 + 32) /* likely */;
            VCALL(v24, 18)(v24, (void *)v8 + 52, v8, v16, "Time Scaling", 1) /* likely */;
        }
        if (a2 == 0) goto continue_b30;
        v25 = *(ptr_u *)&g_1425578c8;
        if (v25 == NULL) {
            __trap("bp");
        }
        v26 = (void *)VCALL(&v25->f0x20_64, 6)((void *)v25 + 32) /* likely */;
        VCALL(v26, 7)(v26, a1->f0x60_64, *(uint64_u *)(v6 + a1->f0x0_64), 1) /* likely */;
    continue_b30:
        v27 = (uint32_t)v5 + 1;
        v28 = a1->f0x8_64 - a1->f0x0_64;
        v5 = v27;
    } while (v27 < (uint32_t)((uint64_t)v28 >> 3));
    return v28 >> 3;
}
