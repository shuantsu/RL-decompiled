/* sub_1410da690 @ 0x1410da690
 * 203 bytes, 4 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410da6bc sub_1410dc8c0
 *   0x1410da6d6 (indirect)
 *   0x1410da6f5 sub_1410dca90
 *   0x1410da705 sub_1410dc970
 *   0x1410da71c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3f4b0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410da690(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410da670_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1410da690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410dc970_0 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410da690_0) == 44, "");

struct s_1410dc970_0; /* likely: accessed elsewhere (types.h) */

// 0x1410da690 sub_1410da690 (203 bytes)
// likely: the result (heuristic)
int32_t sub_1410da690(struct s_1410da690_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    struct s_1410dc970_0 *v4;

    v1 = a6;
    v2 = a5;
    a1->f0x20_32 = a3;
    a1->f0x28_32 = v2;
    a1->f0x24_32 = a4;
    v3 = sub_1410dc8c0(1, v2);
    v4 = (struct s_1410dc970_0 *)VCALL(a2, 1)(a2, (uint32_t)v3, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\AkPhaseVocoder.cpp", 49) /* likely */;
    a1->f0x10_64 = (uint64_t)v4;
    if (v4 == NULL) {
        return 52;
    }
    sub_1410dca90(v4, 1, a1->f0x28_32, v1);
    v5 = *(uint64_u *)(*(uint64_u *)a2 + 8);
    v6 = ((fn_t)v5)(a2, (uint32_t)sub_1410dc970(a1->f0x10_64), "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\AkPhaseVocoder.cpp", 54) /* likely */;
    a1->f0x18_64 = v6;
    return v6 == 0 ? (uint32_t)52 : 1;
}
