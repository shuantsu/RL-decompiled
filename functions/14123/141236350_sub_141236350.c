/* sub_141236350 @ 0x141236350
 * 59 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141236355 __chkstk
 *   0x14123637c sub_1411ec6d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141236350(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141236350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1411ec6d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141236350_32) == 56, "");

struct s_1411ec6d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141236350 sub_141236350 (59 bytes)
// likely: the result (heuristic)
int32_t sub_141236350(uint32_t a1, void *a2)
{
    struct s_141236350_32 *v1;
    struct s_1411ec6d0_0 *v2;

    __chkstk();
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        v2 = (struct s_1411ec6d0_0 *)v1->f0x30_64;
        if (v2 != NULL && a1 == 5) {
            sub_1411ec6d0(v2, sub_1412368d0);
        }
    }
    return 1;
}
