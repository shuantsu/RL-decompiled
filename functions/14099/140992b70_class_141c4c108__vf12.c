/* class_141c4c108::vf12 @ 0x140992b70
 * name: class_141c4c108::vf12 (vtable); C name class_141c4c108__vf12
 * 339 bytes, 18 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140992bf0 sub_1402d7bd0
 *   0x140992c18 sub_140324c10
 *   0x140992c46 (indirect)
 *   0x140992c7b free (import)
 *   0x140992c9b sub_1417096b8
 * tail calls:
 *   sub_1403aa140
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500010 g_142500010 read|write 8
 *   0x142500018 g_142500018 read|write 4
 *   0x14250001c g_14250001c read|write 4
 * class: class_141c4c108 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141c4c108 vtable_141c4c108 [code]
 * interface:
 *   signature: void class_141c4c108__vf12(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4c108; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64 */

struct s_140992b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992b70_32) == 144, "");

struct s_140992b70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[124];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992b70_33) == 144, "");

// 0x140992b70 class_141c4c108__vf12 (339 bytes)
// likely: that there is no result (heuristic)
void class_141c4c108__vf12(struct class_141c4c108 *this)
{
    struct s_140992b70_32 *v1;
    uint32_t v2, v9;
    struct s_140992b70_33 *v3;
    int32_t v4, v5, v6;
    void *v7;
    uint64_t v8, v10;

    v1 = (struct s_140992b70_32 *)this->f0x2b0_64;
    if (v1 == NULL) {
        sub_1403aa140(this); return;
    }
    if ((uint32_t)((v1->f0x80_64 - v1->f0x78_64) >> 3) != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1->f0x78_64 + ((uint64_t)v2 << 3));
            if (v3->f0x8_32 != 5) goto continue_b10;
            v4 = *(uint32_u *)&g_142500018;
            v5 = *(uint32_u *)&g_14250001c;
            v6 = v4 + 1;
            *(uint32_u *)&g_142500018 = v6;
            if (v6 <= v5) {
                v7 = *(ptr_u *)&g_142500010;
            } else {
                v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
                v7 = *(ptr_u *)&g_142500010;
                *(uint32_u *)&g_14250001c = v8;
                if (v7 != NULL || (int32_t)v8 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 3), 8) /* likely */;
                    *(ptr_u *)&g_142500010 = v7;
                }
            }
            *(uint64_u *)(v7 + ((int64_t)v4 << 3)) = v3->f0x88_64;
        continue_b10:
            VCALL(v3, 0)(v3, 1) /* likely */;
            v1 = (struct s_140992b70_32 *)this->f0x2b0_64;
            v9 = v2 + 1;
            v2 = v9;
        } while (v2 < (uint32_t)((v1->f0x80_64 - v1->f0x78_64) >> 3));
        if (v1 == NULL) {
            this->f0x2b0_64 = 0;
            sub_1403aa140(this); return;
        }
    }
    v10 = v1->f0x78_64;
    if (v10 != 0) {
        free(v10) /* likely */;
    }
    v1->f0x78_64 = 0;
    v1->f0x80_64 = 0;
    v1->f0x88_64 = 0;
    sub_14038f780();
    this->f0x2b0_64 = 0;
    sub_1403aa140(this); return;
}
