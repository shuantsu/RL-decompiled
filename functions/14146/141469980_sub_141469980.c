/* sub_141469980 @ 0x141469980
 * 152 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146999f (indirect)
 * tail calls:
 *   sub_1405b0510
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141469980(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_141469980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_141469980_34 * */
    uint64_t f0xe0_64; /* struct s_141469980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469980_0) == 232, "");

struct s_141469980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_141469980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469980_32) == 224, "");

struct s_141469980_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469980_33) == 162, "");

struct s_141469980_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint16_t f0x80_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469980_34) == 130, "");

// 0x141469980 sub_141469980 (152 bytes)
// likely: the result (heuristic)
uint64_t sub_141469980(struct s_141469980_0 *a1)
{
    struct s_141469980_33 *v1, *v3, *v4;
    uint64_t v2;
    uint8_t v5;

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 == NULL) {
        v2 = (*(uint8_t *)(a1->f0xd8_64 + 128) >> 3) & 1;
    } else {
        v2 = VCALL(v1, 2)(v1) /* likely */;
    }
    if ((uint8_t)v2 == 0) {
        v3 = *(ptr_u *)(a1->f0xe0_64 + 216);
        if (v3 == NULL) {
            return 0xffffffffffffffff;
        }
        return sub_1405b0510(v3);
    }
    v4 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v4 == NULL) {
        v5 = *(uint16_u *)(a1->f0xd8_64 + 128) >> 5;
    } else {
        v5 = v4->f0xa0_16 >> 1;
    }
    if ((v5 & 1) == 0) {
        return 0xffffffffffffffff;
    }
    v3 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v3 == NULL) {
        return 0xffffffffffffffff;
    }
    return sub_1405b0510(v3);
}
