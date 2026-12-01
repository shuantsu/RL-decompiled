/* sub_1416075f0 @ 0x1416075f0
 * 169 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141607604 sub_1413cc2a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416075f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416075f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416075f0_0) == 96, "");

struct s_1416075f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1413cc2a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416075f0_2) == 104, "");

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416075f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416075f0_32) == 12, "");

// 0x1416075f0 sub_1416075f0 (169 bytes)
// likely: that there is no result (heuristic)
void sub_1416075f0(struct s_1416075f0_0 *a1, void *a2, struct s_1416075f0_2 *a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_1413cc2a0(a3->f0x60_64);
    v2 = v1 & 0xfffffffffffff000;
    v3 = (uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) + 10) & 0xc;
    if (v3 == 4) {
        *(uint32_u *)a2 = a1->f0x54_32;
        return;
    }
    if (v3 == 8) {
        *(uint32_u *)a2 = a1->f0x58_32;
        return;
    }
    if (v3 == 12) {
        *(uint32_u *)a2 = a1->f0x5c_32;
        return;
    }
    *(uint32_u *)a2 = a1->f0x50_32;
    return;
}
