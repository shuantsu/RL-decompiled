/* sub_1415a01f0 @ 0x1415a01f0
 * 127 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a020e sub_1413cc0b0
 *   0x1415a0247 sub_1413c5580
 *   0x1415a025a sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a01f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a01f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415a01f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a01f0_0) == 104, "");

struct s_1415a01f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a01f0_32) == 137, "");

struct s_1415a01f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a01f0_33) == 36, "");

struct s_1415a01f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a01f0_34) == 28, "");

// 0x1415a01f0 sub_1415a01f0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1415a01f0(struct s_1415a01f0_0 *a1, void *a2)
{
    struct s_1415a01f0_33 *v1, *v2;
    uint32_t v3, v5;
    struct s_1415a01f0_34 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1413cc0b0(a1->f0x60_64, &shadow_0);
    v1 = (struct s_1415a01f0_33 *)shadow_0;
    if (v1->f0x20_32 == 0) {
        if (((*(uint8_t *)(a1->f0x60_64 + 136) >> 1) & 1) != 0) {
            v1 = (struct s_1415a01f0_33 *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 104);
        }
    }
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = *(ptr_u *)a2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    v4 = (struct s_1415a01f0_34 *)shadow_0;
    *(ptr_u *)a2 = v1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
