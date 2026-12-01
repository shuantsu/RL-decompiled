/* sub_1416499a0 @ 0x1416499a0
 * 341 bytes, 24 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416499f8 (indirect)
 *   0x141649a46 (indirect)
 *   0x141649a63 sub_1413c4ca0
 *   0x141649a92 sub_1415b0550
 *   0x141649aaf sub_1413c5580
 *   0x141649ac0 sub_1415b1750
 *   0x141649ae8 sub_141543270
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142038320 "focusIn"
 *   0x142038328 "focusOut"
 * interface:
 *   signature: void sub_1416499a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416499a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416499a0_2) == 110, "");

struct s_141617000_1; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1416499a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416499a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416499a0_32) == 40, "");

struct s_1416499a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416499a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416499a0_33) == 24, "");

struct s_1416499a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416499a0_34) == 32, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416499a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416499a0_35) == 28, "");

struct s_1416499a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416499a0_36) == 28, "");

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_1416499a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416499a0_37) == 36, "");

// 0x1416499a0 sub_1416499a0 (341 bytes)
// likely: that there is no result (heuristic)
void sub_1416499a0(void *a1, uint32_t a2, struct s_1416499a0_2 *a3, uint32_t a4)
{
    void *v1, *v2, *v4, *v5, *v7, *v8;
    struct s_141617000_1 *v3;
    struct s_14157ac90_1 *v6;
    struct s_1413c4ca0_0 *v9;
    uint64_t v10;
    struct s_1416499a0_35 *v11;
    struct s_1416499a0_36 *v12;
    uint32_t v13, v15;
    struct s_1416499a0_37 *v14;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1 - 40;
    if (*(uint64_u *)v1 == 0 && *(uint64_u *)(a1 - 48) == 0) {
        return;
    }
    v2 = a2 == 0 ? (void *)"focusOut" : (void *)"focusIn";
    if (a3 == NULL) {
        v3 = NULL;
    } else {
        v4 = (void *)a3 + ((uint64_t)a3->f0x6d_8 << 2);
        v5 = (void *)VCALL(v4, 1)(v4) /* likely */;
        if (v5 != NULL) {
            v5 = v5 - 56;
        }
        v3 = *(ptr_u *)(v5 + 16);
        if (v3 == NULL) {
            v3 = *(ptr_u *)(v5 + 8);
        }
        if (((uint8_t)(uint64_t)v3 & 1) != 0) {
            v3 = (void *)v3 - 1;
        }
    }
    v6 = *(ptr_u *)v1;
    if (v6 == NULL) {
        v6 = *(ptr_u *)(a1 - 48);
    }
    if (((uint8_t)(uint64_t)v6 & 1) != 0) {
        v6 = (void *)v6 - 1;
    }
    v7 = a1 - 32;
    v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v7 + 32) + 16) + 24);
    v9 = (struct s_1413c4ca0_0 *)VCALL(v8, 55)(v8) /* likely */;
    v10 = 0xffffffffffffffff;
    do {
        v10 = v10 + 1;
    } while (*(uint8_t *)(v2 + v10) != 0);
    v11 = (struct s_1416499a0_35 *)sub_1413c4ca0(v9, v2, v10, 0);
    shadow_0 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_1415b0550(v6, &local_28, &shadow_0, v3, a4, 0, 0);
    v12 = (struct s_1416499a0_36 *)shadow_0;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    sub_1415b1750(v6, local_28, *(uint64_u *)v7);
    v14 = (struct s_1416499a0_37 *)local_28;
    if (v14 != NULL && ((uint8_t)(uint64_t)v14 & 1) == 0) {
        v15 = v14->f0x20_32;
        if ((v15 & 0x3fffff) != 0) {
            v14->f0x20_32 = v15 - 1;
            sub_141543270(v14);
        }
    }
    return;
}
