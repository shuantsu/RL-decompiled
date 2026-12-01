/* sub_1417e8c30 @ 0x1417e8c30
 * 249 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e8c8a (indirect)
 *   0x1417e8c98 (indirect)
 *   0x1417e8ca9 (indirect)
 *   0x1417e8cbf sub_14186db60
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417e8c30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e8c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_1417e8c30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8c30_0) == 1496, "");

struct s_1417e8c30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8c30_32) == 16, "");

struct s_1417e8c30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[296];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t f0x150_8;
    uint8_t _pad_0x151[107];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8c30_33) == 448, "");

struct s_1417e8c30_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8c30_34) == 12, "");

struct s_1417e8c30_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8c30_35) == 12, "");

// 0x1417e8c30 sub_1417e8c30 (249 bytes)
// likely: that there is no result (heuristic)
void sub_1417e8c30(struct s_1417e8c30_0 *a1)
{
    struct s_1417e8c30_32 *v1;
    void *v2, *v3;
    struct s_1417e8c30_33 *v4;
    struct s_1417e8c30_34 *v5;
    struct s_1417e8c30_35 *v6;
    uint8_t local_28[12];
    uint8_t local_1c[20];

    v1 = (struct s_1417e8c30_32 *)a1->f0x5d0_64;
    v2 = (void *)v1->f0x8_64;
    v3 = (void *)v1->f0x0_64;
    if (v3 == v2) {
        return;
    }
    do {
        v4 = *(ptr_u *)v3;
        if (v4->f0xc_32 != 0) goto continue_b8;
        if (v4 != NULL) {
            v4 = (void *)v4 - 8;
        }
        VCALL(v4, 5)(v4, (void *)v4 + 400, (void *)v4 + 412) /* likely */;
        v5 = (struct s_1417e8c30_34 *)VCALL(v4, 8)(v4, local_28) /* likely */;
        v6 = (struct s_1417e8c30_35 *)VCALL(v4, 6)(v4, local_1c) /* likely */;
        if ((v4->f0x1bc_32 & 0x8000) == 0) {
            sub_14186db60(v4);
        }
        v4->f0x150_8 = 1;
        v4->f0x138_32 = v6->f0x0_32;
        v4->f0x13c_32 = v6->f0x4_32;
        v4->f0x140_32 = v6->f0x8_32;
        v4->f0x144_32 = v5->f0x0_32;
        v4->f0x148_32 = v5->f0x4_32;
        v4->f0x14c_32 = v5->f0x8_32;
    continue_b8:
        v3 = v3 + 8;
    } while (v3 != v2);
    return;
}
