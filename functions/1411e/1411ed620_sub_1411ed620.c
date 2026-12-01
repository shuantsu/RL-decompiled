/* sub_1411ed620 @ 0x1411ed620
 * 172 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ed63b __chkstk
 *   0x1411ed651 sub_14120d4a0
 *   0x1411ed663 sub_1411ed5a0
 *   0x1411ed672 sub_1411ec790
 *   0x1411ed67d sub_1411eccb0
 *   0x1411ed6a5 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ed620(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ed620_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ed620_32) == 32, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ed620 sub_1411ed620 (172 bytes)
// likely: the result (heuristic)
int32_t sub_1411ed620(uint32_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1411ed620_32 *v3;

    __chkstk();
    v1 = (void *)sub_14120d4a0(*(uint64_u *)a3);
    if (v1 != NULL) {
        v2 = sub_1411ed5a0(v1, a1);
        if (v2 != 0) {
            v3 = (struct s_1411ed620_32 *)sub_1411ec790(*(uint64_u *)v2, a4);
            sub_1411eccb0(*(uint64_u *)v1);
            v4 = v3->f0x18_64;
            if (v4 != 0) {
                ((fn_t)v4)(a2, 0, a3, a4, v3->f0x0_32, v3->f0x8_64) /* likely */;
                return 1;
            }
        }
    }
    return 0;
}
