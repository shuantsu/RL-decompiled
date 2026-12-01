/* class_141e483c8::vf85 @ 0x140ddb180
 * name: class_141e483c8::vf85 (vtable); C name class_141e483c8__vf85
 * 466 bytes, 5 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddb1af class_141c41c48::vf85
 *   0x140ddb2c3 sub_140375a70
 *   0x140ddb31d sub_1403963c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e470e0 u"XAudio2: Audio pool size mismatch by %d bytes. Please update..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14238537c g_14238537c read|write 4
 * class: class_141e483c8 (slot 85, overrides class_141c41c48::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: void class_141e483c8__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0x6c_32, f0xb8_32, f0x148_64 */

struct s_140ddb180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddb180_32) == 44, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ddb180 class_141e483c8__vf85 (466 bytes)
// likely: that there is no result (heuristic)
void class_141e483c8__vf85(struct class_141e483c8 *this, uint64_t a2)
{
    struct s_140ddb180_32 *v1;
    float v2, v3, v4, v5, v6, v7;
    uint32_t v8, v9, v10, v20, v21;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];

    class_141c41c48__vf85((struct class_141c41c48 *)this, a2);
    v1 = (struct s_140ddb180_32 *)this->f0x148_64;
    local_ac = 0;
    *(uint32_u *)&local_a8[12] = 0;
    *(uint32_u *)&local_98[12] = 0;
    v2 = v1->f0x1c_f32;
    v3 = v1->f0x18_f32;
    v4 = v1->f0x14_f32;
    v5 = v1->f0x24_f32;
    v6 = v1->f0x28_f32;
    v7 = v1->f0x20_f32;
    v8 = v1->f0x8_32;
    v9 = v1->f0xc_32;
    v10 = v1->f0x10_32;
    *(uint32_u *)&local_88[12] = 0x3f800000;
    v11 = insert128(*(uint128_u *)local_a8, as_u32(v7), 0, 32);
    v12 = insert128(v_shuffle32x4(v11, v11, 1, 0, 6, 7), as_u32(v5), 0, 32);
    v13 = insert128(*(uint128_u *)local_98, as_u32(v3 * v6 - v2 * v5), 0, 32);
    v14 = insert128(v_shuffle32x4(v13, v13, 1, 0, 6, 7), as_u32(v7 * v2 - v4 * v6), 0, 32);
    v15 = insert128(*(uint128_u *)local_88, v8, 0, 32);
    v16 = insert128(v_shuffle32x4(v12, v12, 2, 1, 4, 7), as_u32(v6), 0, 32);
    v17 = insert128(v_shuffle32x4(v15, v15, 1, 0, 6, 7), v9, 0, 32);
    v18 = insert128(v_shuffle32x4(v14, v14, 2, 1, 4, 7), as_u32(v4 * v5 - v7 * v3), 0, 32);
    v19 = insert128(v_shuffle32x4(v17, v17, 2, 1, 4, 7), v10, 0, 32);
    *(uint128_u *)((void *)this + 1040) = sub_140375a70(0, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v19, v19, 1, 2, 4, 7));
    *(uint128_u *)((void *)this + 1056) = __clobbered_xmm1;
    *(uint128_u *)((void *)this + 1072) = __clobbered_xmm2;
    *(uint128_u *)((void *)this + 1088) = __clobbered_xmm3;
    if (*(uint32_u *)&g_14238537c != 0) {
        v20 = this->f0x6c_32;
        if (v20 != 0) {
            v21 = this->f0xb8_32;
            *(uint32_u *)&g_14238537c = 0;
            if (v21 != 0) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"XAudio2: Audio pool size mismatch by %d bytes. Please update CommonAudioPoolSize ini setting to %d to avoid waste!", v21, v20 - v21) /* likely */;
            }
        }
    }
    return;
}
