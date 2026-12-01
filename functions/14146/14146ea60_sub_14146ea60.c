/* sub_14146ea60 @ 0x14146ea60
 * 121 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146eac8 sub_1413cc2a0
 * tail calls:
 *   sub_14147aae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14146ea60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146ea60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14146ea60_32 * */
    uint8_t _pad_0xe8[48];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ea60_0) == 288, "");

struct s_14146ea60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[16];
    uint8_t f0x12c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ea60_32) == 301, "");

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146ea60 sub_14146ea60 (121 bytes)
// likely: that there is no result (heuristic)
void sub_14146ea60(struct s_14146ea60_0 *a1, uint32_t a2)
{
    struct s_14146ea60_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_14146ea60_32 *)a1->f0xe0_64;
    v1->f0x118_32 = ((uint32_t)v1->f0x12c_8 << 24) | (a2 & 0xffffff);
    v2 = (void *)a1->f0x118_64;
    if (v2 != NULL) {
        v3 = *(uint32_u *)(a1->f0xe0_64 + 280);
        *(uint8_t *)v2 = v3;
        *(uint8_t *)(a1->f0x118_64 + 1) = (uint8_t)(v3 >> 8);
        *(uint8_t *)(a1->f0x118_64 + 2) = (uint8_t)(v3 >> 16);
    }
    sub_14147aae0(sub_1413cc2a0(a1)); return;
}
