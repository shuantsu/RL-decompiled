/* sub_140de3e60 @ 0x140de3e60
 * 238 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: __except filter sub_1419f60d0
 * calls:
 *   0x140de3e85 _set_invalid_parameter_handler (import)
 *   0x140de3e9e wcscpy_s (import)
 *   0x140de3eb5 GetCommandLineW (import)
 *   0x140de3ecb sub_140397a90
 *   0x140de3efc sub_140ddd420
 *   0x140de3f36 sub_14039dd70
 *   0x140de3f49 Sleep (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e490f0 u"None"
 *   0x141e49100 u"noinnerexception"
 *   0x1422b1470 u"Example"
 * globals:
 *   0x142385384 g_142385384 write 4
 *   0x1423b8e38 g_1423b8e38 write 4
 *   0x1423b8e60 g_1423b8e60 write 4
 *   0x1423b8ed8 g_1423b8ed8 read 4
 *   0x142510ff4 g_142510ff4 read 4
 *   0x142511830 g_142511830 write 8
 * interface:
 *   signature: i32@rax sub_140de3e60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140de3e60 sub_140de3e60 (238 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_140de3e60(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_18;

    _set_invalid_parameter_handler(sub_140ddda70, a2, a3, a4) /* likely */;
    wcscpy_s(&g_1422b1470, 64, u"None") /* likely */;
    *(uint32_u *)&g_1423b8e38 = 1;
    *(uint64_u *)&g_142511830 = a1;
    v1 = (void *)GetCommandLineW() /* likely */;
    v2 = (uint32_t)sub_140397a90(v1, u"noinnerexception", 0);
    if (v2 != 0 || *(uint32_u *)&g_1423b8ed8 != v2) {
        *(uint32_u *)&g_142385384 = 0;
    }
    *(uint32_u *)&g_1423b8e60 = 1;
    v3 = sub_140ddd420(v1);
    local_18 = v3;
    *(uint32_u *)&g_1423b8e60 = 0;
    sub_14039dd70();
    if (*(uint32_u *)&g_142510ff4 != 0) {
        Sleep(0xffffffff) /* likely */;
    }
    *(uint32_u *)&g_1423b8e38 = 0;
    return v3;
}
