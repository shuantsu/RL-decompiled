/* sub_1410ca400 @ 0x1410ca400
 * 95 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ca436 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3e940 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410ca400(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ca110_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410ca400_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ca400_0) == 20, "");

// 0x1410ca400 sub_1410ca400 (95 bytes)
// likely: the result (heuristic)
int32_t sub_1410ca400(struct s_1410ca400_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a3 > 3 ? a3 : 4;
    a1->f0x0_32 = v1;
    v2 = VCALL(a2, 1)(a2, ((v1 + 3) & 0xfffffffc) << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\Common\\DelayLine.cpp", 41) /* likely */;
    a1->f0x8_64 = v2;
    if (v2 != 0) {
        a1->f0x10_32 = 0;
        return 1;
    }
    return 52;
}
