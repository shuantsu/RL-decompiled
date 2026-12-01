/* sub_1403b7260 @ 0x1403b7260
 * 550 bytes, 49 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b728a (indirect)
 *   0x1403b72e7 sub_140344020
 *   0x1403b7322 sub_1403432a0
 *   0x1403b7339 (indirect)
 *   0x1403b73af (indirect)
 *   0x1403b73ed (indirect)
 *   0x1403b742f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 23 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403b7260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b7260_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[20];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7260_1) == 120, "");

struct s_1403b7260_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint64_t f0x20_64; /* struct s_1403b7260_34 * */
            uint8_t _pad_0x28[40];
            uint64_t f0x50_64; /* struct s_1403b7260_32 * */
            uint64_t f0x58_64; /* struct s_1403b7260_2 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7260_0) == 96, "");

struct s_1403b7260_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7260_2) == 88, "");

struct s_1403b7260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_1403b7260_32 * */
    uint64_t f0x88_64; /* struct s_1403b7260_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7260_32) == 144, "");

struct s_1403b7260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7260_33) == 148, "");

struct s_1403b7260_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7260_34) == 56, "");

struct s_1403b7260_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403b7260_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403b7260_35 * */
    uint8_t _pad_0x68[204];
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7260_35) == 309, "");

struct s_1403b7260_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7260_36) == 492, "");

// 0x1403b7260 sub_1403b7260 (550 bytes)
// likely: that there is no result (heuristic)
void sub_1403b7260(struct s_1403b7260_0 *a1, struct s_1403b7260_1 *a2, struct s_1403b7260_2 *a3, uint32_t a4)
{
    uint32_t v1;
    uint16_t v2;
    struct s_1403b7260_32 *v3, *v4, *v5, *v6;
    struct s_1403b7260_35 *v7;

    v1 = a4;
    VCALL(a2, 25)(a2, a1) /* likely */;
    v2 = a1->f0x10_64;
    if ((v2 >> 9) & 1) {
        a2->f0x54_32 = a2->f0x54_32 + 1;
        v2 = a1->f0x10_64;
    }
    if ((a2->f0x18_32 != 0 || a2->f0x1c_32 != 0) && a2->f0x24_32 == 0) {
        if (a3 == NULL) {
            a3 = (struct s_1403b7260_2 *)a1->f0x58_64;
        }
        v3 = (struct s_1403b7260_32 *)a1->f0x50_64;
        if ((v2 >> 9) & 1) {
            v4 = (struct s_1403b7260_32 *)v3->f0x80_64;
        } else {
            v4 = v3;
        }
        sub_140344020(v3, a2, a1, v4, a3, a4);
    } else if (a2->f0x74_32 == 0) {
        v5 = (struct s_1403b7260_32 *)a1->f0x50_64;
        VCALL(v5, 84)(v5, a2, a1, 0) /* likely */;
    } else {
        if (a3 == NULL) {
            a3 = (struct s_1403b7260_2 *)a1->f0x58_64;
        }
        if (a4 == 0 && a3 != NULL) {
            v1 = *(uint32_u *)(a3->f0x50_64 + 144);
        }
        sub_1403432a0(a1->f0x50_64, a2, a1, a3, v1);
    }
    if ((a1->f0x10_64 & 0x200000000000000) != 0) {
        if (*(uint64_u *)(a1->f0x20_64 + 48) != 0 && a2->f0x6c_32 != 0) {
            v6 = (struct s_1403b7260_32 *)a1->f0x50_64;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct s_1403b7260_35 *)v6->f0x88_64;
                for (;;) {
                    while (v7 != NULL) {
                        if ((*(uint32_u *)(v7->f0x50_64 + 488) & 0x40000) != 0) goto break_b31;
                        v7 = (struct s_1403b7260_35 *)v7->f0x60_64;
                    }
                    v6 = (struct s_1403b7260_32 *)VCALL(v6, 82)(v6) /* likely */;
                    if (v6 == NULL) break;
                    v7 = (struct s_1403b7260_35 *)v6->f0x88_64;
                }
            }
        break_b31:
            while (v7 != NULL) {
                if ((v7->f0x134_8 & 8) != 0) {
                    VCALL(v7, 84)(v7, a2, *(uint64_u *)(a1->f0x20_64 + 48), 0) /* likely */;
                }
                v7 = (struct s_1403b7260_35 *)v7->f0x60_64;
                if (v6 == NULL) continue;
                for (;;) {
                    while (v7 != NULL) {
                        if ((*(uint32_u *)(v7->f0x50_64 + 488) & 0x40000) != 0) goto break_b42;
                        v7 = (struct s_1403b7260_35 *)v7->f0x60_64;
                    }
                    v6 = (struct s_1403b7260_32 *)VCALL(v6, 82)(v6) /* likely */;
                    if (v6 == NULL) break;
                    v7 = (struct s_1403b7260_35 *)v6->f0x88_64;
                }
            break_b42:;
            }
        }
    }
    if ((a1->f0x10_32 >> 9) & 1) {
        a2->f0x54_32 = a2->f0x54_32 - 1;
    }
    VCALL(a2, 26)(a2, a1) /* likely */; return;
}
