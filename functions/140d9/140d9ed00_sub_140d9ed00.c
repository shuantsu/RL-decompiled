/* sub_140d9ed00 @ 0x140d9ed00
 * 141 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9ed56 (indirect)
 *   0x140d9ed6a unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140d9ed7f unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d9ed00(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9ed00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9ed00_0) == 32, "");

struct s_140d9ed00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9ed00_32) == 1888, "");

// 0x140d9ed00 sub_140d9ed00 (141 bytes)
// likely: that there is no result (heuristic)
void sub_140d9ed00(struct s_140d9ed00_0 *a1)
{
    float v1;
    uint32_t v2;
    struct s_140d9ed00_32 *v3;
    void *v4;

    v1 = a1->f0x14_f32;
    if (!(v1 > 0.0f)) {
        if (!(1.0f > a1->f0x18_f32)) {
            return;
        }
    }
    if (a1->f0x1c_32 == 0) {
        v2 = a1->f0x8_32;
        if ((int32_t)(v2 == 0 ? 0 : v2 - 1) < 1) {
            return;
        }
    }
    v3 = *(ptr_u *)&g_1424fb810;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x758_64;
    if (v4 == NULL) {
        return;
    }
    if (VCALL(v4, 86)(v4, v1) /* likely */ == 0) {
        return;
    }
    if (a1->f0x8_32 == 0) {
        a1->f0x1c_32 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(&g_141a682c0);
        return;
    }
    a1->f0x1c_32 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1->f0x0_64);
    return;
}
