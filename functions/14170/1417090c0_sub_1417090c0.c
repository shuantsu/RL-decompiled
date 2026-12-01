/* sub_1417090c0 @ 0x1417090c0
 * 137 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709105 sub_1416ff800
 *   0x14170911a sub_1416e8fe0
 *   0x141709133 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142068850 "SSPI error: %s failed: %s"
 * interface:
 *   signature: i32@rax sub_1417090c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417090c0 sub_1417090c0 (137 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_1417090c0(void *a1, uint64_t a2, uint64_t a3)
{
    int64_t v1;
    uint32_t v2;
    void *v3;
    uint8_t local_98[128];

    v1 = (uint32_t)a2;
    if ((uint32_t)a2 == 0 || (uint32_t)(a2 + 0xfffffffffff6fcee) < 3) {
        v2 = 0;
    } else {
        v3 = (void *)sub_1416ff800(v1, local_98, 128);
        sub_1416e8fe0(*(uint64_u *)a1, "SSPI error: %s failed: %s", a3, v3) /* likely */;
        v2 = 1;
    }
    return v2;
}
