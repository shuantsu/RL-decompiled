/* sub_141873130 @ 0x141873130
 * 127 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141873158 sub_141804e30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141873130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802690_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141873130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141873130_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141873130_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873130_0) == 40, "");

struct s_141873130_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873130_1) == 12, "");

struct s_141873130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_141873130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873130_32) == 176, "");

struct s_141873130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[432];
    uint64_t f0x280_64; /* struct s_141804e30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873130_33) == 648, "");

struct s_141804e30_0; /* likely: accessed elsewhere (types.h) */

struct s_141873130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873130_34) == 116, "");

// 0x141873130 sub_141873130 (127 bytes)
// likely: the result (heuristic)
struct s_141873130_1 *sub_141873130(struct s_141873130_0 *a1, struct s_141873130_1 *a2)
{
    struct s_141873130_34 *v1;

    if (a1->f0x20_64 == 0) {
        a1->f0x20_64 = sub_141804e30(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 168) + 640));
    }
    v1 = (struct s_141873130_34 *)a1->f0x20_64;
    if (v1->f0x70_32 == *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 168) + 204)) {
        a2->f0x0_32 = v1->f0x58_32;
        a2->f0x4_32 = v1->f0x5c_32;
        a2->f0x8_32 = v1->f0x60_32;
        return a2;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
}
