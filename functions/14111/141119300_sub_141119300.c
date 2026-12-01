/* sub_141119300 @ 0x141119300
 * 238 bytes, 6 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111938a (indirect)
 *   0x14111939f memset (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41f40 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCo..."
 * interface:
 *   signature: i32@rax sub_141119300(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141118ad0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141119300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119300_0) == 33, "");

// 0x141119300 sub_141119300 (238 bytes)
// likely: the result (heuristic)
int32_t sub_141119300(struct s_141119300_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6;

    a1->f0x20_8 = a4;
    a1->f0x1c_32 = a3;
    v1 = a3 & 1;
    v2 = (uint32_t)(v1 + ((uint64_t)(((a3 >> 1) & 1) + (a3 >> 2)) << 2)) << 4;
    if (a4 == 0) {
        v3 = ((uint32_t)-(int32_t)(((uint8_t)a3 & 2) != 0) & 0x60) + (a3 > 3 ? (uint32_t)20 : 0) + (v1 << 7);
    } else {
        v3 = 128;
    }
    v4 = v2 + 15 + v3;
    a1->f0x18_32 = v4;
    v5 = VCALL(a2, 1)(a2, v4, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\BiquadFilter.h", 617) /* likely */;
    a1->f0x8_64 = v5;
    if (v5 == 0) {
        return 52;
    }
    memset(v5, 0, a1->f0x18_32) /* likely */;
    v6 = (a1->f0x8_64 + 15) & 0xfffffffffffffff0;
    a1->f0x18_32 = v2;
    a1->f0x0_64 = v6;
    a1->f0x10_64 = v6 + v2;
    return 1;
}
