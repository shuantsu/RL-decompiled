/* sub_141087450 @ 0x141087450
 * 218 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141087470 sub_1410876d0
 *   0x14108747d sub_14108b5f0
 *   0x1410874a9 sub_14108b650
 *   0x1410874b0 sub_141087770
 *   0x1410874cb sub_14108b650
 *   0x14108750c ReleaseSemaphore (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d50 g_142518d50 read|write 4
 *   0x142518d54 g_142518d54 read|write 4
 *   0x142518d58 g_142518d58 read 8
 *   0x142518d60 g_142518d60 write 4
 *   0x142518d68 g_142518d68 read 8
 * interface:
 *   signature: void sub_141087450(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141088e30_1; /* likely: accessed elsewhere (types.h) */

// 0x141087450 sub_141087450 (218 bytes)
// likely: that there is no result (heuristic)
void sub_141087450(uint32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    struct s_141088e30_1 *v2;
    void *v4;
    uint32_t v5;
    int32_t v6;

    v1 = a4;
    v2 = (struct s_141088e30_1 *)sub_1410876d0(a1, a3);
    v3 = sub_14108b5f0(0, a2);
    v4 = *(ptr_u *)&g_142518d68;
    if (v3 == (uint64_t)v4 || v2 == v4) {
        sub_141087770();
        sub_14108b650(0, v2, a2, v1, a3, 0);
        v5 = *(uint32_u *)&g_142518d54;
        *(uint32_u *)&g_142518d54 = v5 - 1;
        if (v5 == 1) {
            *(uint32_u *)&g_142518d60 = 0;
            v6 = *(uint32_u *)&g_142518d50 - 1;
            *(uint32_u *)&g_142518d50 = v6;
            if (v6 >= 0) {
                ReleaseSemaphore(*(uint64_u *)&g_142518d58, 1, 0) /* likely */;
            }
        } else {
            *(uint32_u *)&g_142518d50 = *(uint32_u *)&g_142518d50 - 1;
        }
    } else {
        sub_14108b650(0, v2, a2, v1, a3, 0);
    }
    return;
}
