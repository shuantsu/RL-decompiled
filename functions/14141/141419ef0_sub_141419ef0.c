/* sub_141419ef0 @ 0x141419ef0
 * 157 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141419f6a (indirect)
 *   0x141419f7b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141419ef0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141419ef0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* struct s_141419ef0_32 * */
            uint64_t f0x18_64; /* struct s_141419ef0_33 * */
            uint8_t _pad_0x20[24];
            uint64_t f0x38_64; /* struct s_141419ef0_34 * */
            uint8_t _pad_0x40[16];
            uint16_t f0x50_16;
            uint8_t f0x52_8;
            uint8_t _pad_0x53[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[82];
            uint16_t f0x52_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419ef0_0) == 84, "");

struct s_141419ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419ef0_32) == 32, "");

struct s_141419ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419ef0_33) == 24, "");

struct s_141419ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419ef0_34) == 84, "");

// 0x141419ef0 sub_141419ef0 (157 bytes)
// likely: the result (heuristic)
uint64_t sub_141419ef0(struct s_141419ef0_0 *a1)
{
    struct s_141419ef0_34 *v1;
    uint8_t v2;

    if (a1->f0x10_64 == 0) {
        v1 = (struct s_141419ef0_34 *)a1->f0x38_64;
        if (v1 != NULL) {
            v1->f0x48_64 = 0;
            v1->f0x52_16 = v1->f0x52_16 & 0xffef;
            a1->f0x52_16 = a1->f0x52_16 & 0xffdf;
        }
    } else {
        *(uint64_u *)(a1->f0x10_64 + 24) = a1->f0x18_64;
        *(uint64_u *)(a1->f0x18_64 + 16) = a1->f0x10_64;
        a1->f0x10_64 = 0xffffffffffffffff;
        a1->f0x18_64 = 0xffffffffffffffff;
    }
    v2 = a1->f0x52_8 & 0x40;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x50_16 = 0;
    if (v2 != 0) {
        VCALL(a1, 5)(a1, 0, 0) /* likely */;
    }
    if ((int8_t)a1->f0x52_8 <= -1) {
        VCALL(a1, 6)(a1, 0) /* likely */;
    }
    return VCALL(a1, 3)(a1) /* likely */;
}
