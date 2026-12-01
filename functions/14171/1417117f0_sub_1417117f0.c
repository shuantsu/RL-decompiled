/* sub_1417117f0 @ 0x1417117f0
 * 164 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141711859 __acrt_iob_func (import)
 *   0x14171186c sub_140dd62f0
 *   0x141711876 __acrt_iob_func (import)
 * tail calls:
 *   (through a pointer)
 *   sub_140dd62f0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206bcb0 "libpng warning: %s"
 * globals:
 *   0x14200c36c g_14200c36c arg
 * interface:
 *   signature: i64@rax sub_1417117f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417117f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417117f0_0) == 280, "");

// 0x1417117f0 sub_1417117f0 (164 bytes)
// likely: the result (heuristic)
uint64_t sub_1417117f0(struct s_1417117f0_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    int64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (*(uint8_t *)a2 != 35) {
            v1 = 0;
        } else {
            v2 = 1;
            v1 = 1;
            for (;;) {
                v3 = v2 + (uint64_t)a2;
                if (*(uint8_t *)v3 == 32) break;
                if (*(uint8_t *)(v3 + 1) == 32) {
                    v1 = (uint32_t)v1 + 1;
                    break;
                }
                v2 = v2 + 2;
                v1 = (uint32_t)v1 + 2;
                if (v2 >= 15) break;
            }
        }
        v4 = a1->f0x110_64;
        if (v4 != 0) {
            return ((fn_t)v4)(a1, a2 + (int32_t)v1, v1, a2) /* likely */;
        }
    }
    sub_140dd62f0(__acrt_iob_func(2, a2, v1) /* likely */, "libpng warning: %s", a2 + (int32_t)v1) /* likely */;
    return sub_140dd62f0(__acrt_iob_func(2) /* likely */, &g_14200c36c) /* likely */;
}
