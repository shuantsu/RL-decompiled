/* sub_141645c30 @ 0x141645c30
 * 237 bytes, 23 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141645c59 (indirect)
 *   0x141645c6c (indirect)
 *   0x141645c96 (indirect)
 *   0x141645cc8 (indirect)
 *   0x141645cee (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141645c30(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141645c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141645c30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645c30_0) == 32, "");

struct s_141645c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141645c30_33 * */
    uint8_t _pad_0x40[42];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[2];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645c30_32) == 110, "");

struct s_141645c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645c30_33) == 110, "");

struct s_141645c30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141645c30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645c30_34) == 32, "");

// 0x141645c30 sub_141645c30 (237 bytes)
// likely: the result (heuristic)
uint64_t sub_141645c30(struct s_141645c30_0 *a1)
{
    struct s_141645c30_32 *v1, *v6;
    void *v2, *v3, *v8, *v11, *v14;
    uint64_t v4, v5, v12;
    struct s_141645c30_33 *v7, *v10, *v13;
    struct s_141645c30_34 *v9;

    v1 = (struct s_141645c30_32 *)a1->f0x18_64;
    if (v1->f0x6a_8 >> 7 != 0) {
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v3 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
            v4 = VCALL(v3, 1)(v3, v1) /* likely */;
            if (v4 == 0) {
                v2 = NULL;
            } else {
                v2 = (void *)(v4 - 56);
            }
        }
        v5 = VCALL(v2, 22)(v2) /* likely */;
        if ((uint8_t)v5 != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    }
    v6 = (struct s_141645c30_32 *)a1->f0x18_64;
    v7 = (struct s_141645c30_33 *)v6->f0x38_64;
    if (v7 == NULL) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
    }
    v8 = (void *)v7 + ((uint64_t)v7->f0x6d_8 << 2);
    v6 = (struct s_141645c30_32 *)VCALL(v8, 1)(v8) /* likely */;
    if (v6 == NULL) {
        v9 = NULL;
    } else {
        v9 = (void *)v6 - 56;
    }
    if (v9 == NULL) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
    }
    for (;;) {
        v10 = *(ptr_u *)(v9->f0x18_64 + 56);
        if (v10 == NULL) break;
        v11 = (void *)v10 + ((uint64_t)v10->f0x6d_8 << 2);
        v12 = VCALL(v11, 1)(v11) /* likely */;
        if (v12 == 0 || v12 == 56) break;
        v6 = (struct s_141645c30_32 *)v9->f0x18_64;
        v13 = (struct s_141645c30_33 *)v6->f0x38_64;
        if (v13 == NULL) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
        }
        v14 = (void *)v13 + ((uint64_t)v13->f0x6d_8 << 2);
        v6 = (struct s_141645c30_32 *)VCALL(v14, 1)(v14) /* likely */;
        if (v6 == NULL) {
            v9 = NULL;
        } else {
            v9 = (void *)v6 - 56;
        }
        if (v9 == NULL) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
        }
    }
    return VCALL(v9, 22)(v9) /* likely */;
}
