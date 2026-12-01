/* sub_140ff4f40 @ 0x140ff4f40
 * 185 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff4f61 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff4fbf sub_140fa5080
 * tail calls:
 *   sub_140fdb3f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425188fc g_1425188fc write 4
 *   0x142518900 g_142518900 write 4
 *   0x142518904 g_142518904 write 4
 *   0x142518920 g_142518920 arg
 *   0x14251892c g_14251892c read 4
 *   0x142518940 g_142518940 write 8
 *   0x142518948 g_142518948 write 8
 *   0x142518950 g_142518950 read|write 4
 *   0x1425189b0 g_1425189b0 write 8
 * interface:
 *   signature: i32@rax sub_140ff4f40()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rbp, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ff4f40 sub_140ff4f40 (185 bytes)
// likely: the result (heuristic)
int32_t sub_140ff4f40(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;
    bool v6;

    *(uint32_u *)&g_1425188fc = 0;
    *(uint32_u *)&g_142518900 = 0;
    *(uint32_u *)&g_142518904 = 0;
    v1 = (void *)AK__MemoryMgr__Malloc(0, 2048) /* likely */;
    *(ptr_u *)&g_142518948 = v1;
    if (v1 == NULL) {
        return 52;
    }
    *(ptr_u *)&g_142518940 = v1;
    *(uint32_u *)&g_142518950 = 64;
    v2 = 0;
    for (;;) {
        v3 = v1 + 32;
        v4 = v2 + 1;
        *(ptr_u *)v1 = v3;
        if (v4 < *(uint32_u *)&g_142518950) {
            v1 = v3;
            v2 = v4;
        } else {
            break;
        }
    }
    *(uint64_u *)v1 = 0;
    v5 = *(uint32_u *)&g_14251892c;
    if (v5 <= 63) {
        v6 = (uint8_t)sub_140fa5080(&g_142518920, 64 - v5) != 0;
        if (!v6) {
            return v6 ? (uint32_t)1 : 52;
        }
    }
    *(uint64_u *)&g_1425189b0 = 0;
    return sub_140fdb3f0();
}
