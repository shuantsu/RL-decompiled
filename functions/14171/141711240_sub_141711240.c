/* sub_141711240 @ 0x141711240
 * 145 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141711266 (indirect)
 *   0x14171127b __acrt_iob_func (import)
 *   0x14171128e sub_140dd62f0
 *   0x141711298 __acrt_iob_func (import)
 *   0x1417112a8 sub_140dd62f0
 *   0x1417112c6 (indirect)
 *   0x1417112ca ExitProcess (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d270 "undefined"
 *   0x14206bc98 "libpng error: %s"
 * globals:
 *   0x14200c36c g_14200c36c arg
 * interface:
 *   signature: ? sub_141711240(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141711240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141711240_0) == 272, "");

// 0x141711240 sub_141711240 (145 bytes)
// likely: parameter a2 (heuristic)
void sub_141711240(struct s_141711240_0 *a1, void *a2)
{
    bool v1;
    uint64_t v2, v3;

    v1 = a1 == NULL;
    if (!v1) {
        v2 = a1->f0x108_64;
        if (v2 != 0) {
            ((fn_t)v2)() /* likely */;
        }
    }
    sub_140dd62f0(__acrt_iob_func(2) /* likely */, "libpng error: %s", a2 != NULL ? (uint64_t)a2 : (uint64_t)"undefined") /* likely */;
    sub_140dd62f0(__acrt_iob_func(2) /* likely */, &g_14200c36c) /* likely */;
    if (!v1) {
        v3 = a1->f0x100_64;
        if (v3 != 0) {
            ((fn_t)v3)(a1, 1) /* likely */;
        }
    }
    ExitProcess(0) /* likely */;
    __trap("bp");
}
