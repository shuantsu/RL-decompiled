/* class_141ca6c38::vf3 @ 0x140815280
 * name: class_141ca6c38::vf3 (vtable); C name class_141ca6c38__vf3
 * 256 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140815342 memmove (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ca6c38 (slot 3, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 3 of 0x141ca6c38 vtable_141ca6c38 [code]
 *   slot 3 of 0x141e6a9b8 vtable_141e6a9b8 [code]
 * interface:
 *   signature: void class_141ca6c38__vf3(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ca6c58::vf12 at 0x140827cc6, through class_141ca6c58::vf3_off192
 */
struct class_141ca6c38; /* likely: a class, its layout is in types.h */

struct s_140815280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64; /* pointer */
    uint32_t f0x3b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140815280_32) == 956, "");

// 0x140815280 class_141ca6c38__vf3 (256 bytes)
// likely: that there is no result (heuristic)
void class_141ca6c38__vf3(struct class_141ca6c38 *this)
{
    struct s_140815280_32 *v1;
    int32_t v2, v3, v6, v9;
    int64_t v4;
    uint32_t v5, v7;
    void *v8;
    uint64_t v10;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x3b8_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = *(uint64_u *)v1->f0x3b0_64 != (uint64_t)this;
    v6 = 0;
    do {
        v4 = v4 + 1;
        v7 = v3 + 1;
        v8 = (void *)(v1->f0x3b0_64 + (v4 << 3));
        while (v4 < v2) {
            if (v5 != (*(uint64_u *)v8 != (uint64_t)this)) break;
            v7 = v7 + 1;
            v4 = v4 + 1;
            v8 = v8 + 8;
        }
        v9 = v7 - v3;
        if (v5 == 0) goto continue_b11;
        if (v6 != v3) {
            v10 = v1->f0x3b0_64;
            memmove(v10 + ((int64_t)v6 << 3), v10 + ((int64_t)v3 << 3), (int64_t)v9 << 3) /* likely */;
        }
        v6 = v6 + v9;
    continue_b11:
        v3 = v7;
        v5 = v5 ^ 1;
    } while (v4 < v2);
    v1->f0x3b8_32 = v6;
    return;
}
