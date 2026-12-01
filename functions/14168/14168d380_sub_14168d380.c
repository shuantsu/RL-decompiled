/* sub_14168d380 @ 0x14168d380
 * 348 bytes, 22 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168d3a7 (indirect)
 *   0x14168d3b8 (indirect)
 *   0x14168d411 (indirect)
 *   0x14168d41d (indirect)
 *   0x14168d429 (indirect)
 *   0x14168d442 (indirect)
 *   0x14168d44e (indirect)
 *   0x14168d464 (indirect)
 *   0x14168d47b (indirect)
 *   0x14168d48a (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168d380(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14168d380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14168d380_33 * */
    uint8_t _pad_0x18[64];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[8];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[5];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[1];
    uint8_t f0x72_8;
    uint8_t _pad_0x73[29];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[384];
    uint64_t f0x218_64; /* struct s_14168d380_32 * */
    uint64_t f0x220_64; /* pointer */
    uint64_t f0x228_64; /* pointer */
    uint64_t f0x230_64; /* pointer */
    uint64_t f0x238_64; /* struct s_14168d380_34 * */
    uint8_t _pad_0x240[16];
    uint64_t f0x250_64; /* pointer */
    uint64_t f0x258_64; /* pointer */
    uint64_t f0x260_64; /* pointer */
    uint64_t f0x268_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d380_0) == 624, "");

struct s_14168d380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d380_32) == 48, "");

struct s_14168d380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d380_33) == 24, "");

struct s_14168d380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[33];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d380_34) == 34, "");

// 0x14168d380 sub_14168d380 (348 bytes)
// likely: that there is no result (heuristic)
void sub_14168d380(struct s_14168d380_0 *a1)
{
    struct s_14168d380_32 *v1;
    uint64_t v2, v3, v5;
    struct s_14168d380_33 *v4;

    v1 = (struct s_14168d380_32 *)a1->f0x218_64;
    if (v1->f0x10_8 == 0) {
        if (a1->f0x62_8 != 0 && a1->f0x90_64 == 0) {
            if (a1->f0x68_8 == 0 || a1->f0x72_8 == 0) {
                if (a1->f0x70_8 == 0) {
                    *(uint32_u *)(a1->f0x0_64 + 40) = 47;
                    VCALL(a1, 0)(a1) /* likely */;
                } else {
                    a1->f0x268_64 = v1->f0x20_64;
                }
            } else {
                a1->f0x268_64 = v1->f0x28_64;
                v1->f0x10_8 = 1;
            }
        }
        VCALL(&a1->f0x250_64, 0)(a1) /* likely */;
        VCALL(&a1->f0x228_64, 2)(a1) /* likely */;
        if (a1->f0x59_8 == 0) {
            if (v1->f0x1c_8 == 0) {
                VCALL(&a1->f0x260_64, 0)(a1) /* likely */;
            }
            VCALL(&a1->f0x258_64, 0)(a1) /* likely */;
            if (a1->f0x62_8 != 0) {
                VCALL(&a1->f0x268_64, 0)(a1, v1->f0x10_8) /* likely */;
            }
            VCALL(&a1->f0x230_64, 0)(a1, (uint32_t)-(int32_t)(v1->f0x10_8 != 0) & 3) /* likely */;
            v2 = 0;
            VCALL(&a1->f0x220_64, 0)(a1, v2) /* likely */;
        }
    } else {
        v1->f0x10_8 = 0;
        VCALL(&a1->f0x268_64, 0)(a1, 0) /* likely */;
        VCALL(&a1->f0x230_64, 0)(a1, 2) /* likely */;
        v3 = 2;
        VCALL(&a1->f0x220_64, 0)(a1, v3) /* likely */;
    }
    v4 = (struct s_14168d380_33 *)a1->f0x10_64;
    if (v4 != NULL) {
        v4->f0x10_32 = v1->f0x18_32;
        *(uint32_u *)(a1->f0x10_64 + 20) = (uint32_t)(v1->f0x10_8 != 0) + 1 + v1->f0x18_32;
        if (a1->f0x58_8 != 0) {
            if (*(uint8_t *)(a1->f0x238_64 + 33) == 0) {
                v5 = a1->f0x10_64 + 20;
                *(uint32_u *)v5 = *(uint32_u *)v5 + ((uint32_t)(a1->f0x72_8 != 0) + 1);
            }
        }
    }
    return;
}
