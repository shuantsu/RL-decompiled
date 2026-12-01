/* sub_1413290b0 @ 0x1413290b0
 * source (likely, from 2 reporter calls): providers\implementations\kem\rsa_kem.c
 * 129 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413290bb __chkstk
 *   0x1413290d4 sub_1411e1a00
 *   0x1413290fa sub_14121dc30
 *   0x141329111 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff51e8 "providers\\implementations\\kem\\rsa_kem.c"
 * interface:
 *   signature: i64@rax sub_1413290b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413290b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413290b0_0) == 24, "");

struct s_1413290b0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14121dc30_0 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413290b0_16) == 24, "");

struct s_14121dc30_0; /* likely: accessed elsewhere (types.h) */

// 0x1413290b0 sub_1413290b0 (129 bytes)
// likely: the result (heuristic)
struct s_1413290b0_16 *sub_1413290b0(struct s_1413290b0_0 *a1)
{
    struct s_1413290b0_16 *v1;
    struct s_14121dc30_0 *v2;

    __chkstk();
    v1 = (struct s_1413290b0_16 *)sub_1411e1a00(24);
    if (v1 == NULL) {
        return NULL;
    }
    *(uint128_u *)v1 = *(uint128_u *)a1;
    v1->f0x10_64 = a1->f0x10_64;
    v2 = (struct s_14121dc30_0 *)v1->f0x8_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_14121dc30(v2) == 0) {
            sub_1411e1720();
            return NULL;
        }
    }
    return v1;
}
