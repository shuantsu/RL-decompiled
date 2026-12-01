/* class_141f17d80::vf53 @ 0x140fbbd30
 * name: class_141f17d80::vf53 (vtable); C name class_141f17d80__vf53
 * 253 bytes, 16 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbbd61 sub_141034b50
 *   0x140fbbd75 sub_141033f40
 *   0x140fbbdab (indirect)
 *   0x140fbbdb7 sub_141003f50
 *   0x140fbbdeb (indirect)
 *   0x140fbbe20 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 53, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 53 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 53 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i64@rax class_141f17d80__vf53(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h */

struct s_140fbbd30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fbbd30_32 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbbd30_2) == 10, "");

struct s_141033f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fbbd30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbbd30_32) == 24, "");

// 0x140fbbd30 class_141f17d80__vf53 (253 bytes)
// likely: the result (heuristic)
struct class_141f17d80 *class_141f17d80__vf53(struct class_141f17d80 *this, uint8_t a2, struct s_140fbbd30_2 *a3, uint64_t a4)
{
    struct s_141033f40_0 *v1;
    struct s_140fbbd30_32 *v2, *v3, *v7;
    uint32_t v4, v6, v8, v9;
    uint16_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141033f40_0 *)sub_141034b50((void *)this + 176, a2, a4);
    if (v1 == NULL) {
        shadow_0 = 0;
        v2 = NULL;
    } else {
        sub_141033f40(v1, &shadow_0, a4) /* likely */;
        v2 = (struct s_140fbbd30_32 *)shadow_0;
        if (v2 != NULL) {
            v3 = (struct s_140fbbd30_32 *)a3->f0x0_64;
            shadow_0 = 0;
            a3->f0x0_64 = (uint64_t)v2;
            if (v3 != NULL) {
                v4 = v3->f0x14_32;
                v3->f0x14_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v3, 3)(v3) /* likely */;
                }
            }
            v5 = (uint16_t)sub_141003f50(this, a2, a4);
            v6 = 0xffffffff;
            goto L_b10;
        }
    }
    v7 = (struct s_140fbbd30_32 *)a3->f0x0_64;
    a3->f0x0_64 = 0;
    if (v7 == NULL) {
        v5 = 0;
        v6 = 0xffffffff;
    } else {
        v8 = v7->f0x14_32;
        v7->f0x14_32 = v8 - 1;
        if (v8 != 1) {
            v5 = 0;
            v6 = 0xffffffff;
        } else {
            VCALL(v7, 3)(v7) /* likely */;
            v5 = 0;
            v6 = 0xffffffff;
        }
    L_b10:
        v2 = (struct s_140fbbd30_32 *)shadow_0;
    }
    a3->f0x8_16 = v5;
    if (v2 != NULL) {
        v9 = v2->f0x14_32;
        v2->f0x14_32 = v9 + v6;
        if (v9 == 1) {
            VCALL(v2, 3)(v2) /* likely */;
        }
    }
    return this;
}
