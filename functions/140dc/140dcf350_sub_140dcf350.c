/* sub_140dcf350 @ 0x140dcf350
 * 222 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcf3be (indirect)
 *   0x140dcf3df sub_140396550
 *   0x140dcf3fe (indirect)
 *   0x140dcf412 (indirect)
 * tail calls:
 *   sub_140dce4d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141e40e40 u"RawMouseInput"
 *   0x141e40e60 u"Raw mouse input thread could not be created - falling back t..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14238430c g_14238430c write 4
 *   0x142384318 g_142384318 arg
 *   0x1424f2858 g_1424f2858 read 8
 *   0x142510830 g_142510830 read|write 4
 *   0x142510838 g_142510838 read|write 8
 * interface:
 *   signature: void sub_140dcf350(i32 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dcf350 sub_140dcf350 (222 bytes)
// likely: that there is no result (heuristic)
void sub_140dcf350(uint32_t a1)
{
    void *v1, *v2, *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_142510838;
    if (a1 == (v1 != NULL)) {
        return;
    }
    if (a1 == 0) {
        VCALL(v1, 4)(v1, 1) /* likely */;
        v2 = *(ptr_u *)&g_1424f2858;
        VCALL(v2, 1)(v2, *(uint64_u *)&g_142510838) /* likely */;
        *(uint64_u *)&g_142510838 = 0;
        sub_140dce4d0(); return;
    }
    if (*(uint32_u *)&g_142510830 == 0) {
        *(uint32_u *)&g_14238430c = 0xffffffff;
        v3 = *(ptr_u *)&g_1424f2858;
        v4 = VCALL(v3, 0)(v3, &g_142384318, u"RawMouseInput", 0, 0, 0, 1) /* likely */;
        *(uint64_u *)&g_142510838 = v4;
        if (v4 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Raw mouse input thread could not be created - falling back to the DirectInput mouse") /* likely */;
            *(uint32_u *)&g_142510830 = 1;
            return;
        }
    }
    return;
}
