/* sub_1416086d0 @ 0x1416086d0
 * 255 bytes, 18 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141608759 sub_14135f720
 *   0x14160876f (indirect)
 *   0x141608795 sub_14138f060
 *   0x1416087a2 sub_14135f720
 *   0x1416087af sub_14135f720
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416086d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416086d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416086d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416086d0_0) == 48, "");

struct s_1416086d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1416086d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416086d0_2) == 104, "");

struct s_1416086d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416086d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416086d0_32) == 136, "");

struct s_1416086d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1416086d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416086d0_33) == 736, "");

struct s_1416086d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416086d0_34) == 12, "");

struct s_1416086d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14138f060_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416086d0_35) == 24, "");

struct s_14138f060_0; /* likely: accessed elsewhere (types.h) */

struct s_1416086d0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1416086d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416086d0_36) == 16, "");

struct s_1416086d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416086d0_37) == 12, "");

// 0x1416086d0 sub_1416086d0 (255 bytes)
// likely: that there is no result (heuristic)
void sub_1416086d0(struct s_1416086d0_0 *a1, uint64_t a2, struct s_1416086d0_2 *a3, uint32_t a4)
{
    uint64_t v1, v5;
    struct s_1416086d0_33 *v2;
    struct s_1416086d0_34 *v3;
    struct s_14138f060_0 *v4;
    struct s_1416086d0_36 *v6;
    struct s_1416086d0_37 *v7;
    uint32_t v8, v10;
    void *v9;

    v1 = a4;
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (a3 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1416086d0_34 *)a3->f0x60_64;
        if (v3 != NULL) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
    }
    v4 = *(ptr_u *)(v2->f0x2d8_64 + 16);
    v5 = (uint64_t)*(uint8_t *)((void *)v4 + v1 + 0x4314) * 96 + (uint64_t)v4 + 0x3d38;
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_1416086d0_37 *)v6->f0x8_64;
        if (v7 == NULL) {
            v8 = v6->f0x0_32;
            v6->f0x0_32 = v8 - 1;
            if (v8 == 1) {
                v9 = *(ptr_u *)&g_14251f348;
                VCALL(v9, 12)(v9, v6) /* likely */;
            }
            *(uint64_u *)v5 = 0;
            v7 = NULL;
        } else {
            v10 = v7->f0x8_32;
            if (v10 != 0) {
                v7->f0x8_32 = v10 + 1;
                v7->f0x8_32 = v7->f0x8_32 + 1;
                sub_14135f720(v7);
            } else {
                v7 = NULL;
            }
        }
    }
    if ((void *)v7 != v3) {
        sub_14138f060(*(uint64_u *)(v2->f0x2d8_64 + 16), v3, v1, 3);
    }
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    return;
}
