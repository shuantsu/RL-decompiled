/* sub_141233730 @ 0x141233730
 * 197 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123373b __chkstk
 *   0x14123375d sub_141233b70
 *   0x14123376a sub_14119d490
 *   0x1412337c9 sub_141233b70
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a518 g_14251a518 write|addr|stored|indexed 4
 *   0x14251a520 g_14251a520 read|write 4
 *   0x14251a524 g_14251a524 read|write 4
 * interface:
 *   signature: i32@rax sub_141233730(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141233730 sub_141233730 (197 bytes)
// likely: the result (heuristic)
int32_t sub_141233730(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v6;
    void *v2;
    uint64_t v4;
    int32_t v5;

    __chkstk();
    if (a2 != NULL) {
        if (a4 != 64) {
            *(uint64_u *)a2 = 0;
            return 0;
        }
        *(uint64_u *)a2 = sub_141233b70();
        return 1;
    }
    if (*(uint32_u *)&g_14251a524 != (uint32_t)(uint64_t)a2) {
        v1 = *(uint32_u *)&g_14251a520;
        *(ptr_u *)a3 = (void *)g_14251a518;
        return v1;
    }
    v2 = (void *)sub_141233b70();
    if (v2 == NULL) {
        v3 = *(uint32_u *)&g_14251a520;
    } else {
        v4 = sub_14119d490(v2);
        v5 = *(uint32_u *)&g_14251a520;
        *(uint32_u *)(g_14251a518 + ((int64_t)v5 << 2)) = v4;
        v6 = v5 + 1;
        *(uint32_u *)&g_14251a520 = v6;
        v3 = v6;
    }
    *(uint32_u *)&g_14251a524 = 1;
    *(uint32_u *)(g_14251a518 + ((int64_t)(int32_t)v3 << 2)) = 0;
    *(ptr_u *)a3 = (void *)g_14251a518;
    return v3;
}
