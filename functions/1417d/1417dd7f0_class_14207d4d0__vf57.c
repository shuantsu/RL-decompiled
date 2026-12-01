/* class_14207d4d0::vf57 @ 0x1417dd7f0
 * name: class_14207d4d0::vf57 (vtable); C name class_14207d4d0__vf57
 * 618 bytes, 39 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dd826 (indirect)
 *   0x1417dd83a memset (import)
 *   0x1417dd953 memset (import)
 *   0x1417dda20 (indirect)
 * structure: 23 ifs, 0 switches, 7 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207d4d0 (slot 57, introduced)
 * vtable slots:
 *   slot 57 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf57(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x78_64, f0x88_32, f0xa0_64, f0x5d0_64 */

struct s_1417dd7f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd7f0_1) == 20, "");

struct s_1417dd7f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd7f0_32) == 16, "");

struct s_1417dd7f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd7f0_33) == 148, "");

struct s_1417dd7f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd7f0_34) == 16, "");

struct s_1417dd7f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[412];
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd7f0_35) == 416, "");

struct s_1417dd7f0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd7f0_36) == 8, "");

struct s_1417dd7f0_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd7f0_37) == 8, "");

// 0x1417dd7f0 class_14207d4d0__vf57 (618 bytes)
// likely: the result (heuristic)
int64_t class_14207d4d0__vf57(struct class_14207d4d0 *this, struct s_1417dd7f0_1 *a2, uint32_t a3)
{
    uint32_t v1, v13, v17, v19, v24, v27;
    void *v2, *v3, *v5, *v6, *v8, *v9, *v21, *v22, *v30;
    struct s_1417dd7f0_32 *v4, *v20;
    struct s_1417dd7f0_33 *v7, *v23;
    struct s_1417dd7f0_34 *v10, *v12;
    struct s_1417dd7f0_35 *v11;
    struct s_1417dd7f0_36 *v14;
    uint64_t v15, v18, v26, v28, v29;
    struct s_1417dd7f0_1 *v16;
    struct s_1417dd7f0_37 *v25;

    v1 = a3;
    v2 = *(ptr_u *)&g_1425578d0;
    v3 = (void *)VCALL(v2, 2)(v2, 0x7fff8, 1) /* likely */;
    memset(v3, 0, 0x7fff8) /* likely */;
    v4 = (struct s_1417dd7f0_32 *)this->f0x5d0_64;
    v5 = (void *)v4->f0x8_64;
    v6 = (void *)v4->f0x0_64;
    while (v6 != v5) {
        v7 = *(ptr_u *)v6;
        if (v7->f0xc_32 > 1) goto L_1417dd8e4;
        v8 = (void *)v7->f0x60_64;
        v9 = (void *)v7->f0x58_64;
        if (v9 == v8) goto L_1417dd8e4;
        do {
            v10 = *(ptr_u *)v9;
            v9 = v9 + 8;
            if (v10->f0xc_32 != 0) continue;
            v11 = (struct s_1417dd7f0_35 *)(v10 == NULL ? 0 : (uint64_t)v10 - 8);
            if (v11 == NULL) break;
            for (;;) {
                *(ptr_u *)(v3 + ((uint64_t)v11->f0x19c_32 << 3)) = v11;
                if (v9 == v8) goto L_1417dd8e4;
                for (;;) {
                    v12 = *(ptr_u *)v9;
                    v9 = v9 + 8;
                    if (v12->f0xc_32 == 0) break;
                    if (v9 == v8) goto L_1417dd8e4;
                }
                v11 = (struct s_1417dd7f0_35 *)(v12 == NULL ? 0 : (uint64_t)v12 - 8);
                if (v11 == NULL) goto L_1417dd8e4;
            }
        } while (v9 != v8);
    L_1417dd8e4:
        v6 = v6 + 8;
    }
    v13 = this->f0x60_32;
    v14 = (struct s_1417dd7f0_36 *)this->f0x78_64;
    if (v13 == 0) {
        v15 = v13;
        v16 = a2;
    } else {
        v17 = v13;
        v16 = a2;
        for (;;) {
            v15 = v17 - 1;
            if ((v14->f0x4_8 & 1) == 0) {
                v16->f0x10_32 = 0;
            } else {
                v16->f0x10_32 = 1;
            }
            v18 = *(uint64_u *)(v3 + ((uint64_t)v14->f0x2_16 << 3));
            v16->f0x0_64 = *(uint64_u *)(v3 + ((uint64_t)v14->f0x0_16 << 3));
            v16->f0x8_64 = v18;
            v16->f0x10_32 = v16->f0x10_32 | v14->f0x4_32;
            v16 = (void *)v16 + 24;
            v19 = v1 - 1;
            if (v1 == 1) {
                v1 = v19;
                break;
            }
            if (v17 == 1) {
                v1 = v19;
                break;
            }
            v17 = v15;
            v14 = (void *)v14 + 12;
            v1 = v19;
        }
    }
    memset(v3, 0, 0x7fff8, v15) /* likely */;
    v20 = (struct s_1417dd7f0_32 *)this->f0x5d0_64;
    v21 = (void *)v20->f0x8_64;
    v22 = (void *)v20->f0x0_64;
    while (v22 != v21) {
        v23 = *(ptr_u *)v22;
        if (v23->f0xc_32 <= 1) {
            *(ptr_u *)(v3 + ((uint64_t)v23->f0x90_32 << 3)) = v23;
        }
        v22 = v22 + 8;
    }
    v24 = this->f0x88_32;
    v25 = (struct s_1417dd7f0_37 *)this->f0xa0_64;
    if (v24 == 0) {
        v26 = v24;
    } else {
        v27 = v24;
        for (;;) {
            v26 = v27 - 1;
            if ((v25->f0x4_8 & 1) == 0) {
                v16->f0x10_32 = 0;
            } else {
                v16->f0x10_32 = 1;
            }
            v28 = *(uint64_u *)(v3 + ((uint64_t)v25->f0x0_16 << 3));
            v29 = *(uint64_u *)(v3 + ((uint64_t)v25->f0x2_16 << 3));
            v16->f0x0_64 = v28 == 0 ? 0 : v28 + 128;
            v16->f0x8_64 = v29 == 0 ? 0 : v29 + 128;
            v16->f0x10_32 = v16->f0x10_32 | 0x80000000;
            v16->f0x10_32 = v16->f0x10_32 | v25->f0x4_32;
            v16 = (void *)v16 + 24;
            if (v1 == 1) break;
            v25 = (void *)v25 + 12;
            if (v27 != 1) {
                v27 = v26;
                v1 = v1 - 1;
            } else {
                break;
            }
        }
    }
    if (v3 != NULL) {
        v30 = *(ptr_u *)&g_1425578d0;
        VCALL(v30, 5)(v30, v3, v25, v26) /* likely */;
    }
    return (int64_t)((uint64_t)v16 - (uint64_t)a2) / 24;
}
