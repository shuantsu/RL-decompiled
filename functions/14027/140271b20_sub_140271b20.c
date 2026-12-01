/* sub_140271b20 @ 0x140271b20
 * 855 bytes, 27 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140271b4a sub_14027bd10
 *   0x140271b60 sub_14027bd10
 *   0x140271e39 sub_140280390
 *   0x140271e58 sub_140280050
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i16@rax sub_140271b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i16 a4@stack+0x28, i16 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027bd10_2; /* likely: accessed elsewhere (types.h) */

struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0x40_16, f0x48_64, f0x50_16, f0x58_64, f0x60_64 */

struct s_140271b20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271b20_32) == 4, "");

struct s_140271b20_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271b20_33) == 4, "");

struct s_140271b20_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271b20_34) == 4, "");

struct s_140271b20_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271b20_35) == 4, "");

// 0x140271b20 sub_140271b20 (855 bytes)
// likely: the result (heuristic)
int16_t sub_140271b20(struct class_141a60a38 *this, struct s_14027bd10_2 *a2, struct s_14027bd10_2 *a3, uint64_t a4, uint16_t a5, uint16_t a6, uint64_t a7, uint64_t a8)
{
    uint16_t v1, v4, v7, v17, v25, v28, v36, v39, v47, v50, v58;
    uint64_t v2, v6, v10, v12, v13, v14, v18, v20, v29, v31, v40, v42, v51, v53;
    void *v3, *v5, *v8, *v9, *v11, *v15, *v21, *v22, *v23, *v26, *v32, *v33, *v34, *v37, *v43, *v44, *v45,
        *v48, *v54, *v55, *v56;
    struct s_140271b20_32 *v16;
    uint8_t v19, v30, v41, v52;
    uint32_t v24, v35, v46, v57;
    struct s_140271b20_33 *v27;
    struct s_140271b20_34 *v38;
    struct s_140271b20_35 *v49;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_14027bd10(this, shadow_0, a2, 0);
    sub_14027bd10(this, shadow_3, a3, 1);
    v1 = this->f0x50_16;
    v2 = (uint64_t)v1 * 96 + this->f0x48_64;
    v3 = (void *)(v2 + 64);
    v4 = *(uint16_u *)v3;
    v5 = (void *)(v2 + 70);
    this->f0x40_16 = this->f0x40_16 + 1;
    this->f0x50_16 = v4;
    *(uint16_u *)(v2 + 8) = a5;
    *(uint16_u *)(v2 + 10) = a6;
    v6 = a8;
    *(uint64_u *)v2 = a4;
    *(uint64_u *)(v2 + 16) = v6;
    *(uint32_u *)(v2 + 24) = v1;
    v7 = this->f0x40_16 << 1;
    v8 = v5;
    v9 = (void *)this + 88;
    v10 = 3;
    do {
        v11 = v8 + 2;
        v12 = this->f0x48_64 - v2 + (uint64_t)v11 - 2;
        *(uint16_u *)v12 = *(uint16_u *)v12 + 2;
        v13 = (uint64_t)v7 << 2;
        v14 = *(uint64_u *)v9 + v13;
        *(uint32_u *)(v14 + 4) = *(uint32_u *)(v14 - 4);
        *(uint16_u *)(*(uint64_u *)v9 + v13 - 4) = *(uint16_u *)(shadow_0 - v2 + (uint64_t)v11 - 72);
        *(uint16_u *)(*(uint64_u *)v9 + v13 - 2) = v1;
        *(uint16_u *)(*(uint64_u *)v9 + v13) = *(uint16_u *)(shadow_3 - v2 + (uint64_t)v11 - 72);
        *(uint16_u *)(*(uint64_u *)v9 + v13 + 2) = v1;
        *(uint16_u *)(v8 - 6) = v7 - 1;
        *(uint16_u *)v8 = v7;
        v8 = v11;
        v9 = v9 + 8;
        v10 = v10 - 1;
    } while (v10 != 0);
    v15 = (void *)(this->f0x58_64 + ((uint64_t)*(uint16_u *)v3 << 2));
    v16 = v15 - 4;
    v17 = *(uint16_u *)v16;
    v18 = (uint64_t)*(uint16_u *)(v15 + 2) * 96 + this->f0x48_64;
    if (*(uint16_u *)v15 < v17) {
        v19 = v17;
        do {
            v20 = (uint64_t)v16->f0x2_16 * 96 + this->f0x48_64;
            if ((v19 & 1) == 0) {
                v21 = (void *)(v20 + 64);
                *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
            } else {
                v22 = (void *)(v20 + 70);
                *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
            }
            v23 = (void *)(v18 + 64);
            *(uint16_u *)v23 = *(uint16_u *)v23 - 1;
            v24 = *(uint32_u *)v15;
            *(uint32_u *)v15 = v16->f0x0_32;
            v15 = v15 - 4;
            v16->f0x0_32 = v24;
            v16 = (void *)v16 - 4;
            v25 = *(uint16_u *)v16;
            v19 = v25;
        } while (*(uint16_u *)v15 < v25);
    }
    v26 = (void *)(this->f0x58_64 + ((uint64_t)*(uint16_u *)v5 << 2));
    v27 = v26 - 4;
    v28 = *(uint16_u *)v27;
    v29 = (uint64_t)*(uint16_u *)(v26 + 2) * 96 + this->f0x48_64;
    if (*(uint16_u *)v26 < v28) {
        v30 = v28;
        do {
            v31 = (uint64_t)v27->f0x2_16 * 96 + this->f0x48_64;
            if ((v30 & 1) != 0) {
                v32 = (void *)(v31 + 70);
                *(uint16_u *)v32 = *(uint16_u *)v32 + 1;
            } else {
                v33 = (void *)(v31 + 64);
                *(uint16_u *)v33 = *(uint16_u *)v33 + 1;
            }
            v34 = (void *)(v29 + 70);
            *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
            v35 = *(uint32_u *)v26;
            *(uint32_u *)v26 = v27->f0x0_32;
            v26 = v26 - 4;
            v27->f0x0_32 = v35;
            v27 = (void *)v27 - 4;
            v36 = *(uint16_u *)v27;
            v30 = v36;
        } while (*(uint16_u *)v26 < v36);
    }
    v37 = (void *)(this->f0x60_64 + ((uint64_t)*(uint16_u *)(v2 + 66) << 2));
    v38 = v37 - 4;
    v39 = *(uint16_u *)v38;
    v40 = (uint64_t)*(uint16_u *)(v37 + 2) * 96 + this->f0x48_64;
    if (*(uint16_u *)v37 < v39) {
        v41 = v39;
        do {
            v42 = (uint64_t)v38->f0x2_16 * 96 + this->f0x48_64;
            if ((v41 & 1) == 0) {
                v43 = (void *)(v42 + 66);
                *(uint16_u *)v43 = *(uint16_u *)v43 + 1;
            } else {
                v44 = (void *)(v42 + 72);
                *(uint16_u *)v44 = *(uint16_u *)v44 + 1;
            }
            v45 = (void *)(v40 + 66);
            *(uint16_u *)v45 = *(uint16_u *)v45 - 1;
            v46 = *(uint32_u *)v37;
            *(uint32_u *)v37 = v38->f0x0_32;
            v37 = v37 - 4;
            v38->f0x0_32 = v46;
            v38 = (void *)v38 - 4;
            v47 = *(uint16_u *)v38;
            v41 = v47;
        } while (*(uint16_u *)v37 < v47);
    }
    v48 = (void *)(this->f0x60_64 + ((uint64_t)*(uint16_u *)(v2 + 72) << 2));
    v49 = v48 - 4;
    v50 = *(uint16_u *)v49;
    v51 = (uint64_t)*(uint16_u *)(v48 + 2) * 96 + this->f0x48_64;
    if (*(uint16_u *)v48 < v50) {
        v52 = v50;
        do {
            v53 = (uint64_t)v49->f0x2_16 * 96 + this->f0x48_64;
            if ((v52 & 1) != 0) {
                v54 = (void *)(v53 + 72);
                *(uint16_u *)v54 = *(uint16_u *)v54 + 1;
            } else {
                v55 = (void *)(v53 + 66);
                *(uint16_u *)v55 = *(uint16_u *)v55 + 1;
            }
            v56 = (void *)(v51 + 72);
            *(uint16_u *)v56 = *(uint16_u *)v56 - 1;
            v57 = *(uint32_u *)v48;
            *(uint32_u *)v48 = v49->f0x0_32;
            v48 = v48 - 4;
            v49->f0x0_32 = v57;
            v49 = (void *)v49 - 4;
            v58 = *(uint16_u *)v49;
            v52 = v58;
        } while (*(uint16_u *)v48 < v58);
    }
    sub_140280390(this, 2, *(uint16_u *)(v2 + 68), a7, 1);
    sub_140280050(this, 2, *(uint16_u *)(v2 + 74), a7, 1) /* likely */;
    return v1;
}
