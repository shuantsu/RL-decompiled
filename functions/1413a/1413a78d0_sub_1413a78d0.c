/* sub_1413a78d0 @ 0x1413a78d0
 * 115 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a7917 sub_1413694d0
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413a78d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413694d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413a78d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413a78d0_32 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a78d0_0) == 92, "");

struct s_1413a78d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a78d0_3) == 16, "");

struct s_1413a78d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a78d0_2) == 88, "");

struct s_1413a78d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a78d0_32) == 16, "");

// 0x1413a78d0 sub_1413a78d0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_1413a78d0(struct s_1413a78d0_0 *a1, void *a2, struct s_1413a78d0_2 *a3, struct s_1413a78d0_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a5;
    if ((uint64_t)a2 == a4->f0x0_64) {
        v2 = a4->f0x8_64;
    } else {
        v2 = a1->f0x30_64;
        a4->f0x8_64 = v2;
        a4->f0x0_64 = (uint64_t)a2;
    }
    if ((uint64_t)a2 == a3->f0x0_64) {
        v3 = a3->f0x50_64;
        a4->f0x8_64 = v3;
    } else {
        v3 = *(uint64_u *)(a1->f0x28_64 + 8);
    }
    if (a1->f0x58_32 < a1->f0x48_32) {
        sub_1413694d0(a1);
    }
    return VCALL(v1, 34)(v1, a1, v2, v3) /* likely */;
}
