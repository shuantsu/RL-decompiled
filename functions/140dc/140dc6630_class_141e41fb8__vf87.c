/* class_141e41fb8::vf87 @ 0x140dc6630
 * name: class_141e41fb8::vf87 (vtable); C name class_141e41fb8__vf87
 * 185 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc66a4 (indirect)
 *   0x140dc66bb (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510810 g_142510810 read 8
 *   0x142510818 g_142510818 read 4
 * class: class_141e41fb8 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x141e41fb8 vtable_141e41fb8 [code]
 * interface:
 *   signature: void class_141e41fb8__vf87(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e41fb8::vf83 at 0x140dc575c, through class_141e41fb8::vf87
 */
struct class_141e41fb8; /* likely: a class, its layout is in types.h; fields used here: f0x80_32 */

struct s_140dc6630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6630_32) == 88, "");

struct s_140dc6630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6630_33) == 88, "");

// 0x140dc6630 class_141e41fb8__vf87 (185 bytes)
// likely: that there is no result (heuristic)
void class_141e41fb8__vf87(struct class_141e41fb8 *this)
{
    uint32_t v1, v2, v3, v6, v11;
    uint64_t v4, v7;
    struct s_140dc6630_32 *v5;
    void *v8, *v9;
    int32_t v10;

    v1 = *(uint32_u *)&g_142510818;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (int64_t)(int32_t)v2 << 3;
        v5 = *(ptr_u *)(v4 + *(uint64_u *)&g_142510810);
        if (v5 == NULL) goto continue_b10;
        if (v5->f0x50_64 == 0) goto continue_b10;
        if ((int32_t)this->f0x80_32 < 1) goto continue_b10;
        v6 = 0;
        do {
            v7 = v6;
            v8 = *(ptr_u *)(*(uint64_u *)(v4 + *(uint64_u *)&g_142510810) + 80);
            v9 = (void *)VCALL(v8, 14)(v8, v7) /* likely */;
            if (v9 != NULL) {
                VCALL(v9, 80)(v9, v7) /* likely */;
            }
            v10 = v6 + 1;
            v6 = v10;
        } while ((int32_t)v6 < (int32_t)this->f0x80_32);
        v3 = *(uint32_u *)&g_142510818;
    continue_b10:
        v11 = v2 + 1;
        v2 = v11;
    } while (v2 < v3);
    return;
}
