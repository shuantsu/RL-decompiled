/* class_1420000e0::vf16 @ 0x1400c3270
 * name: class_1420000e0::vf16 (vtable); C name class_1420000e0__vf16
 * 340 bytes, 15 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c33d0, unwind sub_1400c34b0
 * calls:
 *   0x1400c32c9 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400c32d8 sub_1400a1ae0
 *   0x1400c33b1 free (import)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251de50 g_14251de50 addr
 * class: class_1420000e0 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: i64@rax class_1420000e0__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420000e0; /* likely: a class, its layout is in types.h */

struct s_1400c3270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c3270_1) == 40, "");

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400c3270 class_1420000e0__vf16 (340 bytes)
// likely: the result (heuristic)
struct s_1400a1ae0_0 *class_1420000e0__vf16(struct class_1420000e0 *this, struct s_1400c3270_1 *a2)
{
    void *v1, *v8, *v9, *v14;
    uint64_t v2, v3, v5, v6, v7, v10, v11, v12, v13;
    struct s_1400a1ae0_0 *v4;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    v1 = (void *)a2->f0x20_64;
    v2 = a2->f0x18_64;
    for (;;) {
        if (v2 == 0) {
            a2 = (struct s_1400c3270_1 *)&g_14251de50;
            break;
        }
        v3 = v2 - 1;
        if (*(uint64_u *)(v1 + (v2 << 3) - 8) != 0) {
            if ((uint32_t)v3 != 0) {
                a2 = (struct s_1400c3270_1 *)&g_14251de50;
                break;
            }
            if (*(uint64_u *)v1 == 1) break;
            a2 = (struct s_1400c3270_1 *)&g_14251de50;
            break;
        }
        v2 = v3;
    }
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_60, a2);
    v4 = (struct s_1400a1ae0_0 *)sub_1400a1ae0((void *)this + 72, &local_60);
    local_60 = (uint64_t)&g_141fff7e0;
    v5 = local_50;
    v6 = local_48;
    v7 = v5 < v6 ? v5 : v6;
    v8 = (void *)local_40;
    if (v7 == 0) {
        free(v8) /* likely */;
        return v4;
    }
    v9 = v8 + (v7 << 3);
    v10 = v7 & 7;
    if (v10 == 0) {
        v11 = v7;
    } else {
        v12 = 0;
        do {
            v9 = v9 - 8;
            *(uint64_u *)v9 = 0;
            v12 = v12 + 1;
        } while (v10 != v12);
        v11 = v7 - v12;
    }
    if (v7 - 1 >= 7) {
        v13 = 0;
        do {
            v14 = v9 + (v13 << 3);
            *(uint64_u *)(v14 - 8) = 0;
            *(uint64_u *)(v14 - 16) = 0;
            *(uint64_u *)(v14 - 24) = 0;
            *(uint64_u *)(v14 - 32) = 0;
            *(uint64_u *)(v14 - 40) = 0;
            *(uint64_u *)(v14 - 48) = 0;
            *(uint64_u *)(v14 - 56) = 0;
            *(uint64_u *)(v14 - 64) = 0;
            v13 = v13 - 8;
        } while (-v11 != v13);
    }
    free(v8) /* likely */;
    return v4;
}
