/* sub_1416927a0 @ 0x1416927a0
 * 153 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416927fb sub_1416921d0
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416927a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416921d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416927a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[536];
    uint64_t f0x220_64; /* struct s_1416927a0_32 * */
    uint8_t _pad_0x228[48];
    uint64_t f0x258_64; /* struct s_1416927a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416927a0_0) == 608, "");

struct s_1416927a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[80];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416927a0_32) == 136, "");

struct s_1416927a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416927a0_33) == 17, "");

// 0x1416927a0 sub_1416927a0 (153 bytes)
// likely: the result (heuristic)
uint64_t sub_1416927a0(struct s_1416927a0_0 *a1, uint64_t a2)
{
    struct s_1416927a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1416927a0_32 *)a1->f0x220_64;
    if ((uint32_t)a2 == 0) {
        if (*(uint8_t *)(a1->f0x258_64 + 16) == 0) {
            v1->f0x60_8 = 0;
            v1->f0x64_32 = 0;
            v1->f0x8_64 = (uint64_t)sub_141692500;
            return (uint64_t)sub_141692500;
        }
        v1->f0x8_64 = (uint64_t)sub_141692350;
        v2 = sub_1416921d0(a1);
        v1->f0x78_64 = 0;
        v1->f0x84_32 = 0;
        v1->f0x60_8 = 0;
        v1->f0x64_32 = 0;
        return v2;
    }
    if ((uint32_t)a2 == 2) {
        v1->f0x8_64 = (uint64_t)sub_1416924d0;
        return (uint64_t)sub_1416924d0;
    }
    *(uint32_u *)(a1->f0x0_64 + 40) = 3;
    return VCALL(a1, 0)(a1, a2) /* likely */;
}
