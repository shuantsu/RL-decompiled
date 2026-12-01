/* class_141c135f8::vf222 @ 0x140814ff0
 * name: class_141c135f8::vf222 (vtable); C name class_141c135f8__vf222
 * 115 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140815012 sub_140815070
 *   0x140815040 sub_14084dfb0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c135f8 (slot 222, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 222 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 222 of 0x141c16648 vtable_141c16648 [code]
 *   slot 222 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 222 of 0x141c17450 vtable_141c17450 [code]
 *   slot 222 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 222 of 0x141c18250 vtable_141c18250 [code]
 *   slot 222 of 0x141c18950 vtable_141c18950 [code]
 *   slot 222 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 222 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 222 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: void class_141c135f8__vf222(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64, f0x2b8_32 */

struct s_140814ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814ff0_32) == 448, "");

struct s_14084dfb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140814ff0 class_141c135f8__vf222 (115 bytes)
// likely: that there is no result (heuristic)
void class_141c135f8__vf222(struct class_141c135f8 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_14084dfb0_0 *v3;

    sub_140815070(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 440), (void *)this + 624);
    if ((int32_t)this->f0x2b8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x2b0_64);
        if (v3 != NULL) {
            sub_14084dfb0(v3);
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x2b8_32);
    return;
}
