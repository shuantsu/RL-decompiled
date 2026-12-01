/* sub_140d930a0 @ 0x140d930a0
 * 148 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d930c9 (indirect)
 *   0x140d930e6 (indirect)
 *   0x140d930f1 enum AKRESULT AK::Monitor::AddTranslator(class AkErrorMessageTranslator*, bool)
 * tail calls:
 *   sub_140396550
 *   sub_140396550
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e31008 u"Stopping AkProfiler Capture"
 *   0x141e31060 u"Error: StartProfilerCapture() failed, returned AKRESULT '%d'"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d930a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d930a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d930a0_1) == 48, "");

struct s_140d930a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d930a0_32) == 1888, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d930a0 sub_140d930a0 (148 bytes)
// likely: that there is no result (heuristic)
void sub_140d930a0(uint64_t a1, struct s_140d930a0_1 *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3, v6;
    struct s_140d930a0_32 *v4;
    struct s_140396550_0 *v7;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_1424fb810;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4->f0x758_64;
    if (v5 == NULL) {
        return;
    }
    if (VCALL(v5, 86)(v5) /* likely */ != 0) {
        v6 = AK__Monitor__AddTranslator();
        v7 = *(ptr_u *)&g_1422b1420;
        if ((uint32_t)v6 != 1) {
            sub_140396550(v7, 767, u"Error: StartProfilerCapture() failed, returned AKRESULT '%d'", (uint32_t)v6) /* likely */; return;
        }
        sub_140396550(v7, 760, u"Stopping AkProfiler Capture") /* likely */; return;
    }
    return;
}
