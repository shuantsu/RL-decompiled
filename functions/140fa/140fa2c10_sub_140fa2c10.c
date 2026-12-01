/* sub_140fa2c10 @ 0x140fa2c10
 * 250 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa2c82 Sleep (import)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518178 g_142518178 read 8
 *   0x142518180 g_142518180 read|write 8
 * interface:
 *   signature: i32@rax sub_140fa2c10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa2c10 sub_140fa2c10 (250 bytes)
// likely: the result (heuristic)
int32_t sub_140fa2c10(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v10;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    void *v9;

    v1 = a5;
    do {
        v2 = *(uint64_u *)&g_142518180;
        v3 = v2 + 1;
        v4 = (uint32_t)v3 & 0xfff;
        v5 = *(uint64_u *)&g_142518180;
        *(uint64_u *)&g_142518180 = v2 == v5 ? v4 : v5;
    } while (v2 != v5);
    v6 = v4 * 56;
    while ((*(uint64_u *)(v6 + *(uint64_u *)&g_142518178) & 0xfff) != 0) {
        Sleep(1) /* likely */;
    }
    v7 = *(uint64_u *)&g_142518178 + v6;
    v8 = *(uint64_u *)v7 + 1;
    *(uint64_u *)v7 = v8;
    *(uint32_u *)(v7 + 28) = v1;
    *(uint32_u *)(v7 + 24) = a4;
    *(uint64_u *)(v7 + 8) = a2;
    *(uint64_u *)(v7 + 16) = a3;
    *(uint64_u *)(v7 + 32) = 0xffffffffffffffff;
    *(uint64_u *)(v7 + 40) = 0;
    v9 = (void *)(v7 + 48);
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = 0x80000000;
    *(uint64_u *)a1 = ((v8 ^ v3) & 0xfffffffffffff000) ^ v3;
    return v10;
}
