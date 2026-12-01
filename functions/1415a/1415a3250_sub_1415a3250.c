/* sub_1415a3250 @ 0x1415a3250
 * 112 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a3267 sub_141390070
 *   0x1415a3293 (indirect)
 * tail calls:
 *   sub_1413d1a30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a3250(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a3250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415a3250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3250_0) == 104, "");

struct s_1415a3250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1415a3250_33 * */
    uint8_t _pad_0x28[144];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3250_32) == 188, "");

struct s_1415a3250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3250_33) == 24, "");

// 0x1415a3250 sub_1415a3250 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1415a3250(struct s_1415a3250_0 *a1)
{
    struct s_1415a3250_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    sub_141390070(*(uint64_u *)(*(uint64_u *)(a1->f0x60_64 + 32) + 16), 0);
    v1 = (struct s_1415a3250_32 *)a1->f0x60_64;
    v2 = v1->f0xb8_32;
    if (((uint8_t)(v2 >> 21) & 1) == 0 || ((uint8_t)(v2 >> 22) & 1) != 0) {
        v3 = 0;
    } else {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    v4 = (uint32_t)VCALL(v1, 104)(v1, v3) /* likely */;
    if (v4 == -1) {
        v1->f0xb8_32 = v1->f0xb8_32 | 0x400000;
    } else if (v4 == 1) {
        sub_1413d1a30(v1); return;
    }
    return;
}
