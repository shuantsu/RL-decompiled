/* sub_140f7e500 @ 0x140f7e500
 * 234 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9ed0
 * calls:
 *   0x140f7e547 sub_14038f5c0
 *   0x140f7e57b void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140f7e5bf sub_140f7e320
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b0c g_142517b0c write 4
 *   0x142517b40 g_142517b40 read|write 8
 * interface:
 *   signature: i8@rax sub_140f7e500(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7e320_1; /* likely: accessed elsewhere (types.h) */

// 0x140f7e500 sub_140f7e500 (234 bytes)
// likely: the result (heuristic)
int8_t sub_140f7e500(struct s_140f7e320_1 *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v6;
    void *v4, *v7;
    struct s_140f7e320_1 *v5;
    uint8_t v8;
    uint64_t local_38;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = a2;
    v2 = mulhi_u64(v1, 20) != 0 ? 0xffffffffffffffff : v1 * 20;
    v3 = sub_14038f5c0(v2 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v2 + 8) /* likely */;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        *(uint64_u *)v3 = v1;
        v4 = (void *)(v3 + 8);
        local_38 = (uint64_t)sub_14079fdc0;
        eh_vector_constructor_iterator(v4, 20, v1, sub_1403de800, /*out rax*/ &v3);
    }
    *(ptr_u *)&g_142517b40 = v4;
    if (v4 != NULL) {
        *(uint32_u *)&g_142517b0c = a2;
        if (a2 < 1) {
            return 1;
        }
        v5 = a1;
        v6 = (uint32_t)a2;
        do {
            v7 = (void *)v5 - (uint64_t)a1 + (uint64_t)v4;
            if (v7 != v5) {
                sub_140f7e320(v7, v5, /*out rax*/ &v3);
                v4 = *(ptr_u *)&g_142517b40;
            }
            v5 = (void *)v5 + 20;
            v6 = v6 - 1;
        } while (v6 != 0);
        v8 = 1;
    } else {
        *(uint32_u *)&g_142517b0c = (uint32_t)(uint64_t)v4;
        v8 = 0;
    }
    return v8;
}
