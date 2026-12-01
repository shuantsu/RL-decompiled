/* sub_1416f29d0 @ 0x1416f29d0
 * 269 bytes, 17 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f2a08 (indirect)
 *   0x1416f2a16 (indirect)
 *   0x1416f2a7b sub_1416e8eb0
 *   0x1416f2a85 (indirect)
 *   0x1416f2a93 (indirect)
 *   0x1416f2ab7 memcpy (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416f29d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f29d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f29d0_32) == 24, "");

// 0x1416f29d0 sub_1416f29d0 (269 bytes)
// likely: the result (heuristic)
int32_t sub_1416f29d0(void *a1, void *a2, uint64_t a3)
{
    struct s_1416f29d0_32 *v1;
    uint64_t v2, v3, v5, v6;
    bool v4;
    uint32_t v7;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x10_64;
    if (~a3 >= v2) {
        v3 = v1->f0x0_64;
        v4 = v3 == 0;
        if (v4 || v2 + a3 > v1->f0x8_64 - 1) {
            if (a3 > 0x7fffffffffffffff) {
                v5 = 0xffffffffffffffff;
            } else if (v2 > 0x7fffffffffffffff) {
                v5 = 0xffffffffffffffff;
            } else if (~(a3 << 1) < v2 << 1) {
                v5 = 0xffffffffffffffff;
            } else {
                v5 = (v2 + a3) << 1;
            }
            if (v4) {
                v6 = ((fn_t)*(uint64_u *)&g_1423a8750)(v5, a2, v2, v3) /* likely */;
            } else {
                v6 = sub_1416e8eb0(v3, v5);
            }
            if (v6 == 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
                *(uint64_u *)a1 = 0;
                return 27;
            }
            v1->f0x0_64 = v6;
            v1->f0x8_64 = v5;
        }
        memcpy(v1->f0x10_64 + v1->f0x0_64) /* likely */;
        v1->f0x10_64 = v1->f0x10_64 + a3;
        v7 = 0;
    } else {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x0_64, a2, v2) /* likely */;
        v1->f0x0_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        *(uint64_u *)a1 = 0;
        v7 = 27;
    }
    return v7;
}
