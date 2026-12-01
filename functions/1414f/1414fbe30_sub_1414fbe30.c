/* sub_1414fbe30 @ 0x1414fbe30
 * 301 bytes, 25 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fbe7b atoi (import)
 *   0x1414fbe9c sub_1414d8df0
 *   0x1414fbeab sub_1414e77a0
 *   0x1414fbee7 sub_1413c5610
 *   0x1414fbf1e sub_1414e77a0
 *   0x1414fbf3d sub_1414fc050
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414fbe30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414fbe30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* pointer */
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[24];
            uint8_t f0x74_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbe30_0) == 117, "");

struct s_1414fbe30_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbe30_3) == 12, "");

struct s_1414fbe30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414fbe30_33 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbe30_1) == 9, "");

struct s_1414fbe30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbe30_32) == 24, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414fbe30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414fbe30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbe30_33) == 48, "");

struct s_1414fbe30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fbe30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbe30_34) == 32, "");

struct s_1414fbe30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* struct s_1414fbe30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbe30_35) == 1560, "");

struct s_1414fbe30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbe30_36) == 24, "");

// 0x1414fbe30 sub_1414fbe30 (301 bytes)
// likely: the result (heuristic)
uint64_t sub_1414fbe30(struct s_1414fbe30_0 *a1, struct s_1414fbe30_1 *a2, void *a3, struct s_1414fbe30_3 *a4)
{
    void *v1, *v4;
    uint8_t v2, v3, v5;
    int32_t v6;
    struct s_1414d8df0_1 *v7;
    uint64_t v8, v9, v15;
    struct s_1414fbe30_35 *v10;
    struct s_1414fbe30_32 *v11, *v12;
    bool v13;
    uint32_t v14;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = *(uint8_t *)v1;
    v3 = v2;
    v4 = v1;
    while (v3 != 0) {
        if ((uint8_t)(v3 - 48) > 9) {
            if (*(uint8_t *)v4 != 0) goto L_b9;
            break;
        }
        v4 = v4 + 1;
        v5 = *(uint8_t *)v4;
        v3 = v5;
    }
    v6 = (uint32_t)atoi(v1) /* likely */;
    if (v6 >= 0) {
        if (v6 < (int32_t)a1->f0x58_32) {
            v7 = *(ptr_u *)(a1->f0x50_64 + ((int64_t)v6 << 3));
            if (v7 != NULL) {
                sub_1414d8df0(a4, v7, /*out rax*/ &v8);
                return (v8 & 0xffffffffffffff00) | 1;
            }
        }
        v9 = (sub_1414e77a0(a4) & 0xffffffffffffff00) | 1;
        a4->f0x0_8 = 0;
        return v9;
    }
L_b9:
    v10 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24);
    if (a2->f0x8_8 < 7) {
        v11 = *(ptr_u *)a3;
        if (v11->f0x10_64 == 0) {
            sub_1413c5610(v11);
        }
        v12 = *(ptr_u *)a3;
        v13 = *(uint64_u *)(v10->f0x610_64 + 16) == v12->f0x10_64;
    } else {
        v12 = *(ptr_u *)a3;
        v13 = v10->f0x610_64 == (uint64_t)v12;
    }
    if (!v13) {
        v9 = sub_1414fc050((struct class_14201a6b0 *)a1, a2, a3, a4);
        return v9;
    }
    if (a1->f0x74_8 == 0 || a1->f0x58_64 != 0) {
        v14 = a1->f0x58_64;
        if (a4->f0x0_8 < 5) {
            v15 = ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)v13;
        } else {
            v15 = sub_1414e77a0(a4);
        }
        a4->f0x0_8 = 4;
        a4->f0x8_32 = v14;
        a1->f0x74_8 = 0;
        return (v15 & 0xffffffffffffff00) | 1;
    }
    v9 = sub_1414fc050((struct class_14201a6b0 *)a1, a2, a3, a4);
    return v9;
}
