/* sub_140faee40 @ 0x140faee40
 * 493 bytes, 42 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faeea7 sub_140faf030
 *   0x140faefe8 sub_140faf660
 * structure: 23 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140faee40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140faee40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140faee40_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faee40_32) == 32, "");

struct s_140faee40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140faee40_35 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140faee40_36 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faee40_33) == 28, "");

struct s_140faee40_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faee40_34) == 8, "");

struct s_140faee40_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faee40_35) == 8, "");

struct s_140faee40_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faee40_36) == 8, "");

// 0x140faee40 sub_140faee40 (493 bytes)
// likely: that there is no result (heuristic)
void sub_140faee40(void *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v6, v10, v13, v22;
    void *v2, *v8, *v9, *v12, *v15, *v16, *v17, *v18, *v20;
    uint32_t v3, v19, v21;
    struct s_140faee40_32 *v4;
    struct s_140faee40_33 *v5;
    struct s_140faee40_34 *v7;
    struct s_140faee40_35 *v11;
    struct s_140faee40_36 *v14;

    v1 = (uint8_t)(a2 >> 32);
    v2 = a1 + v1 * 24;
    v3 = *(uint32_u *)(v2 + 8);
    if (v3 != 0) {
        v4 = *(ptr_u *)(*(uint64_u *)v2 + ((uint64_t)((uint32_t)a2 % v3) << 3));
        if (v4 != NULL) {
            while (v4->f0x8_32 != (uint32_t)a2) {
                v4 = (struct s_140faee40_32 *)v4->f0x0_64;
                if (v4 == NULL) break;
            }
        }
        if (v4 != NULL) goto L_b8;
    }
    v4 = (struct s_140faee40_32 *)sub_140faf030(a1, a2);
    if (v4 == NULL) {
        return;
    }
L_b8:
    v4->f0x1c_32 = a3;
    v5 = a1 + 112;
    v6 = 3;
    do {
        v7 = *(ptr_u *)((void *)v5 - 16);
        v8 = (void *)v5 - 8;
        v9 = (void *)v7 + ((uint64_t)*(uint32_u *)v8 << 3);
        while (v7 != v9) {
            if ((((uint64_t)v7->f0x4_8 << 32) | v7->f0x0_32) != ((v1 << 32) | (uint32_t)a2)) goto continue_140faef02;
            v10 = (uint64_t)v9 - 8;
            if ((uint64_t)v7 < v10) {
                v7->f0x0_64 = *(uint64_u *)v10;
            }
            *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
            break;
        continue_140faef02:
            v7 = (void *)v7 + 8;
        }
        v11 = (struct s_140faee40_35 *)v5->f0x0_64;
        v12 = (void *)v11 + ((uint64_t)v5->f0x8_32 << 3);
        while (v11 != v12) {
            if ((((uint64_t)v11->f0x4_8 << 32) | v11->f0x0_32) != ((v1 << 32) | (uint32_t)a2)) goto continue_140faef52;
            v13 = (uint64_t)v12 - 8;
            if ((uint64_t)v11 < v13) {
                v11->f0x0_64 = *(uint64_u *)v13;
            }
            v5->f0x8_32 = v5->f0x8_32 - 1;
            break;
        continue_140faef52:
            v11 = (void *)v11 + 8;
        }
        v14 = (struct s_140faee40_36 *)v5->f0x10_64;
        v15 = (void *)v14 + ((uint64_t)v5->f0x18_32 << 3);
        if (v14 == v15) goto continue_b31;
        while ((((uint64_t)v14->f0x4_8 << 32) | v14->f0x0_32) != ((v1 << 32) | (uint32_t)a2)) {
            v14 = (void *)v14 + 8;
            if (v14 == v15) goto continue_b31;
        }
        v16 = v15 - 8;
        if ((uint64_t)v14 >= (uint64_t)v16) {
            v5->f0x18_32 = v5->f0x18_32 - 1;
        } else {
            v14->f0x0_64 = *(uint64_u *)v16;
            v5->f0x18_32 = v5->f0x18_32 - 1;
        }
    continue_b31:
        v5 = (void *)v5 + 48;
        v6 = v6 - 1;
    } while (v6 != 0);
    if (a3 == 0) {
        return;
    }
    v17 = a1 + (((int64_t)a3 + 5) << 4);
    v18 = v17 + 8;
    v19 = *(uint32_u *)v18;
    v20 = v17 + 12;
    if (v19 >= *(uint32_u *)v20) {
        if ((uint8_t)sub_140faf660(v17) == 0 || v19 >= *(uint32_u *)v20) {
            return;
        }
    }
    v21 = *(uint32_u *)v18;
    v22 = *(uint64_u *)v17 + ((uint64_t)v21 << 3);
    *(uint32_u *)v18 = v21 + 1;
    if (v22 != 0) {
        *(uint32_u *)v22 = 0;
        *(uint8_t *)(v22 + 4) = 8;
        *(uint64_u *)v22 = a2;
    }
    return;
}
