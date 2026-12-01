/* sub_1412335c0 @ 0x1412335c0
 * 267 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412335cb __chkstk
 *   0x1412335f1 sub_141233930
 *   0x1412335fe sub_14119d490
 *   0x141233615 sub_141233880
 *   0x141233622 sub_14119d490
 *   0x141233681 sub_141233930
 *   0x14123369f sub_141233880
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a4f8 g_14251a4f8 write|addr|stored|indexed 4
 *   0x14251a508 g_14251a508 read|write 4
 *   0x14251a50c g_14251a50c read|write 4
 * interface:
 *   signature: i32@rax sub_1412335c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412335c0 sub_1412335c0 (267 bytes)
// likely: the result (heuristic)
int32_t sub_1412335c0(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v6, v9;
    void *v2, *v5;
    uint64_t v3, v7;
    int32_t v4, v8;

    __chkstk();
    if (a2 != NULL) {
        if (a4 == 5) {
            *(uint64_u *)a2 = sub_141233930();
            return 1;
        }
        if (a4 != 97) {
            *(uint64_u *)a2 = 0;
            return 0;
        }
        *(uint64_u *)a2 = sub_141233880();
        return 1;
    }
    if (*(uint32_u *)&g_14251a50c != (uint32_t)(uint64_t)a2) {
        v1 = *(uint32_u *)&g_14251a508;
        *(ptr_u *)a3 = (void *)g_14251a4f8;
        return v1;
    }
    v2 = (void *)sub_141233930();
    if (v2 != NULL) {
        v3 = sub_14119d490(v2);
        v4 = *(uint32_u *)&g_14251a508;
        *(uint32_u *)(g_14251a4f8 + ((int64_t)v4 << 2)) = v3;
        *(uint32_u *)&g_14251a508 = v4 + 1;
    }
    v5 = (void *)sub_141233880();
    if (v5 == NULL) {
        v6 = *(uint32_u *)&g_14251a508;
    } else {
        v7 = sub_14119d490(v5);
        v8 = *(uint32_u *)&g_14251a508;
        *(uint32_u *)(g_14251a4f8 + ((int64_t)v8 << 2)) = v7;
        v9 = v8 + 1;
        *(uint32_u *)&g_14251a508 = v9;
        v6 = v9;
    }
    *(uint32_u *)&g_14251a50c = 1;
    *(uint32_u *)(g_14251a4f8 + ((int64_t)(int32_t)v6 << 2)) = 0;
    *(ptr_u *)a3 = (void *)g_14251a4f8;
    return v6;
}
