/* sub_141649b00 @ 0x141649b00
 * 427 bytes, 26 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141649b6d (indirect)
 *   0x141649bbb (indirect)
 *   0x141649bd8 sub_1413c4ca0
 *   0x141649c07 sub_1415b0550
 *   0x141649c1f sub_1413c5580
 *   0x141649c61 sub_1415b1750
 *   0x141649c8c sub_141543270
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142038301 "et() is not implemented\n"
 *   0x142038338 "keyFocusChange"
 *   0x142038348 "mouseFocusChange"
 * interface:
 *   signature: i64@rax sub_141649b00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141649b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
    uint64_t f0x18_64; /* struct s_141649b00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649b00_0) == 32, "");

struct s_141649b00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649b00_1) == 110, "");

struct s_141617000_1; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141649b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141649b00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649b00_32) == 40, "");

struct s_141649b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141649b00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649b00_33) == 24, "");

struct s_141649b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649b00_34) == 32, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141649b00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649b00_35) == 28, "");

struct s_141649b00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649b00_36) == 28, "");

struct s_141649b00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649b00_37) == 93, "");

struct s_141649b00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649b00_38) == 104, "");

struct s_141649b00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649b00_39) == 58, "");

struct s_141649b00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649b00_40) == 97, "");

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_141649b00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[56];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649b00_41) == 93, "");

// 0x141649b00 sub_141649b00 (427 bytes)
// likely: the result (heuristic)
uint64_t sub_141649b00(struct s_141649b00_0 *a1, struct s_141649b00_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v4, *v6;
    struct s_141617000_1 *v2;
    struct s_14157ac90_1 *v5;
    struct s_1413c4ca0_0 *v7;
    uint64_t v8, v12;
    struct s_141649b00_35 *v9;
    struct s_141649b00_36 *v10;
    uint32_t v11, v16;
    struct s_141649b00_39 *v13;
    struct s_141649b00_41 *v14;
    uint8_t v15;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a4 == 2 ? (void *)"keyFocusChange" : (void *)"mouseFocusChange";
    if (a1->f0x10_64 == 0 && a1->f0x8_64 == 0) {
        return (uint64_t)"et() is not implemented\n";
    }
    if (a2 == NULL) {
        v2 = NULL;
    } else {
        v3 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
        v4 = (void *)VCALL(v3, 1)(v3) /* likely */;
        if (v4 != NULL) {
            v4 = v4 - 56;
        }
        v2 = *(ptr_u *)(v4 + 16);
        if (v2 == NULL) {
            v2 = *(ptr_u *)(v4 + 8);
        }
        if (((uint8_t)(uint64_t)v2 & 1) != 0) {
            v2 = (void *)v2 - 1;
        }
    }
    v5 = (struct s_14157ac90_1 *)a1->f0x10_64;
    if (v5 == NULL) {
        v5 = (struct s_14157ac90_1 *)a1->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v5 & 1) != 0) {
        v5 = (void *)v5 - 1;
    }
    v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 16) + 24);
    v7 = (struct s_1413c4ca0_0 *)VCALL(v6, 55)(v6) /* likely */;
    v8 = 0xffffffffffffffff;
    do {
        v8 = v8 + 1;
    } while (*(uint8_t *)(v1 + v8) != 0);
    v9 = (struct s_141649b00_35 *)sub_1413c4ca0(v7, v1, v8, 0);
    local_28 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_1415b0550(v5, &shadow_0, &local_28, v2, a3, 0, 0);
    v10 = (struct s_141649b00_36 *)local_28;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    v12 = shadow_0 + 92;
    *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
    if (a4 == 2) {
        v13 = (struct s_141649b00_39 *)a5;
        *(uint32_u *)(shadow_0 + 100) = v13->f0x34_32;
        *(uint8_t *)(shadow_0 + 96) = v13->f0x39_8 & 1;
    }
    sub_1415b1750(v5, shadow_0, a1->f0x18_64);
    v14 = (struct s_141649b00_41 *)shadow_0;
    v15 = ~(v14->f0x5c_8 >> 2) & 1;
    if (((uint8_t)(uint64_t)v14 & 1) == 0) {
        v16 = v14->f0x20_32;
        if ((v16 & 0x3fffff) != 0) {
            v14->f0x20_32 = v16 - 1;
            sub_141543270(v14);
        }
    }
    return v15;
}
