/* sub_1414e41f0 @ 0x1414e41f0
 * 430 bytes, 27 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e4227 sub_141376760
 *   0x1414e4256 sub_141533150
 *   0x1414e426f (indirect)
 *   0x1414e4298 sub_1415206f0
 *   0x1414e42bd (indirect)
 *   0x1414e42d0 sub_1414d64f0
 *   0x1414e4320 (indirect)
 *   0x1414e432e sub_1414d64f0
 *   0x1414e4376 sub_141368770
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021240 "256 levels of recursion is reached\n"
 * interface:
 *   signature: void sub_1414e41f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e41f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint64_t f0x68_64; /* pointer */
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            uint32_t f0x90_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e41f0_0) == 148, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e41f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e41f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e41f0_1) == 240, "");

struct s_1414e41f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e41f0_32) == 56, "");

struct s_1414e41f0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint8_t _pad_0x28[72];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e41f0_33) == 128, "");

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e41f0 sub_1414e41f0 (430 bytes)
// likely: that there is no result (heuristic)
void sub_1414e41f0(struct s_1414e41f0_0 *a1, struct s_1414e41f0_1 *a2, struct s_1414d64f0_1 *a3)
{
    void *v1, *v2, *v15;
    struct s_1414e41f0_33 *v3;
    uint32_t v4;
    uint64_t v5, v8, v11, v12, v13, v14;
    struct s_1414d64f0_0 *v6;
    struct s_1414d64f0_0 *v7;
    struct s_1414d64f0_0 *v9;
    struct s_1414d64f0_0 *v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x90_32 = a1->f0x90_32 + 1;
    if ((int32_t)a1->f0x90_32 >= 255) {
        v1 = (void *)a1->f0x68_64;
        shadow_0 = 0x34000;
        sub_141376760(v1, &shadow_0, "256 levels of recursion is reached\n") /* likely */;
        a1->f0x90_32 = a1->f0x90_32 - 1;
        return;
    }
    v2 = *(ptr_u *)(a2->f0xe8_64 + 48);
    v3 = (struct s_1414e41f0_33 *)sub_141533150(a3, a2);
    if (v3 != NULL) {
        if ((uint32_t)VCALL(&v3->f0x20_64, 2)((void *)v3 + 32) /* likely */ == 7) {
            if (v3->f0x78_64 == 0) {
                a1->f0x90_32 = a1->f0x90_32 - 1;
                return;
            }
            v4 = a1->f0x78_32;
            sub_1415206f0(a1, v3->f0x78_32 + v4);
            if (v3->f0x78_64 == 0) {
                a1->f0x90_32 = a1->f0x90_32 - 1;
                return;
            }
            v5 = 0;
            do {
                v6 = (struct s_1414d64f0_0 *)VCALL(v2, 10)(v2, 32, 0) /* likely */;
                if (v6 == NULL) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_1414d64f0_0 *)sub_1414d64f0(v6, *(uint64_u *)(v3->f0x70_64 + (v5 << 3)));
                }
                v8 = v5 + 1;
                *(ptr_u *)(((uint64_t)v4 << 3) + (v5 << 3) + a1->f0x70_64) = v7;
                v5 = v8;
            } while (v5 < v3->f0x78_64);
            a1->f0x90_32 = a1->f0x90_32 - 1;
            return;
        }
    }
    v9 = (struct s_1414d64f0_0 *)VCALL(v2, 10)(v2, 32, 0) /* likely */;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_1414d64f0_0 *)sub_1414d64f0(v9, a3);
    }
    v11 = a1->f0x78_64 + 1;
    if (v11 >= a1->f0x78_64) {
        if (v11 > a1->f0x80_64) {
            v12 = (v11 >> 2) + v11;
            sub_141368770((void *)a1 + 112, (void *)a1 + 112, v12);
        }
    } else if (v11 < a1->f0x80_64 >> 1) {
        v13 = v11;
        sub_141368770((void *)a1 + 112, (void *)a1 + 112, v13);
    }
    v14 = a1->f0x70_64 - 8;
    a1->f0x78_64 = v11;
    v15 = (void *)(v14 + (v11 << 3));
    if (v15 == NULL) {
        a1->f0x90_32 = a1->f0x90_32 - 1;
        return;
    }
    *(ptr_u *)v15 = v10;
    a1->f0x90_32 = a1->f0x90_32 - 1;
    return;
}
