/* sub_141598d80 @ 0x141598d80
 * 203 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141598dac (indirect)
 *   0x141598dc5 (indirect)
 *   0x141598dea sub_1413c4da0
 *   0x141598dff sub_1413c5580
 *   0x141598e10 sub_1413c5580
 *   0x141598e2e sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141598d80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141598d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141598d80_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141598d80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598d80_0) == 104, "");

struct s_141598d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141598d80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598d80_32) == 136, "");

struct s_141598d80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598d80_33) == 280, "");

struct s_141598d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141598d80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598d80_34) == 24, "");

struct s_141598d80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598d80_35) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141598d80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141598d80_37 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598d80_36) == 28, "");

struct s_141598d80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598d80_37) == 132, "");

// 0x141598d80 sub_141598d80 (203 bytes)
// likely: that there is no result (heuristic)
void sub_141598d80(struct s_141598d80_0 *a1, void *a2)
{
    struct s_141598d80_33 *v1;
    struct s_141598d80_34 *v2;
    uint64_t v3, v5;
    void *v4;
    struct s_141598d80_37 *v6;
    struct s_141598d80_36 *v7, *v9, *v10;
    uint32_t v8, v11, v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141598d80_33 *)a1->f0x60_64;
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    v3 = VCALL(v1, 108)(v1) /* likely */;
    v4 = (void *)v1->f0x110_64;
    v5 = VCALL(v4, 14)(v4, (uint32_t)v3, &shadow_0) /* likely */;
    if (v5 == 0 || (uint32_t)v3 != shadow_0) {
        v6 = *(ptr_u *)(*(uint64_u *)a2 + 8);
        v6->f0x80_32 = v6->f0x80_32 + 1;
        v7 = *(ptr_u *)a2;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        *(ptr_u *)a2 = (void *)v6 + 104;
    } else {
        v9 = (struct s_141598d80_36 *)sub_1413c4da0(*(uint64_u *)(v2->f0x10_64 + 504), (*(uint64_u *)v5 & 0xfffffffffffffffc) + 12);
        v9->f0x18_32 = v9->f0x18_32 + 2;
        v10 = *(ptr_u *)a2;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
        *(ptr_u *)a2 = v9;
        v12 = v9->f0x18_32;
        v9->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v9);
        }
    }
    return;
}
