/* class_142002550::vf18 @ 0x1400e53f0
 * name: class_142002550::vf18 (vtable); C name class_142002550__vf18
 * 292 bytes, 9 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e5520, unwind sub_1400e5600
 * calls:
 *   0x1400e5411 sub_1401382e0
 *   0x1400e541f (indirect)
 *   0x1400e5432 (indirect)
 *   0x1400e5501 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142002550 (slot 18, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 18 of 0x142002550 vtable_142002550 [code]
 *   slot 18 of 0x142006020 vtable_142006020 [code]
 *   slot 18 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 18 of 0x142006df0 vtable_142006df0 [code]
 *   slot 18 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: i64@rax class_142002550__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142002550; /* likely: a class, its layout is in types.h */

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400e53f0 class_142002550__vf18 (292 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t class_142002550__vf18(struct class_142002550 *this, struct s_1401382e0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v11;
    void *v6, *v7, *v12;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    sub_1401382e0(local_50, a2);
    v1 = this->vt->vf16(this, a3) /* likely */;
    v2 = this->vt->vf15(this, local_50, v1) /* likely */;
    v3 = local_48;
    v4 = local_40;
    v5 = v3 < v4 ? v3 : v4;
    v6 = (void *)local_38;
    if (v5 == 0) {
        free(v6) /* likely */;
        return v2;
    }
    v7 = v6 + (v5 << 3);
    v8 = v5 & 7;
    if (v8 == 0) {
        v9 = v5;
    } else {
        v10 = 0;
        do {
            v7 = v7 - 8;
            *(uint64_u *)v7 = 0;
            v10 = v10 + 1;
        } while (v8 != v10);
        v9 = v5 - v10;
    }
    if (v5 - 1 >= 7) {
        v11 = 0;
        do {
            v12 = v7 + (v11 << 3);
            *(uint64_u *)(v12 - 8) = 0;
            *(uint64_u *)(v12 - 16) = 0;
            *(uint64_u *)(v12 - 24) = 0;
            *(uint64_u *)(v12 - 32) = 0;
            *(uint64_u *)(v12 - 40) = 0;
            *(uint64_u *)(v12 - 48) = 0;
            *(uint64_u *)(v12 - 56) = 0;
            *(uint64_u *)(v12 - 64) = 0;
            v11 = v11 - 8;
        } while (-v9 != v11);
    }
    free(v6) /* likely */;
    return v2;
}
