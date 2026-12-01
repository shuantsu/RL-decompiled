/* sub_1414567c0 @ 0x1414567c0
 * 366 bytes, 20 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414567ec (indirect)
 *   0x1414567ff class_14200cb80::class_14200cb80 (2)
 *   0x141456823 sub_1413792e0
 *   0x141456831 (indirect)
 *   0x141456849 sub_1413bd000
 *   0x14145686b (indirect)
 *   0x141456881 (indirect)
 *   0x141456896 (indirect)
 *   0x1414568b3 (indirect)
 *   0x1414568c3 sub_1413b9ce0
 *   0x1414568d0 sub_14138f860
 *   0x1414568e7 (indirect)
 *   0x1414568f3 sub_14138f860
 *   0x141456913 sub_1413793c0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cf18 g_14200cf18 stored
 * interface:
 *   signature: i64@rax sub_1414567c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414567c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14138f860_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414567c0_0) == 40, "");

struct s_1414567c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414567c0_2) == 8, "");

struct s_1414567c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bd000_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414567c0_3) == 64, "");

struct class_14200cf18; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

struct s_1414567c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414567c0_32) == 16, "");

struct s_1413bd000_0; /* likely: accessed elsewhere (types.h) */

struct s_14138f860_1; /* likely: accessed elsewhere (types.h) */

struct s_1414567c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414567c0_33) == 24, "");

struct s_1414567c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414567c0_34) == 24, "");

struct s_1414567c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414567c0_35) == 24, "");

struct s_1414567c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414567c0_36) == 24, "");

// 0x1414567c0 sub_1414567c0 (366 bytes)
// likely: the result (heuristic)
void *sub_1414567c0(struct s_1414567c0_0 *a1, void *a2, struct s_1414567c0_2 *a3, struct s_1414567c0_3 *a4)
{
    void *v1;
    struct class_14200cf18 *v2;
    struct s_1414567c0_32 *v3;
    struct s_14138f860_1 *v4;
    uint64_t v5, v12;
    struct s_1414567c0_33 *v6, *v9;
    struct s_1414567c0_34 *v7;
    struct s_1414567c0_35 *v8;
    struct s_1414567c0_36 *v10;
    bool v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a3->f0x0_64;
    v2 = (struct class_14200cf18 *)VCALL(v1, 10)(v1, 160, 0) /* likely */;
    if (v2 != NULL) {
        class_14200cb80__ctor_2((struct class_14200cb80 *)v2, 3);
        v2->vt = (void *)&g_14200cf18;
        v2->f0x90_64 = 0;
        v2->f0x98_32 = 0;
    }
    v3 = (struct s_1414567c0_32 *)sub_1413792e0(a3, v2);
    if ((uint8_t)VCALL(a1, 14)(a1) /* likely */ == 0) {
        sub_14138f860(v3, a1->f0x20_64);
    } else {
        sub_1413bd000(a4->f0x38_64, &shadow_0, a1->f0x20_64);
        v4 = (struct s_14138f860_1 *)shadow_0;
        if (v4 == NULL) {
            v5 = VCALL(a1, 13)(a1, &shadow_1, a4->f0x38_64 + 48) /* likely */;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                VCALL(&v6->f0x10_64, 1)((void *)v6 + 16) /* likely */;
            }
            v7 = (struct s_1414567c0_34 *)shadow_0;
            if (v7 != NULL) {
                VCALL(&v7->f0x10_64, 2)((void *)v7 + 16) /* likely */;
            }
            v8 = (struct s_1414567c0_35 *)shadow_1;
            v9 = *(ptr_u *)v5;
            shadow_0 = (uint64_t)v9;
            if (v8 != NULL) {
                VCALL(&v8->f0x10_64, 2)((void *)v8 + 16, __noarg, v9) /* likely */;
                v9 = (struct s_1414567c0_33 *)shadow_0;
            }
            sub_1413b9ce0(a4->f0x38_64, a1->f0x20_64, v9);
            v4 = (struct s_14138f860_1 *)shadow_0;
        }
        sub_14138f860(v3, v4);
        v10 = (struct s_1414567c0_36 *)shadow_0;
        if (v10 != NULL) {
            VCALL(&v10->f0x10_64, 2)((void *)v10 + 16) /* likely */;
        }
    }
    v11 = v3 == NULL;
    if (!v11) {
        v3->f0x8_64 = v3->f0x8_64 + 1;
    }
    *(ptr_u *)a2 = v3;
    if (!v11) {
        v12 = v3->f0x8_64;
        v3->f0x8_64 = v12 - 1;
        if (v12 == 1) {
            sub_1413793c0(v3);
        }
    }
    return a2;
}
