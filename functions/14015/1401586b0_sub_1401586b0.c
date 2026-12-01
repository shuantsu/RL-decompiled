/* sub_1401586b0 @ 0x1401586b0
 * 137 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401586d4 memset (import)
 *   0x1401586fb (indirect)
 *   0x140158704 toupper (import)
 *   0x140158713 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1401586b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401586b0 sub_1401586b0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1401586b0(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v6;
    void *v4;
    uint8_t v5;

    memset(a1, 255, 1024) /* likely */;
    if (a3 == 0) {
        return;
    }
    v1 = *(uint64_u *)isalpha;
    v2 = *(uint64_u *)tolower;
    v3 = 0;
    do {
        v4 = a2 + v3;
        v5 = *(uint8_t *)v4;
        if (a4 != 0) {
            if ((uint32_t)((fn_t)v1)(v5) /* likely */ != 0) {
                *(uint32_u *)(a1 + ((int64_t)(int32_t)toupper(v5) /* likely */ << 2)) = v3;
                v6 = (int32_t)((fn_t)v2)(*(uint8_t *)v4) /* likely */;
                goto continue_b6;
            }
        }
        v6 = v5;
    continue_b6:
        *(uint32_u *)(a1 + (v6 << 2)) = v3;
        v3 = v3 + 1;
    } while (a3 != v3);
    return;
}
