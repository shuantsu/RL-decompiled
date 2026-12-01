/* sub_14149dae0 @ 0x14149dae0
 * 164 bytes, 14 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149db08 sub_1413f0ff0
 *   0x14149db16 sub_14135f700
 *   0x14149db23 sub_14135f720
 *   0x14149db47 (indirect)
 *   0x14149db69 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14149dae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14149dae0 sub_14149dae0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_14149dae0(void *a1, uint64_t a2)
{
    void *v1, *v4, *v5, *v7, *v8, *v9, *v11;
    struct s_14135f700_0 *v2;
    struct s_14135f720_0 *v3;
    uint32_t v6, v10;

    if (a2 == 0) {
        return;
    }
    v1 = a1 - 64 + a2 * 136;
    do {
        sub_1413f0ff0(v1 + 32);
        v2 = *(ptr_u *)(v1 + 8);
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
        v4 = (void *)(*(uint64_u *)(v1 - 16) & 0xfffffffffffffffc);
        v5 = v4 + 8;
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v4) /* likely */;
        }
        v8 = (void *)(*(uint64_u *)(v1 - 32) & 0xfffffffffffffffc);
        v9 = v8 + 8;
        v10 = *(uint32_u *)v9;
        *(uint32_u *)v9 = v10 - 1;
        if (v10 == 1) {
            v11 = *(ptr_u *)&g_14251f348;
            VCALL(v11, 12)(v11, v8) /* likely */;
        }
        v1 = v1 - 136;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
