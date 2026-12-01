/* class_141c40228::vf97 @ 0x1406150b0
 * name: class_141c40228::vf97 (vtable); C name class_141c40228__vf97
 * 215 bytes, 15 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140615138 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c40228 (slot 97, overrides class_141c2eb30::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141c40228 vtable_141c40228 [code]
 * interface:
 *   signature: f32@xmm0 class_141c40228__vf97(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c40228; /* likely: a class, its layout is in types.h; fields used here: f0x330_64, f0x338_32 */

struct s_1406150b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[92];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406150b0_32) == 216, "");

// 0x1406150b0 class_141c40228__vf97 (215 bytes)
// likely: the result (heuristic)
float class_141c40228__vf97(struct class_141c40228 *this)
{
    int32_t v1, v5, v11;
    uint32_t v2, v6;
    uint64_t v3, v4, v7;
    struct s_1406150b0_32 *v8;
    float v9;
    void *v10;

    v1 = this->f0x338_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (uint32_t)v1;
        v4 = 0;
        v2 = 0;
        v5 = 0;
        do {
            v6 = v3;
            v7 = v4 + this->f0x330_64;
            if ((*(uint8_t *)(v7 + 48) & 1) == 0) goto continue_b11;
            v8 = *(ptr_u *)v7;
            if (v8 == NULL) goto continue_b11;
            if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) {
                v9 = v8->f0xd4_f32;
                if (f32_unordered(v9, 0.0f) || f32_lessgreater(v9, 0.0f)) goto L_b10;
            }
            v10 = (void *)v8->f0x70_64;
            if (v10 != NULL) {
                v8->f0xd4_32 = (uint32_t)VCALL(v10, 81)(v10, v3) /* likely */;
                v6 = this->f0x338_32;
            }
        L_b10:
            v2 = as_u32(f32_max_x86(as_f32(v2), v8->f0xd4_f32));
        continue_b11:
            v11 = v5 + 1;
            v3 = v6;
            v4 = v4 + 56;
            v5 = v11;
        } while (v5 < (int32_t)v6);
    }
    return as_f32(v2);
}
