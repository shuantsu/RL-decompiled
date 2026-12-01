/* sub_14186a9b0 @ 0x14186a9b0
 * 228 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186a9c0 class_1420922e0::vf12
 *   0x14186a9da (indirect)
 *   0x14186aa61 sub_1417e98b0
 *   0x14186aa84 sub_14187f360
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186a9b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186a9b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a9b0_1) == 16, "");

struct s_14186a9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[311];
    uint64_t f0x1a8_64; /* struct s_14186a9b0_32 * */
    uint8_t _pad_0x1b0[4];
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a9b0_0) == 440, "");

struct s_14186a9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_14187f360_0 * */
    uint8_t _pad_0x260[608];
    uint64_t f0x4c0_64; /* struct s_14186a9b0_33 * */
    uint8_t _pad_0x4c8[264];
    uint64_t f0x5d0_64; /* struct s_14186a9b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a9b0_32) == 1496, "");

struct s_14186a9b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a9b0_33) == 536, "");

struct s_14186a9b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a9b0_34) == 349, "");

struct s_14187f360_0; /* likely: accessed elsewhere (types.h) */

// 0x14186a9b0 sub_14186a9b0 (228 bytes)
// likely: that there is no result (heuristic)
void sub_14186a9b0(struct s_14186a9b0_0 *a1, struct s_14186a9b0_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v5;
    int32_t v4, v6;
    struct s_14186a9b0_32 *v7;
    uint8_t v8;

    class_1420922e0__vf12((struct class_1420922e0 *)a1, a2);
    if (a2->f0xc_32 != 0) {
        return;
    }
    v1 = (void *)a2 - 8;
    if ((uint8_t)VCALL(v1, 126)(v1) /* likely */ != 0) {
        a1->f0x1b4_32 = a1->f0x1b4_32 | 0x2000;
    }
    if (a1->f0x70_8 == 0) {
        return;
    }
    v2 = a1->f0x1a8_64 + 1216;
    v3 = *(uint64_u *)v2 + 528;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    v4 = *(uint32_u *)v3;
    v5 = *(uint64_u *)v2 + 532;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v4 < v6 ? v6 : v4;
    v7 = (struct s_14186a9b0_32 *)a1->f0x1a8_64;
    if ((*(uint8_t *)(v7->f0x5d0_64 + 348) & 1) != 0 || ((uint8_t)(a1->f0x1b4_32 >> 7) & 1) != 0) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    sub_1417e98b0(v7, v1, 1);
    if (v8 != 0) {
        sub_14187f360(*(uint64_u *)(a1->f0x1a8_64 + 600), v1, 1);
    }
    return;
}
