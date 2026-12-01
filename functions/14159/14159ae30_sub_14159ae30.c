/* sub_14159ae30 @ 0x14159ae30
 * 255 bytes, 17 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159ae7a sub_141388820
 *   0x14159ae93 (indirect)
 *   0x14159aea8 (indirect)
 *   0x14159aeb7 (indirect)
 *   0x14159aedb sub_14157ac90
 *   0x14159af15 sub_141543270
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159ae30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159ae30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14159ae30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ae30_0) == 104, "");

struct s_14159ae30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14159ae30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ae30_32) == 40, "");

struct s_14159ae30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14159ae30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ae30_33) == 24, "");

struct s_14159ae30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4768];
    uint32_t f0x12a0_32;
    uint32_t f0x12a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ae30_34) == 4776, "");

struct s_14159ae30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ae30_35) == 110, "");

struct s_14159ae30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ae30_36) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_14159ae30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ae30_37) == 36, "");

// 0x14159ae30 sub_14159ae30 (255 bytes)
// likely: that there is no result (heuristic)
void sub_14159ae30(struct s_14159ae30_0 *a1, void *a2)
{
    struct s_14159ae30_32 *v1;
    struct s_14159ae30_34 *v2;
    uint32_t v3, v6;
    struct s_14159ae30_35 *v4;
    struct s_14159ae30_37 *v5;
    void *v7, *v9, *v10;
    uint64_t v8, v11;
    struct s_14159ae30_36 *v12;
    struct s_14157ac90_1 *v13;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (struct s_14159ae30_32 *)a1->f0x60_64;
    v2 = *(ptr_u *)(v1->f0x20_64 + 16);
    v3 = v2->f0x12a4_32;
    shadow_0 = v2->f0x12a0_32;
    shadow_0_4 = v3;
    v4 = (struct s_14159ae30_35 *)sub_141388820(v2, &shadow_0, 0, 1, v1);
    if (v4 == NULL) {
        v5 = *(ptr_u *)a2;
        if (v5 == NULL) {
            return;
        }
        if (((uint8_t)(uint64_t)v5 & 1) == 0) {
            v6 = v5->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v5->f0x20_32 = v6 - 1;
                sub_141543270(v5);
            }
        } else {
            *(ptr_u *)a2 = (void *)v5 - 1;
        }
        *(uint64_u *)a2 = 0;
        return;
    }
    v7 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
    v8 = VCALL(v7, 1)(v7) /* likely */;
    if (v8 != 0) {
        v9 = (void *)(v8 - 56);
    } else {
        v9 = NULL;
    }
    VCALL(v9, 14)(v9, 1) /* likely */;
    v10 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
    v11 = VCALL(v10, 1)(v10) /* likely */;
    if (v11 == 0) {
        v12 = NULL;
    } else {
        v12 = (struct s_14159ae30_36 *)(v11 - 56);
    }
    v13 = (struct s_14157ac90_1 *)v12->f0x10_64;
    if (v13 == NULL) {
        v13 = (struct s_14157ac90_1 *)v12->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v13 & 1) != 0) {
        v13 = (void *)v13 - 1;
    }
    sub_14157ac90(a2, v13);
    return;
}
