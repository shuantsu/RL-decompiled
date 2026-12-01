/* sub_140f58a60 @ 0x140f58a60
 * 266 bytes, 16 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f58a92 sub_140417220
 *   0x140f58ac8 sub_140f49350
 *   0x140f58b02 (indirect)
 *   0x140f58b0d sub_140f49350
 *   0x140f58b52 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f58a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417220_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f58a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140f58a60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58a60_1) == 24, "");

struct s_140417220_0; /* likely: accessed elsewhere (types.h) */

struct s_140f58a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_140f58a60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58a60_32) == 280, "");

struct s_140f58a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f58a60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58a60_33) == 104, "");

struct s_140f58a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140f58a60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58a60_34) == 152, "");

struct s_140f58a60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f58a60_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58a60_35) == 88, "");

struct s_140f58a60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_140f58a60_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58a60_36) == 280, "");

struct s_140f58a60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f58a60_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58a60_37) == 104, "");

struct s_140f58a60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140f58a60_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58a60_38) == 152, "");

struct s_140f58a60_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f58a60_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58a60_39) == 88, "");

struct s_140f58a60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f58a60_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58a60_40) == 136, "");

struct s_140f58a60_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f58a60_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58a60_41) == 136, "");

struct s_140f58a60_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140f58a60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58a60_42) == 24, "");

// 0x140f58a60 sub_140f58a60 (266 bytes)
// likely: the result (heuristic)
int8_t sub_140f58a60(struct s_140417220_0 *a1, struct s_140f58a60_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140f58a60_42 *v1;
    struct s_140f58a60_35 *v2;
    struct s_140f58a60_39 *v3;
    struct s_140f58a60_38 *v4, *v6;
    struct s_140f58a60_40 *v5;
    struct s_140f58a60_41 *v7;

    v1 = (struct s_140f58a60_42 *)a5;
    sub_140417220(a1, a2, __noarg, __noarg, v1, a6, a7);
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 272) + 96) + 144);
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x10_64 + 272) + 96) + 144);
    if (v2 != NULL) {
        v4 = (struct s_140f58a60_38 *)sub_140f49350();
        if (v4 == NULL) {
            VCALL(v2, 261)(v2, a1, v2, v3) /* likely */;
        } else {
            v5 = (struct s_140f58a60_40 *)v2->f0x50_64;
            if (v5 != NULL) {
                while ((void *)v5 != v4) {
                    v5 = (struct s_140f58a60_40 *)v5->f0x80_64;
                    if (v5 == NULL) goto L_b8;
                }
                VCALL(v2, 261)(v2, a1, v2, v3) /* likely */;
            }
        }
    }
L_b8:
    if (v3 == NULL) {
        return 1;
    }
    v6 = (struct s_140f58a60_38 *)sub_140f49350();
    if (v6 == NULL) {
        VCALL(v3, 261)(v3, a1, v2) /* likely */;
        return 1;
    }
    v7 = (struct s_140f58a60_41 *)v3->f0x50_64;
    if (v7 == NULL) {
        return 1;
    }
    do {
        if ((void *)v7 == v6) {
            VCALL(v3, 261)(v3, a1, v2) /* likely */;
            return 1;
        }
        v7 = (struct s_140f58a60_41 *)v7->f0x80_64;
    } while (v7 != NULL);
    return 1;
}
