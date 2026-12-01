/* sub_1410da760 @ 0x1410da760
 * 119 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410da796 (indirect)
 * tail calls:
 *   sub_1410ddb60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3f4b0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410da760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410da760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410da760_0) == 40, "");

// 0x1410da760 sub_1410da760 (119 bytes)
// likely: the result (heuristic)
int32_t sub_1410da760(struct s_1410da760_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = VCALL(a2, 1)(a2, (uint64_t)((a3 >> 1) + 1) << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\AkPhaseVocoder.cpp", 86) /* likely */;
    a1->f0x20_64 = v1;
    if (v1 != 0) {
        return sub_1410ddb60(a1, a2, a3, a3);
    }
    return 52;
}
