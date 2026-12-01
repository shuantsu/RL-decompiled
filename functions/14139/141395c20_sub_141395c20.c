/* sub_141395c20 @ 0x141395c20
 * 149 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141395c4a sub_141406f10
 *   0x141395c97 sub_1413964b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141395c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141395b80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141395c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[16];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395c20_0) == 600, "");

struct s_1413964b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141406f10_2; /* likely: accessed elsewhere (types.h) */

struct s_141395c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395c20_32) == 4, "");

struct s_141395c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395c20_33) == 4, "");

// 0x141395c20 sub_141395c20 (149 bytes)
// likely: that there is no result (heuristic)
void sub_141395c20(struct s_141395c20_0 *a1, struct s_1413964b0_1 *a2, struct s_141406f10_2 *a3, uint8_t a4)
{
    struct s_141395c20_32 *v1;
    uint32_t v2;
    struct s_141395c20_33 *v3;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141406f10((void *)a1 + 24, a2, a3, &local_48, &shadow_0);
    a1->f0x238_64 = a1->f0x238_64 - shadow_0;
    v1 = (struct s_141395c20_32 *)local_48;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v1->f0x2_16 = v1->f0x2_16 - 1;
        v2 = v1->f0x2_16;
    }
    v3 = (struct s_141395c20_33 *)local_40;
    if (v3 != NULL) {
        v3->f0x2_16 = v3->f0x2_16 - 1;
        v2 = v3->f0x2_16;
    }
    if (v2 == 0) {
        sub_1413964b0(a1, a2, a4);
    }
    a1->f0x250_64 = a1->f0x250_64 - 1;
    return;
}
