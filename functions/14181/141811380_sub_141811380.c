/* sub_141811380 @ 0x141811380
 * 123 bytes, 13 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418113a1 (indirect)
 *   0x1418113e0 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141811380(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141811380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[17];
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64; /* struct s_141811380_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811380_0) == 104, "");

struct s_141811380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811380_32) == 1584, "");

struct s_141811380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141811380_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811380_33) == 64, "");

struct s_141811380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811380_34) == 56, "");

// 0x141811380 sub_141811380 (123 bytes)
// likely: that there is no result (heuristic)
void sub_141811380(struct s_141811380_0 *a1)
{
    struct s_141811380_32 *v1;
    void *v2, *v4, *v7;
    bool v3;
    uint32_t v5;
    uint64_t v6;

    v1 = (struct s_141811380_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x628_64;
    VCALL(v2, 128)(v2) /* likely */;
    v3 = a1->f0x59_8 == 0;
    if (v3) {
        v4 = (void *)a1->f0x40_64;
    } else {
        v4 = (void *)a1->f0x0_64;
    }
    if (v3) {
        v5 = a1->f0x38_32;
    } else {
        v5 = (int64_t)(a1->f0x8_64 - a1->f0x0_64) >> 3;
    }
    if (v5 != 0) {
        v6 = v5;
        do {
            v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v4 + 56) + 48);
            VCALL(v7, 128)(v7) /* likely */;
            v4 = v4 + 8;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    return;
}
