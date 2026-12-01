/* sub_140e1a850 @ 0x140e1a850
 * 413 bytes, 21 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1a8ed sub_1402d7bd0
 *   0x140e1a916 sub_140324c10
 *   0x140e1a955 (indirect)
 *   0x140e1a95e sub_140e6d570
 *   0x140e1a997 (indirect)
 *   0x140e1a9c5 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512dd8 g_142512dd8 read 8
 * interface:
 *   signature: void sub_140e1a850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5f708; /* likely: a class, its layout is in types.h; fields used here: f0x2a8_64, f0x2b0_32, f0x2b4_32, f0x2cc_32, f0x2e0_64, f0x2e8_32 */

// 0x140e1a850 sub_140e1a850 (413 bytes)
// likely: that there is no result (heuristic)
void sub_140e1a850(struct class_141e5f708 *a1, uint64_t a2)
{
    float v1;
    void *v2, *v5, *v10, *v11, *v12, *v13, *v14;
    int32_t v3, v6, v7;
    uint64_t v4, v8, v9;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x2cc_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f) || a2 == 0) {
        return;
    }
    v2 = (void *)a1->f0x2a8_64;
    v3 = a1->f0x2b0_32;
    v4 = (int64_t)v3 << 3;
    for (v5 = (uint64_t)v2; (uint64_t)v5 < (uint64_t)v2 + v4; v5 = (uint64_t)v5 + 8) {
        if (*(uint64_u *)v5 == a2) {
            if ((uint32_t)(((uint64_t)v5 - (uint64_t)v2) >> 3) == -1) break;
            return;
        }
    }
    v6 = v3 + 1;
    a1->f0x2b0_32 = v6;
    v7 = a1->f0x2b4_32;
    if (v6 > v7) {
        v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
        a1->f0x2b4_32 = v8;
        v9 = a1->f0x2a8_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x2a8_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x2a8_64 + v4) = a2;
    local_28 = (uint64_t)a1;
    local_20 = a2;
    a1->vt->vf69(a1, *(uint64_u *)&g_142512dd8, (void *)a1 + 760, &local_28, 0) /* likely */;
    sub_140e6d570(a1);
    v10 = (void *)a1->f0x2e0_64;
    v11 = v10 + (int64_t)(int32_t)a1->f0x2e8_32 * 72;
    if (v10 == v11) {
        return;
    }
    do {
        if (*(uint64_u *)v10 != a2 || *(uint64_u *)(v10 + 16) == 0) goto continue_b18;
        v12 = v10 + 8;
        v13 = *(ptr_u *)v12;
        if (v13 == NULL) goto continue_b18;
        if ((uint32_t)VCALL(v13, 14)(v13) /* likely */ == 0) {
            local_28 = (uint64_t)a1;
            local_20 = a2;
            shadow_0 = 0;
            v14 = *(ptr_u *)v12;
            VCALL(v14, 69)(v14, 0, v12, &local_28, 0) /* likely */;
        }
    continue_b18:
        v10 = v10 + 72;
    } while (v10 != v11);
    return;
}
