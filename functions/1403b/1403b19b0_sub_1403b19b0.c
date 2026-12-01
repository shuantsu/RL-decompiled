/* sub_1403b19b0 @ 0x1403b19b0
 * 206 bytes, 17 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b1a23 sub_1403083d0
 *   0x1403b1a2e sub_14030c440
 *   0x1403b1a43 sub_1403083d0
 *   0x1403b1a51 sub_14030c4e0
 *   0x1403b1a69 sub_140e49580
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403b19b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b19b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64; /* struct s_1403b19b0_33 * */
            uint8_t _pad_0x48[48];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b19b0_1) == 128, "");

struct s_1403b19b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_1403b19b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b19b0_0) == 88, "");

struct s_1403b19b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403b19b0_32 * */
    uint8_t _pad_0x88[268];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b19b0_32) == 408, "");

struct s_1403b19b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b19b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b19b0_33) == 88, "");

struct s_1403b19b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b19b0_34) == 489, "");

struct s_14030c440_0; /* likely: accessed elsewhere (types.h) */

struct s_14030c4e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403b19b0 sub_1403b19b0 (206 bytes)
// likely: that there is no result (heuristic)
void sub_1403b19b0(struct s_1403b19b0_0 *a1, struct s_1403b19b0_1 *a2, uint32_t a3)
{
    struct s_1403b19b0_32 *v1;
    struct s_1403b19b0_33 *v2;

    if (a2 == NULL) {
        return;
    }
    if ((a1->f0x10_32 >> 9) & 1) {
        return;
    }
    v1 = (struct s_1403b19b0_32 *)a1->f0x50_64;
    if ((v1->f0x194_32 & 0x200) != 0) {
        v2 = (struct s_1403b19b0_33 *)a2->f0x40_64;
        if (v2 != NULL && (*(uint8_t *)(v2->f0x50_64 + 488) & 0x20) != 0 && v1 != NULL) {
            while ((void *)v1 != v2) {
                v1 = (struct s_1403b19b0_32 *)v1->f0x80_64;
                if (v1 == NULL) goto L_b11;
            }
            sub_14030c440(sub_1403083d0(), a1);
        }
    }
L_b11:
    if ((a2->f0x78_64 & 0x8000000000000) != 0) {
        sub_14030c4e0(sub_1403083d0(), a1, a2);
    }
    if ((a2->f0x78_32 >> 30) & 1) {
        sub_140e49580(a1, a2, a3);
    }
    return;
}
