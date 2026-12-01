/* class_142055090::vf3 @ 0x14162ea10
 * name: class_142055090::vf3 (vtable); C name class_142055090__vf3
 * 297 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162ea43 (indirect)
 *   0x14162ea5d sub_1413741d0
 *   0x14162ea6e sub_1413741d0
 *   0x14162ea81 (indirect)
 *   0x14162ea9c sub_1416262d0
 *   0x14162eaae sub_1413743b0
 *   0x14162eab8 sub_1413743b0
 *   0x14162eaed strncmp (import)
 *   0x14162eb0a sub_1413743b0
 *   0x14162eb14 sub_1413743b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * class: class_142055090 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142055090 vtable_142055090 [code]
 * interface:
 *   signature: i64@rax class_142055090__vf3(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416262d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14162ea10 class_142055090__vf3 (297 bytes)
// likely: the result (heuristic)
void *class_142055090__vf3(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (void *)a5;
    *(uint8_t *)a3 = 0;
    if ((uint8_t)VCALL(v1, 28)(v1) /* likely */ == 0) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    sub_1413741d0(&local_38, *(uint64_u *)&g_14251f348);
    sub_1413741d0(&local_68, *(uint64_u *)&g_14251f348);
    VCALL(v1, 24)(v1, &local_38, 0) /* likely */;
    if (*(uint8_t *)sub_1416262d0(a6, &a5, &local_68) == 0) {
        *(uint8_t *)a2 = 0;
        sub_1413743b0(&local_68);
        sub_1413743b0(&local_38);
        return a2;
    }
    v2 = local_60;
    if (local_30 != v2) {
        v3 = 0;
    } else {
        v4 = local_68;
        v5 = local_38;
        if ((uint32_t)strncmp(v5 != 0 ? v5 : (uint64_t)&g_141f45ceb, v4 != 0 ? v4 : (uint64_t)&g_141f45ceb, v2) /* likely */ != 0) {
            v3 = 0;
        } else {
            v3 = 1;
        }
    }
    *(uint8_t *)a4 = v3;
    *(uint8_t *)a3 = 1;
    sub_1413743b0(&local_68);
    sub_1413743b0(&local_38);
    *(uint8_t *)a2 = 1;
    return a2;
}
