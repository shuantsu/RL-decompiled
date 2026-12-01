/* sub_1410ea0d0 @ 0x1410ea0d0
 * 295 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ea0f6 sub_1410ea6d0
 *   0x1410ea158 (indirect)
 *   0x1410ea177 memset (import)
 *   0x1410ea1ba (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3fc50 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK..."
 * interface:
 *   signature: i32@rax sub_1410ea0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ea040_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1410ea0d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ea0d0_2) == 21, "");

struct s_1410ea0d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ea0d0_0) == 69, "");

// 0x1410ea0d0 sub_1410ea0d0 (295 bytes)
// likely: the result (heuristic)
int32_t sub_1410ea0d0(struct s_1410ea0d0_0 *a1, void *a2, struct s_1410ea0d0_2 *a3, uint32_t a4)
{
    uint64_t v1, v5, v8, v9;
    uint8_t v2;
    uint32_t v3, v6, v7, v10;
    int64_t v4;

    sub_1410ea6d0(a1, a2);
    v1 = (uint8_t)a4;
    a1->f0x38_32 = (uint8_t)a4;
    v2 = a3->f0x14_8;
    a1->f0x44_8 = v2;
    if ((a4 & 0x8000) != 0 && v2 == 0) {
        v3 = v1 - 1;
        a1->f0x38_32 = v3;
        v1 = v3;
    }
    if ((uint32_t)v1 != 0) {
        v4 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0x3c_32 * a3->f0x10_f32);
        v5 = VCALL(a2, 1)(a2, (uint64_t)(uint32_t)v1 << 3, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK\\DSP\\AkDelayLineMemory.h", 61) /* likely */;
        a1->f0x0_64 = v5;
        if (v5 == 0) {
            return 52;
        }
        memset(v5, 0, (uint32_t)(v1 << 3)) /* likely */;
        a1->f0x10_32 = v1;
        v6 = (uint32_t)(v4 + 3) & 0xfffffffc;
        a1->f0x8_32 = v6;
        a1->f0xc_32 = 0;
        if (v6 != 0 && (uint32_t)v1 != 0) {
            v7 = 0;
            do {
                v8 = VCALL(a2, 1)(a2, (uint64_t)a1->f0x8_32 << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK\\DSP\\AkDelayLineMemory.h", 82) /* likely */;
                v9 = (uint64_t)v7 << 3;
                *(uint64_u *)(a1->f0x0_64 + v9) = v8;
                if (*(uint64_u *)(a1->f0x0_64 + v9) == 0) {
                    return 52;
                }
                v10 = v7 + 1;
                v7 = v10;
            } while (v7 < a1->f0x10_32);
        }
        return 1;
    }
    return 2;
}
