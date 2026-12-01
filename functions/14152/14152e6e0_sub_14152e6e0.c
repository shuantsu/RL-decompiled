/* sub_14152e6e0 @ 0x14152e6e0
 * 293 bytes, 20 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152e721 sub_14138f2a0
 *   0x14152e733 (indirect)
 *   0x14152e754 sub_14138f2a0
 *   0x14152e766 (indirect)
 *   0x14152e789 (indirect)
 *   0x14152e7b1 (indirect)
 *   0x14152e7cc sub_1413caf30
 *   0x14152e7e7 sub_14138f2a0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14152e6e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413cda30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14152e6e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14152e6e0_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14152e6e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e6e0_0) == 32, "");

struct s_14152e6e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e6e0_2) == 8, "");

struct s_14152e6e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e6e0_1) == 64, "");

struct s_14152e6e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14152e6e0_1 * */
    uint64_t f0x8_64; /* struct s_14152e6e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e6e0_32) == 16, "");

struct s_14152e6e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14152e6e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e6e0_33) == 120, "");

// 0x14152e6e0 sub_14152e6e0 (293 bytes)
// likely: the result (heuristic)
uint64_t sub_14152e6e0(struct s_14152e6e0_0 *a1, struct s_14152e6e0_1 *a2, struct s_14152e6e0_2 *a3, uint8_t a4)
{
    struct s_14152e6e0_32 *v1, *v4, *v8;
    struct s_14152e6e0_2 *v2, *v3, *v5;
    void *v6, *v7;
    uint64_t v9;
    struct s_14152e6e0_33 *v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14152e6e0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_14152e6e0_2 *)v1->f0x8_64;
        if (v2 != NULL) {
            sub_14138f2a0(v2, 0, 0, 0);
            v3 = (struct s_14152e6e0_2 *)v1->f0x8_64;
            VCALL(v3, 1)(v3, v1->f0x0_64, a1, 0) /* likely */;
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_14152e6e0_32 *)a1->f0x8_64;
        if (v4 != NULL) {
            v5 = (struct s_14152e6e0_2 *)v4->f0x8_64;
            if (v5 != NULL) {
                sub_14138f2a0(v5, 0, 0, 0);
            }
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v4) /* likely */;
        }
    }
    v7 = *(ptr_u *)&g_14251f348;
    shadow_0 = 323;
    v8 = (struct s_14152e6e0_32 *)VCALL(v7, 14)(v7, a1, 16, &shadow_0) /* likely */;
    if (v8 != NULL) {
        v8->f0x0_64 = (uint64_t)a2;
        v8->f0x8_64 = (uint64_t)a3;
    }
    a1->f0x8_64 = (uint64_t)v8;
    if (a3 == NULL) {
        return (uint64_t)v8;
    }
    if (a4 == 0) {
        v9 = 0;
    } else {
        if ((uint32_t)VCALL(a1, 2)(a1) /* likely */ - 2 > 3) {
            v10 = NULL;
        } else {
            v10 = (struct s_14152e6e0_33 *)a1->f0x18_64;
        }
        a1 = (struct s_14152e6e0_0 *)v10->f0x70_64;
        if (a1 == NULL) {
            a1 = (struct s_14152e6e0_0 *)sub_1413caf30(v10);
        }
        v9 = a4;
        v8 = (struct s_14152e6e0_32 *)a1;
    }
    sub_14138f2a0(a3, a2->f0x38_64, a1, v9);
    return (uint64_t)v8;
}
