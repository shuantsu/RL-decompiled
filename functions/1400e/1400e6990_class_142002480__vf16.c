/* class_142002480::vf16 @ 0x1400e6990
 * name: class_142002480::vf16 (vtable); C name class_142002480__vf16
 * 308 bytes, 12 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e6ad0, unwind sub_1400e6bb0
 * calls:
 *   0x1400e69ad sub_140139000
 *   0x1400e69b8 sub_14013c7e0
 *   0x1400e69c1 sub_140139000
 *   0x1400e69c8 sub_140138ff0
 *   0x1400e69d7 sub_1401382e0
 *   0x1400e69e6 sub_1401398d0
 *   0x1400e6ab1 free (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142002480 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x142002480 vtable_142002480 [code]
 * interface:
 *   signature: i64@rax class_142002480__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013c7e0_0; /* likely: accessed elsewhere (types.h) */

struct class_142002480; /* likely: a class, its layout is in types.h */

struct s_14013c7e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400e6990 class_142002480__vf16 (308 bytes)
// likely: the result (heuristic)
struct s_1401430c0_0 *class_142002480__vf16(struct class_142002480 *this, struct s_14013c7e0_0 *a2)
{
    struct s_14013c7e0_1 *v1;
    struct s_1401382e0_1 *v2;
    struct s_1401430c0_0 *v3;
    uint64_t v4, v5, v6, v9, v10, v11, v12;
    void *v7, *v8, *v13;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    v1 = (struct s_14013c7e0_1 *)sub_140139000();
    if ((uint8_t)sub_14013c7e0(a2, v1) == 0) {
        v2 = (struct s_1401382e0_1 *)sub_140138ff0();
    } else {
        v2 = (struct s_1401382e0_1 *)sub_140139000();
    }
    sub_1401382e0(local_50, v2);
    v3 = (struct s_1401430c0_0 *)sub_1401398d0((void *)this + 56, local_50);
    v4 = local_48;
    v5 = local_40;
    v6 = v4 < v5 ? v4 : v5;
    v7 = (void *)local_38;
    if (v6 == 0) {
        free(v7) /* likely */;
        return v3;
    }
    v8 = v7 + (v6 << 3);
    v9 = v6 & 7;
    if (v9 == 0) {
        v10 = v6;
    } else {
        v11 = 0;
        do {
            v8 = v8 - 8;
            *(uint64_u *)v8 = 0;
            v11 = v11 + 1;
        } while (v9 != v11);
        v10 = v6 - v11;
    }
    if (v6 - 1 >= 7) {
        v12 = 0;
        do {
            v13 = v8 + (v12 << 3);
            *(uint64_u *)(v13 - 8) = 0;
            *(uint64_u *)(v13 - 16) = 0;
            *(uint64_u *)(v13 - 24) = 0;
            *(uint64_u *)(v13 - 32) = 0;
            *(uint64_u *)(v13 - 40) = 0;
            *(uint64_u *)(v13 - 48) = 0;
            *(uint64_u *)(v13 - 56) = 0;
            *(uint64_u *)(v13 - 64) = 0;
            v12 = v12 - 8;
        } while (-v10 != v12);
    }
    free(v7) /* likely */;
    return v3;
}
