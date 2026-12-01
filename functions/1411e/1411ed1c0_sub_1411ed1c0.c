/* sub_1411ed1c0 @ 0x1411ed1c0
 * 76 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ed1cb __chkstk
 *   0x1411ed1e1 sub_1411ec540
 * tail calls:
 *   sub_1411ec790
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411ed1c0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ed1c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ed1c0_0) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ed1c0 sub_1411ed1c0 (76 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ed1c0(struct s_1411ed1c0_0 *a1, int32_t a2)
{
    struct s_1411ec790_0 *v1;

    __chkstk();
    v1 = (struct s_1411ec790_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (a2 < (int32_t)sub_1411ec540(v1)) {
            return sub_1411ec790(a1->f0x8_64, (uint32_t)a2);
        }
    }
    return 0;
}
