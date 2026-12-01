/* sub_141117810 @ 0x141117810
 * 208 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111783b (indirect)
 *   0x141117892 (indirect)
 *   0x1411178b1 memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41ed0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyDynamicDela..."
 * interface:
 *   signature: i32@rax sub_141117810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411177c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141117810_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141117810_2) == 28, "");

struct s_141117810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[56];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141117810_0) == 80, "");

// 0x141117810 sub_141117810 (208 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_141117810(struct s_141117810_0 *a1, void *a2, struct s_141117810_2 *a3, uint64_t a4)
{
    uint64_t v1, v5;
    float v2;
    int64_t v3;
    uint32_t v4;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        VCALL(a2, 2)(a2, v1, a3, a4) /* likely */;
        a1->f0x0_64 = 0;
    }
    a1->f0x8_32 = 0;
    v2 = (float)(int64_t)(uint64_t)a1->f0x4c_32;
    v3 = f32_to_i64_trunc(v2 * a3->f0x10_f32);
    v4 = ((uint32_t)f32_to_i64_trunc(v2 * a3->f0x18_f32) + 3) & 0xfffffffc;
    a1->f0x8_32 = v4;
    if (v4 != 0) {
        v5 = VCALL(a2, 1)(a2, (uint64_t)v4 << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyDynamicDelay\\SoundEnginePlugin\\PsyDynamicDelayLineMemory.h", 80) /* likely */;
        a1->f0x0_64 = v5;
        if (v5 == 0) {
            return 52;
        }
        memset(v5, 0, a1->f0x8_32 << 2) /* likely */;
    }
    a1->f0x10_32 = 0;
    a1->f0xc_32 = (uint32_t)(v3 + 3) & 0xfffffffc;
    return 1;
}
