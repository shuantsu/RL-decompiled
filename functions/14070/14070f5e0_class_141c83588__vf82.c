/* class_141c83588::vf82 @ 0x14070f5e0
 * name: class_141c83588::vf82 (vtable); C name class_141c83588__vf82
 * 251 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070f5ff sub_1406f94b0
 *   0x14070f617 sub_140723d20
 *   0x14070f641 class_141c832e8::vf82
 *   0x14070f64e sub_140723940
 *   0x14070f656 sub_1408bf5b0
 *   0x14070f6b6 sub_1403a9c70
 *   0x14070f6c9 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fbfd8 g_1424fbfd8 read 8
 * class: class_141c83588 (slot 82, overrides class_141c832e8::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141c83588 vtable_141c83588 [code]
 * interface:
 *   signature: void class_141c83588__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83588; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_64, f0x88_64, f0xa0_64 */

struct s_1406f94b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408bf5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140723d20_1; /* likely: accessed elsewhere (types.h) */

struct s_14070f5e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f5e0_32) == 8, "");

struct s_14070f5e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f5e0_33) == 168, "");

// 0x14070f5e0 class_141c83588__vf82 (251 bytes)
// likely: that there is no result (heuristic)
void class_141c83588__vf82(struct class_141c83588 *this, struct s_1406f94b0_0 *a2, struct s_1408bf5b0_0 *a3)
{
    struct s_1406f94b0_0 *v1;
    struct s_14070f5e0_32 *v2;
    struct s_14070f5e0_33 *v3;
    uint32_t v4;
    uint64_t v5, v6, v8;
    void *v7;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;

    this->f0x60_64 = (uint64_t)a2;
    v1 = (struct s_1406f94b0_0 *)sub_1406f94b0(a2);
    this->f0x88_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_140723d20(this, this->f0x40_64);
    }
    if (*(uint32_u *)&g_1423c1728 == 0 || this->f0x88_64 == 0 || a3 != NULL) {
        class_141c832e8__vf82((struct class_141c832e8 *)this, a2, a3);
        sub_140723940(this, 1);
        v2 = (struct s_14070f5e0_32 *)sub_1408bf5b0(a3);
        if (v2 != NULL) {
            v3 = (struct s_14070f5e0_33 *)this->f0xa0_64;
            if (v3 != NULL) {
                v4 = v3->f0x98_32;
                v5 = *(uint64_u *)&g_1424fbfd8;
                local_28 = v3->f0x90_64;
                v6 = v3->f0x9c_64;
                local_14 = v3->f0xa4_32;
                v7 = (void *)v2->f0x0_64;
                local_20 = v4;
                local_1c = v6;
                v8 = *(uint64_u *)(v7 + 536);
                ((fn_t)v8)(v2, sub_1403a9c70(v2, v5, 0), &local_28, 0) /* likely */;
            }
        }
    }
    return;
}
