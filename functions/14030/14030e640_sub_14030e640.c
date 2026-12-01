/* sub_14030e640 @ 0x14030e640
 * 149 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030e68c sub_1402d7bd0
 *   0x14030e6b7 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db6f0 g_1423db6f0 read|write 8
 *   0x1423db6f8 g_1423db6f8 read|write 4
 *   0x1423db6fc g_1423db6fc read|write 4
 * interface:
 *   signature: void sub_14030e640(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14030e640 sub_14030e640 (149 bytes)
// likely: that there is no result (heuristic)
void sub_14030e640(void *a1)
{
    int32_t v1, v4, v5, v6, v7;
    void *v2, *v3;
    uint64_t v8;

    v1 = *(uint32_u *)&g_1423db6f8;
    v2 = *(ptr_u *)&g_1423db6f0;
    if (v1 >= 1) {
        v3 = v2;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == (uint64_t)a1) {
                return;
            }
            v5 = v4 + 1;
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < v1);
    }
    v6 = *(uint32_u *)&g_1423db6fc;
    v7 = v1 + 1;
    *(uint32_u *)&g_1423db6f8 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
        v2 = *(ptr_u *)&g_1423db6f0;
        *(uint32_u *)&g_1423db6fc = v8;
        if (v2 != NULL || (int32_t)v8 >= 1) {
            v2 = (void *)sub_140324c10(v2, (uint32_t)(v8 << 3), 8) /* likely */;
            *(ptr_u *)&g_1423db6f0 = v2;
        }
    }
    *(ptr_u *)(v2 + ((int64_t)v1 << 3)) = a1;
    return;
}
