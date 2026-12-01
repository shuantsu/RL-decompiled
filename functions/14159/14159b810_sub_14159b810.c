/* sub_14159b810 @ 0x14159b810
 * 239 bytes, 18 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159b88f sub_14135f720
 *   0x14159b8a5 (indirect)
 *   0x14159b8cb sub_14138f060
 *   0x14159b8d8 sub_14135f720
 *   0x14159b8e5 sub_14135f720
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14159b810(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159b810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159b810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b810_0) == 48, "");

struct s_14159b810_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14159b810_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b810_2) == 104, "");

struct s_14159b810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159b810_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b810_32) == 136, "");

struct s_14159b810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_14159b810_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b810_33) == 736, "");

struct s_14159b810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b810_34) == 12, "");

struct s_14159b810_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14159b810_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b810_35) == 24, "");

struct s_14159b810_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17172];
    uint8_t f0x4314_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b810_36) == 17173, "");

struct s_14159b810_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14159b810_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b810_37) == 16, "");

struct s_14159b810_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b810_38) == 12, "");

// 0x14159b810 sub_14159b810 (239 bytes)
// likely: that there is no result (heuristic)
void sub_14159b810(struct s_14159b810_0 *a1, uint64_t a2, struct s_14159b810_2 *a3)
{
    struct s_14159b810_33 *v1;
    struct s_14159b810_34 *v2;
    struct s_14159b810_36 *v3;
    uint64_t v4;
    struct s_14159b810_37 *v5;
    struct s_14159b810_38 *v6;
    uint32_t v7, v9;
    void *v8;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (a3 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14159b810_34 *)a3->f0x60_64;
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
        }
    }
    v3 = *(ptr_u *)(v1->f0x2d8_64 + 16);
    v4 = (uint64_t)v3->f0x4314_8 * 96 + (uint64_t)v3 + 0x3d38;
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_14159b810_38 *)v5->f0x8_64;
        if (v6 == NULL) {
            v7 = v5->f0x0_32;
            v5->f0x0_32 = v7 - 1;
            if (v7 == 1) {
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, v5) /* likely */;
            }
            *(uint64_u *)v4 = 0;
            v6 = NULL;
        } else {
            v9 = v6->f0x8_32;
            if (v9 != 0) {
                v6->f0x8_32 = v9 + 1;
                v6->f0x8_32 = v6->f0x8_32 + 1;
                sub_14135f720(v6);
            } else {
                v6 = NULL;
            }
        }
    }
    if ((void *)v6 != v2) {
        sub_14138f060(*(uint64_u *)(v1->f0x2d8_64 + 16), v2, 0, 3);
    }
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    return;
}
