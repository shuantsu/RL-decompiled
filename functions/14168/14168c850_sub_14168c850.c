/* sub_14168c850 @ 0x14168c850
 * 328 bytes, 21 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168c884 (indirect)
 *   0x14168c8b1 (indirect)
 *   0x14168c8e1 (indirect)
 *   0x14168c928 sub_141691fa0
 *   0x14168c978 sub_141691fa0
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168c850(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168c850_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14168c850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14168c850_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c850_0) == 16, "");

struct s_14168c850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14168c850_33 * */
    uint64_t f0x88_64; /* struct s_14168c850_34 * */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c850_32) == 148, "");

struct s_14168c850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[38];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64; /* struct s_14168c850_33 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c850_33) == 72, "");

struct s_14168c850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[38];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64; /* struct s_14168c850_34 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c850_34) == 72, "");

struct s_14168c850_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14168c850_35 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c850_35) == 24, "");

struct s_14168c850_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14168c850_36 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c850_36) == 24, "");

// 0x14168c850 sub_14168c850 (328 bytes)
// likely: that there is no result (heuristic)
void sub_14168c850(struct s_14168c850_0 *a1, uint32_t a2)
{
    struct s_14168c850_32 *v1;
    struct s_14168c850_33 *v2;
    struct s_14168c850_34 *v3;
    void *v4, *v5, *v9;
    struct s_14168c850_35 *v6, *v7;
    uint32_t v8, v12;
    struct s_14168c850_36 *v10, *v11;

    v1 = (struct s_14168c850_32 *)a1->f0x8_64;
    if (a2 >= 2) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 15;
        *(uint32_u *)(a1->f0x0_64 + 44) = a2;
        VCALL(a1, 0)(a1) /* likely */;
    }
    if (a2 == 1) {
        v2 = (struct s_14168c850_33 *)v1->f0x80_64;
        while (v2 != NULL) {
            if (v2->f0x26_8 != 0) {
                v2->f0x26_8 = 0;
                ((fn_t)v2->f0x40_64)(a1, (void *)v2 + 48) /* likely */;
            }
            v2 = (struct s_14168c850_33 *)v2->f0x28_64;
        }
        v3 = (struct s_14168c850_34 *)v1->f0x88_64;
        v1->f0x80_64 = 0;
        for (; v3 != NULL; v3 = v3->f0x28_64) {
            if (v3->f0x26_8 != 0) {
                v3->f0x26_8 = 0;
                ((fn_t)v3->f0x40_64)(a1, (void *)v3 + 48) /* likely */;
            }
        }
        v1->f0x88_64 = 0;
    }
    v4 = (void *)v1 + ((int64_t)(int32_t)a2 << 3);
    v5 = v4 + 112;
    v6 = *(ptr_u *)v5;
    *(uint64_u *)v5 = 0;
    while (v6 != NULL) {
        v7 = (struct s_14168c850_35 *)v6->f0x0_64;
        v8 = v6->f0x8_64 + (v6->f0x10_64 + 24);
        sub_141691fa0(__noarg, v6) /* likely */;
        v1->f0x90_32 = v1->f0x90_32 - v8;
        v6 = v7;
    }
    v9 = v4 + 96;
    v10 = *(ptr_u *)v9;
    *(uint64_u *)v9 = 0;
    while (v10 != NULL) {
        v11 = (struct s_14168c850_36 *)v10->f0x0_64;
        v12 = v10->f0x8_64 + (v10->f0x10_64 + 24);
        sub_141691fa0(__noarg, v10) /* likely */;
        v1->f0x90_32 = v1->f0x90_32 - v12;
        v10 = v11;
    }
    return;
}
