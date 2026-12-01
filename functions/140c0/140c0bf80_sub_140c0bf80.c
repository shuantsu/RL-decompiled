/* sub_140c0bf80 @ 0x140c0bf80
 * 184 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c0bf9a sub_140c11f20
 *   0x140c0bfac TryEnterCriticalSection (import)
 *   0x140c0bfba EnterCriticalSection (import)
 *   0x140c0bfd8 sub_1402d7bd0
 *   0x140c0bffa sub_140324c10
 *   0x140c0c015 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c0bf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e191f8; /* likely: a class, its layout is in types.h */

struct class_141e19490; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x88_64 */

// 0x140c0bf80 sub_140c0bf80 (184 bytes)
// likely: the result (heuristic)
uint64_t sub_140c0bf80(struct class_141e19490 *a1, struct class_141e191f8 *a2)
{
    void *v1, *v7;
    int32_t v2, v3, v4;
    uint64_t v5, v6;

    sub_140c11f20(a1);
    v1 = (void *)a1 + 48;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0x10_32;
    v3 = v2 + 1;
    a1->f0x10_32 = v3;
    v4 = a1->f0x14_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        a1->f0x14_32 = v5;
        v6 = a1->f0x8_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0x8_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x8_64 + ((int64_t)v2 << 3)) = a2;
    v7 = (void *)a1->f0x88_64;
    VCALL(v7, 2)(v7) /* likely */;
    return LeaveCriticalSection(v1) /* likely */;
}
