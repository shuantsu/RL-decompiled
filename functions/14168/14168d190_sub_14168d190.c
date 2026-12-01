/* sub_14168d190 @ 0x14168d190
 * 490 bytes, 40 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168d1a9 sub_14168cf40
 *   0x14168d1b1 sub_14168d4e0
 *   0x14168d1be sub_14168d620
 *   0x14168d1ff (indirect)
 *   0x14168d242 sub_141694a50
 *   0x14168d261 sub_141695c90
 *   0x14168d280 sub_141696fc0
 *   0x14168d287 sub_141693cc0
 *   0x14168d28f sub_141693630
 *   0x14168d29b sub_141692840
 *   0x14168d2a3 sub_141692c40
 *   0x14168d2b4 sub_141691900
 *   0x14168d2bb sub_14168fec0
 *   0x14168d2dc sub_14168e580
 *   0x14168d2ec sub_1416920c0
 *   0x14168d2f8 (indirect)
 *   0x14168d305 (indirect)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168d190(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168d190_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64; /* struct s_14168d190_33 * */
            uint8_t _pad_0x18[32];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[28];
            uint8_t f0x58_8;
            uint8_t f0x59_8;
            uint8_t _pad_0x5a[8];
            uint8_t f0x62_8;
            uint8_t _pad_0x63[5];
            uint8_t f0x68_8;
            uint8_t _pad_0x69[7];
            uint8_t f0x70_8;
            uint8_t f0x71_8;
            uint8_t f0x72_8;
            uint8_t _pad_0x73[9];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[16];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[145];
            uint8_t f0x129_8;
            uint8_t f0x12a_8;
            uint8_t _pad_0x12b[93];
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[140];
            uint64_t f0x218_64; /* struct s_14168d190_32 * */
            uint8_t _pad_0x220[24];
            uint64_t f0x238_64; /* pointer */
            uint8_t _pad_0x240[40];
            uint64_t f0x268_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint16_t f0x70_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d190_0) == 624, "");

struct s_14168d190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d190_32) == 48, "");

struct s_14168d190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d190_33) == 24, "");

// 0x14168d190 sub_14168d190 (490 bytes)
// likely: that there is no result (heuristic)
void sub_14168d190(struct s_14168d190_0 *a1)
{
    struct s_14168d190_32 *v1;
    bool v2;
    uint64_t v3;
    struct s_14168d190_33 *v4;
    uint32_t v5, v6;

    v1 = (struct s_14168d190_32 *)a1->f0x218_64;
    sub_14168cf40(a1);
    sub_14168d4e0(a1);
    v1->f0x18_32 = 0;
    v1->f0x1c_8 = (uint8_t)sub_14168d620(a1);
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v2 = a1->f0x62_8 == 0;
    if (v2 || a1->f0x58_8 == 0) {
        a1->f0x70_16 = 0;
        a1->f0x72_8 = 0;
    }
    if (!v2) {
        if (a1->f0x59_8 != 0) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 48;
            VCALL(a1, 0)(a1) /* likely */;
        }
        if (a1->f0x7c_32 == 3) {
            if (a1->f0x90_64 == 0) {
                if (a1->f0x68_8 == 0) {
                    a1->f0x70_8 = 1;
                } else {
                    a1->f0x72_8 = 1;
                }
            } else {
                a1->f0x71_8 = 1;
            }
        } else {
            a1->f0x70_16 = 1;
            a1->f0x72_8 = 0;
            a1->f0x90_64 = 0;
        }
        if (a1->f0x70_8 != 0) {
            sub_141694a50(a1);
            v1->f0x20_64 = a1->f0x268_64;
        }
        if (a1->f0x72_8 != 0 || a1->f0x71_8 != 0) {
            sub_141695c90(a1);
            v1->f0x28_64 = a1->f0x268_64;
        }
    }
    if (a1->f0x59_8 == 0) {
        if (v1->f0x1c_8 == 0) {
            sub_141693cc0(a1);
            sub_141693630(a1);
        } else {
            sub_141696fc0(a1);
        }
        sub_141692840(a1, a1->f0x72_8);
    }
    sub_141692c40(a1);
    if (a1->f0x12a_8 == 0) {
        sub_14168fec0(a1);
    } else {
        sub_141691900(a1);
    }
    if (*(uint8_t *)(a1->f0x238_64 + 32) != 0 || a1->f0x58_8 != 0) {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 0;
    }
    sub_14168e580(a1, v3);
    if (a1->f0x59_8 == 0) {
        sub_1416920c0(a1, 0);
    }
    VCALL(&a1->f0x8_64, 6)(a1) /* likely */;
    VCALL(&a1->f0x238_64, 2)(a1) /* likely */;
    v4 = (struct s_14168d190_33 *)a1->f0x10_64;
    if (v4 == NULL || a1->f0x58_8 != 0) {
        return;
    }
    if (*(uint8_t *)(a1->f0x238_64 + 32) == 0) {
        return;
    }
    if (a1->f0x129_8 == 0) {
        v5 = a1->f0x38_32;
    } else {
        v6 = a1->f0x38_32;
        v5 = v6 + ((uint64_t)(v6 + 1) << 1);
    }
    v4->f0x8_32 = 0;
    *(uint32_u *)(a1->f0x10_64 + 12) = a1->f0x188_32 * v5;
    *(uint32_u *)(a1->f0x10_64 + 16) = 0;
    *(uint32_u *)(a1->f0x10_64 + 20) = (uint32_t)(a1->f0x72_8 != 0) + 2;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return;
}
