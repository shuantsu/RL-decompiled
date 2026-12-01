/* sub_14035fc70 @ 0x14035fc70
 * 370 bytes, 19 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035fcbc (indirect)
 *   0x14035fd19 (indirect)
 *   0x14035fd44 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_14035fc70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035fc70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14035fc70_36 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fc70_2) == 16, "");

struct s_14035fc70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035fc70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fc70_1) == 48, "");

struct s_14035fc70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fc70_32) == 3, "");

struct s_14035fc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14035fc70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fc70_33) == 208, "");

struct s_14035fc70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fc70_34) == 120, "");

struct s_14035fc70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fc70_35) == 12, "");

struct s_14035fc70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14035fc70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fc70_36) == 88, "");

struct s_14035fc70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14035fc70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fc70_37) == 136, "");

// 0x14035fc70 sub_14035fc70 (370 bytes)
// likely: the result (heuristic)
uint64_t sub_14035fc70(uint64_t a1, struct s_14035fc70_1 *a2, struct s_14035fc70_2 *a3)
{
    struct s_14035fc70_32 *v1, *v3, *v7, *v17;
    uint64_t v2, v6;
    struct s_14035fc70_34 *v4;
    struct s_14035fc70_35 *v5;
    struct s_14035fc70_37 *v8;
    int32_t v9, v14, v15, v16;
    struct s_14035fc70_36 *v10;
    void *v11, *v12;
    uint32_t v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035fc70_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 != 0) {
        if (*(uint64_u *)&g_1423b0dd0 != 0) {
            v3 = (struct s_14035fc70_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v3->f0x2_8;
            v4 = *(ptr_u *)(*(uint64_u *)&g_1423b0da0 + 200);
            v5 = *(ptr_u *)&g_1423b0dd0;
            shadow_0 = 0;
            v6 = v3->f0x2_8;
            a2->f0x28_64 = (uint64_t)v3 + 3;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a1, a2, &shadow_0) /* likely */;
            v7 = (struct s_14035fc70_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v7->f0x1_8;
            if (v7->f0x1_8 != 65) {
                v8 = (void *)v7 + 1;
            } else {
                a2->f0x28_64 = (uint64_t)&v7->f0x2_8;
                v8 = (struct s_14035fc70_37 *)((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
            }
            v9 = v5->f0x8_32;
            if (v9 < 1) {
                v10 = NULL;
                a3->f0x0_64 = (uint64_t)v10;
                return (uint64_t)v8;
            }
            v11 = (void *)shadow_0;
            if (v11 == NULL) {
                v10 = NULL;
                a3->f0x0_64 = (uint64_t)v10;
                return (uint64_t)v8;
            }
            v12 = (void *)v5->f0x0_64;
            v13 = v4->f0x74_32;
            v14 = 0;
            v15 = 0;
            do {
                v8 = (struct s_14035fc70_37 *)(uint64_t)v14;
                v10 = *(ptr_u *)((void *)v8 + (uint64_t)v12);
                if (v10 == NULL) goto continue_b11;
                v8 = (struct s_14035fc70_37 *)v10->f0x50_64;
                if (v8 == NULL) goto continue_b11;
                do {
                    if (v8 == v11) {
                        a3->f0x0_64 = (uint64_t)v10;
                        return (uint64_t)v8;
                    }
                    v8 = (struct s_14035fc70_37 *)v8->f0x80_64;
                } while (v8 != NULL);
            continue_b11:
                v16 = v15 + 1;
                v14 = v14 + v13;
                v15 = v16;
            } while (v15 < v9);
            a3->f0x0_64 = 0;
            return (uint64_t)v8;
        }
    }
    if (a3 != NULL) {
        a3->f0x0_64 = 0;
        a3->f0x8_64 = 0;
    }
    v17 = (struct s_14035fc70_32 *)a2->f0x28_64;
    v8 = (struct s_14035fc70_37 *)(uint64_t)v17->f0x0_16;
    a2->f0x28_64 = (uint64_t)&v17->f0x2_8 + (uint64_t)v8;
    return (uint64_t)v8;
}
