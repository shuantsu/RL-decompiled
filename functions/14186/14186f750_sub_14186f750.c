/* sub_14186f750 @ 0x14186f750
 * 161 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186f79c (indirect)
 *   0x14186f7a5 sub_1418c7200
 *   0x14186f7c5 sub_1418c7230
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186f750(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186f750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f750_0) == 64, "");

struct s_14186f750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f750_32) == 56, "");

struct s_14186f750_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f750_33) == 12, "");

// 0x14186f750 sub_14186f750 (161 bytes)
// likely: that there is no result (heuristic)
void sub_14186f750(struct s_14186f750_0 *a1, uint16_t a2, void *a3, fn_t a4)
{
    void *v1, *v2;
    struct s_14186f750_32 *v3;
    struct s_14186f750_33 *v4;

    v1 = (void *)a1->f0x38_64;
    v2 = (void *)a1->f0x30_64;
    if (v2 == v1) {
        return;
    }
    do {
        v3 = *(ptr_u *)v2;
        if ((a3 != NULL && (uint64_t)a3 != v3->f0x28_64 && (uint64_t)a3 != v3->f0x30_64) || a4 == NULL) goto continue_b10;
        if ((uint8_t)a4(v3) /* likely */ == 0) goto continue_b10;
        v4 = (struct s_14186f750_33 *)sub_1418c7200(v3);
        if (v4 == NULL) goto continue_b10;
        v4->f0x8_16 = v4->f0x8_16 | a2;
        if (((v4->f0xa_8 >> 4) & 1) == 0) {
            sub_1418c7230(v4);
            v4->f0xa_16 = v4->f0xa_16 | 0x10;
        }
    continue_b10:
        v2 = v2 + 8;
    } while (v2 != v1);
    return;
}
