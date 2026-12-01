/* sub_14128a1d0 @ 0x14128a1d0
 * 197 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128a1e0 __chkstk
 *   0x14128a1ed sub_140278d80
 *   0x14128a1fd sub_140278d80
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14128a1d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128a1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* pointer */
    uint64_t f0x1f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128a1d0_32) == 512, "");

struct s_14128a1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_14128a1d0_33 * */
    uint64_t f0x1f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128a1d0_33) == 512, "");

// 0x14128a1d0 sub_14128a1d0 (197 bytes)
// likely: the result (heuristic)
int32_t sub_14128a1d0(struct s_140278d80_0 *a1, uint32_t a2, uint64_t a3, struct s_140278d80_0 *a4)
{
    struct s_14128a1d0_32 *v1;
    struct s_14128a1d0_33 *v2;
    void *v3, *v4;

    __chkstk();
    v1 = (struct s_14128a1d0_32 *)sub_140278d80(a1);
    if (a2 != 8) {
        if (a2 != 0) {
            return 0xffffffff;
        }
        v1->f0x1f0_64 = 0;
        v1->f0x1f8_64 = 0;
    } else {
        v2 = (struct s_14128a1d0_33 *)sub_140278d80(a4);
        v3 = (void *)v1->f0x1f0_64;
        if (v3 != NULL) {
            if (v3 != v1) {
                return 0;
            }
            v2->f0x1f0_64 = (uint64_t)v2;
        }
        v4 = (void *)v1->f0x1f8_64;
        if (v4 != NULL) {
            if ((uint64_t)v4 != (uint64_t)v1 + 248) {
                return 0;
            }
            v2->f0x1f8_64 = (uint64_t)v2 + 248;
        }
    }
    return 1;
}
