/* sub_14019edb0 @ 0x14019edb0
 * 119 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4e50
 * calls:
 *   0x14019edc7 GetCurrentThreadId (import)
 *   0x14019edd9 (indirect)
 *   0x14019ede7 sub_14054abe0
 *   0x14019ee0c sub_140550340
 *   0x14019ee13 (indirect)
 * tail calls:
 *   atexit
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2130 g_1422c2130 read|arg 8
 *   0x1422c2150 g_1422c2150 read|write 4
 *   0x1424f6978 g_1424f6978 read 8
 * interface:
 *   signature: void sub_14019edb0()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14019edb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019edb0_32) == 56, "");

// 0x14019edb0 sub_14019edb0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_14019edb0(void)
{
    uint64_t v1, v3;
    void *v2;

    *(uint32_u *)&g_1422c2150 = *(uint32_u *)&g_1422c2150 & 0xfffffffe;
    if (*(uint64_u *)&g_1424f6978 != 0) {
        v1 = GetCurrentThreadId() /* likely */;
        v2 = *(ptr_u *)&g_1424f6978;
        if ((uint32_t)v1 != (uint32_t)VCALL(v2, 6)(v2) /* likely */) {
            sub_14054abe0(&g_1422c2130);
            atexit(sub_141a09a10); return;
        }
    }
    v3 = *(uint64_u *)(*(uint64_u *)&g_1422c2130 + 48);
    if (v3 != (uint64_t)sub_140550340) {
        ((fn_t)v3)(&g_1422c2130) /* likely */;
        atexit(sub_141a09a10); return;
    }
    sub_140550340(&g_1422c2130);
    atexit(sub_141a09a10); return;
}
