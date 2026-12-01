/* sub_1410d0630 @ 0x1410d0630
 * 187 bytes, 5 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d0653 (indirect)
 *   0x1410d06a8 (indirect)
 *   0x1410d06bc memset (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3ed00 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410d0630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d0630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d0630_0) == 16, "");

// 0x1410d0630 sub_1410d0630 (187 bytes)
// likely: the result (heuristic)
int32_t sub_1410d0630(struct s_1410d0630_0 *a1, void *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        VCALL(a2, 2)(a2, v1) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    v2 = a1->f0xc_32;
    v3 = ((uint32_t)-(int32_t)(((uint8_t)v2 & 4) != 0) & 0x14) + ((uint32_t)-(int32_t)(((uint8_t)v2 & 2) != 0) & 0x60) + ((v2 & 1) << 7);
    a1->f0x8_32 = v3;
    v4 = VCALL(a2, 3)(a2, v3, 16, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\Common\\BiquadFilterSimd.h", 794) /* likely */;
    a1->f0x0_64 = v4;
    if (v4 == 0) {
        return 52;
    }
    memset(v4, 0, a1->f0x8_32) /* likely */;
    return 1;
}
