/* sub_1413c4ac0 @ 0x1413c4ac0
 * 81 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c4aea sub_1413c4dc0
 *   0x1413c4afe sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c4ac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c4ac0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4ac0_32) == 36, "");

struct s_1413c4ac0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413c4dc0_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4ac0_33) == 36, "");

struct s_1413c4dc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c4ac0 sub_1413c4ac0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_1413c4ac0(void *a1, void *a2)
{
    struct s_1413c4ac0_32 *v1;
    struct s_1413c4ac0_33 *v2, *v3, *v4;
    uint32_t v5;

    v1 = *(ptr_u *)a2;
    v2 = *(ptr_u *)a1;
    v3 = (struct s_1413c4ac0_33 *)sub_1413c4dc0(v2->f0x8_64, v2->f0x0_64, v2->f0x20_32, v1->f0x0_64, v1->f0x20_32);
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = *(ptr_u *)a1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    *(ptr_u *)a1 = v3;
    return;
}
