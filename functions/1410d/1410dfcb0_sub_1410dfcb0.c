/* sub_1410dfcb0 @ 0x1410dfcb0
 * 264 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410dfcd9 sub_1410da690
 *   0x1410dfd0f (indirect)
 *   0x1410dfd8c sub_1410dd9b0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3f830 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410dfcb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410da670_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1410dfcb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dfcb0_0) == 64, "");

// 0x1410dfcb0 sub_1410dfcb0 (264 bytes)
// likely: the result (heuristic)
int32_t sub_1410dfcb0(struct s_1410dfcb0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5, v6, v7, v8;

    v1 = sub_1410da690(a1, a2, a3, a4, a5, a6);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if (a3 != 0) {
        v2 = VCALL(a2, 1)(a2, (uint64_t)a3 * 40, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\AkResamplingPhaseVocoder.cpp", 33) /* likely */;
        a1->f0x38_64 = v2;
        if (v2 == 0) {
            return 52;
        }
    }
    if (a1->f0x20_32 == 0) {
        return 1;
    }
    v3 = 0;
    do {
        v4 = a1->f0x38_64 + (uint64_t)v3 * 40;
        if (v4 != 0) {
            *(uint64_u *)(v4 + 24) = 0;
            *(uint64_u *)(v4 + 32) = 0;
            *(uint64_u *)v4 = 0;
            *(uint64_u *)(v4 + 8) = 0;
            *(uint64_u *)(v4 + 16) = 0;
        }
        v5 = a1->f0x20_32;
        v6 = v3 + 1;
        v3 = v6;
    } while (v3 < v5);
    if (v5 != 0) {
        v7 = 0;
        do {
            v1 = sub_1410dd9b0(a1->f0x38_64 + (uint64_t)v7 * 40, a2, (a1->f0x28_32 >> 2) + a1->f0x28_32);
            if ((uint32_t)v1 != 1) {
                return v1;
            }
            v8 = v7 + 1;
            v7 = v8;
        } while (v7 < a1->f0x20_32);
    }
    return 1;
}
