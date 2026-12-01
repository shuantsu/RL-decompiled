/* sub_141122f80 @ 0x141122f80
 * 173 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141122fa6 sub_141123840
 *   0x141122fb0 sub_141123260
 *   0x141122fdb (indirect)
 *   0x141122fe0 sub_141123240
 *   0x141122ff2 __security_check_cookie
 *   0x141123022 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f46110 "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp"
 *   0x141f463d8 "OODLE ERROR : LZ corruption : invalid header..\n"
 * globals:
 *   0x141f45ec8 g_141f45ec8 read|addr|indexed 4
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i32@rax sub_141122f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141122f80 sub_141122f80 (173 bytes)
// likely: the result (heuristic)
int32_t sub_141122f80(void *a1, int64_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_28[4];
    uint32_t local_24;
    uint32_t local_18;

    if (a2 < 2) {
        return 0xffffffff;
    }
    if (sub_141123840(local_28, a1) != 0) {
        if (a3 != NULL) {
            *(uint32_u *)a3 = local_18;
        }
        return *(uint32_u *)(g_141f45ec8 + ((int64_t)(int32_t)local_24 << 2));
    }
    sub_141123260();
    v1 = *(uint64_u *)&g_142398538;
    if (v1 != 0) {
        ((fn_t)v1)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1771, "OODLE ERROR : LZ corruption : invalid header..\n") /* likely */;
    }
    sub_141123240();
    return 0xffffffff;
}
