/* sub_1411062b0 @ 0x1411062b0
 * 72 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411062da (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f414d0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1411062b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411062b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411062b0_0) == 12, "");

// 0x1411062b0 sub_1411062b0 (72 bytes)
// likely: the result (heuristic)
int32_t sub_1411062b0(struct s_1411062b0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    a1->f0x8_32 = a3;
    v1 = VCALL(a2, 1)(a2, (uint64_t)a3 << 3, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\FreqWindowPVDR.cpp", 104) /* likely */;
    a1->f0x0_64 = v1;
    return v1 == 0 ? (uint32_t)52 : 1;
}
