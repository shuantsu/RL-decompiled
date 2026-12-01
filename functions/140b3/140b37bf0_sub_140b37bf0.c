/* sub_140b37bf0 @ 0x140b37bf0
 * 195 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b37c20 TryEnterCriticalSection (import)
 *   0x140b37c2d EnterCriticalSection (import)
 *   0x140b37c60 sub_1402d7bd0
 *   0x140b37c81 sub_140324c10
 *   0x140b37c93 LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b37bf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b12b00_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_141d46cb0; /* likely: a class, its layout is in types.h; fields used here: f0x27b_8, f0x2ac_32 */

// 0x140b37bf0 sub_140b37bf0 (195 bytes)
// likely: the result (heuristic)
int32_t sub_140b37bf0(void *a1, struct class_141d46cb0 *a2)
{
    void *v1, *v2, *v3, *v6;
    int32_t v4, v5, v7;
    uint64_t v8, v9;

    v1 = a1 + 136;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    a2->f0x2ac_32 = a2->f0x2ac_32 & 0xfffffffe;
    v2 = a1 + ((uint64_t)a2->f0x27b_8 << 4);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    v5 = v4 + 1;
    *(uint32_u *)v3 = v5;
    v6 = v2 + 12;
    v7 = *(uint32_u *)v6;
    if (v5 > v7) {
        v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v7, 8);
        *(uint32_u *)v6 = v8;
        v9 = *(uint64_u *)v2;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            *(uint64_u *)v2 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(*(uint64_u *)v2 + ((int64_t)v4 << 3)) = a2;
    LeaveCriticalSection(v1) /* likely */;
    return 1;
}
