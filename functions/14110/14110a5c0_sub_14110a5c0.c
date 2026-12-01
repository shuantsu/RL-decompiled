/* sub_14110a5c0 @ 0x14110a5c0
 * 526 bytes, 22 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110a675 (indirect)
 *   0x14110a6a0 (indirect)
 *   0x14110a725 (indirect)
 *   0x14110a76d (indirect)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f3fc50 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK..."
 *   0x141f416e0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_14110a5c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110a5c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14110a5c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110a5c0_0) == 28, "");

// 0x14110a5c0 sub_14110a5c0 (526 bytes)
// likely: the result (heuristic)
int32_t sub_14110a5c0(struct s_14110a5c0_0 *a1, void *a2, float a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v6, v7, v8, v9, v11, v14, v20, v21;
    double v2, v4;
    int64_t v3;
    bool v5;
    uint32_t v10, v12, v16, v19, v22, v23;
    void *v13, *v15, *v17, *v18;

    v1 = a4;
    v2 = (double)(a3 * 0.001f * (float)(int64_t)(uint64_t)a5);
    v3 = f64_to_i64_trunc(v2);
    if (v3 == INT64_MIN) {
        v4 = v2;
    } else if (!f64_lessgreater((double)v3, v2)) {
        v4 = v2;
    } else {
        v5 = (int64_t)as_u64(v2) < 0;
        v4 = (double)(int64_t)(v3 - (uint64_t)((uint32_t)(((uint8_t)v5 << 1) | v5) & 1));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_32 = ((uint32_t)f64_to_i64_trunc(v4) + 3) & 0xfffffffc;
    v6 = VCALL(a2, 1)(a2, v1 << 3, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\AkDelayPitchShift.cpp", 32) /* likely */;
    a1->f0x8_64 = v6;
    if (v6 == 0) {
        return 52;
    }
    v7 = VCALL(a2, 1)(a2, v1 * 24, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\AkDelayPitchShift.cpp", 36) /* likely */;
    a1->f0x0_64 = v7;
    if (v7 == 0) {
        return 52;
    }
    if (a4 == 0) {
        a1->f0x14_32 = a4;
        return 1;
    }
    v8 = 0;
    do {
        v9 = v8 + v7;
        if (v9 != 0) {
            *(uint64_u *)v9 = 0;
            *(uint64_u *)(v9 + 8) = 0;
            *(uint32_u *)(v9 + 16) = 0;
            v7 = a1->f0x0_64;
        }
        v8 = v8 + 24;
        v1 = v1 - 1;
    } while (v1 != 0);
    a1->f0x14_32 = a4;
    v10 = 0;
    do {
        v11 = v10;
        *(uint32_u *)(a1->f0x8_64 + (v11 << 2)) = 0;
        v12 = a1->f0x18_32;
        if (v12 == 0) goto continue_b17;
        v13 = (void *)a1->f0x0_64;
        v14 = VCALL(a2, 1)(a2, 8, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK\\DSP\\AkDelayLineMemory.h", 61) /* likely */;
        v15 = v13 + v11 * 24;
        *(uint64_u *)v15 = v14;
        if (v14 == 0) {
            return 52;
        }
        *(uint64_u *)v14 = 0;
        v16 = (v12 + 3) & 0xfffffffc;
        v17 = v15 + 16;
        *(uint32_u *)v17 = 1;
        v18 = v15 + 8;
        *(uint32_u *)v18 = v16;
        *(uint32_u *)(v15 + 12) = 0;
        if (v16 == 0) goto continue_b17;
        v19 = 0;
        do {
            v20 = VCALL(a2, 1)(a2, (uint64_t)*(uint32_u *)v18 << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK\\DSP\\AkDelayLineMemory.h", 82) /* likely */;
            v21 = (uint64_t)v19 << 3;
            *(uint64_u *)(*(uint64_u *)v15 + v21) = v20;
            if (*(uint64_u *)(*(uint64_u *)v15 + v21) == 0) {
                return 52;
            }
            v22 = v19 + 1;
            v19 = v22;
        } while (v19 < *(uint32_u *)v17);
    continue_b17:
        v23 = v10 + 1;
        v10 = v23;
    } while (v10 < a1->f0x14_32);
    return 1;
}
