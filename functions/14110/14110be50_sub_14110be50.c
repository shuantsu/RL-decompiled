/* sub_14110be50 @ 0x14110be50
 * 228 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110be90 (indirect)
 *   0x14110bea8 memset (import)
 *   0x14110beea (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3fc50 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK..."
 * interface:
 *   signature: i32@rax sub_14110be50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110be50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110be50_0) == 20, "");

// 0x14110be50 sub_14110be50 (228 bytes)
// likely: the result (heuristic)
int32_t sub_14110be50(struct s_14110be50_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3, v7;

    v1 = a5;
    v2 = VCALL(a2, 1)(a2, (uint64_t)a4 << 3, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK\\DSP\\AkDelayLineMemory.h", 61) /* likely */;
    a1->f0x0_64 = v2;
    if (v2 == 0) {
        return 52;
    }
    memset(v2, 0, a4 << 3) /* likely */;
    a1->f0x10_32 = a4;
    if (v1 == 0) {
        v3 = a3;
    } else {
        v3 = (a3 + 3) & 0xfffffffc;
    }
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 0;
    if (v3 != 0 && a4 != 0) {
        v4 = 0;
        do {
            v5 = VCALL(a2, 1)(a2, (uint64_t)a1->f0x8_32 << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK\\DSP\\AkDelayLineMemory.h", 82) /* likely */;
            v6 = v4 << 3;
            *(uint64_u *)(v6 + a1->f0x0_64) = v5;
            if (*(uint64_u *)(v6 + a1->f0x0_64) == 0) {
                return 52;
            }
            v7 = (uint32_t)v4 + 1;
            v4 = v7;
        } while (v7 < a1->f0x10_32);
    }
    return 1;
}
