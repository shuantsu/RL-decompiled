/* sub_1410fbcb0 @ 0x1410fbcb0
 * 119 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fbcde (indirect)
 *   0x1410fbd0c InitializeCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f40600 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x142519d90 g_142519d90 read|write 8
 * interface:
 *   signature: i64@rax sub_1410fbcb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410fbcb0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fbcb0_16) == 40, "");

// 0x1410fbcb0 sub_1410fbcb0 (119 bytes)
// likely: the result (heuristic)
uint64_t sub_1410fbcb0(void *a1)
{
    struct s_1410fbcb0_16 *v1;

    v1 = *(ptr_u *)&g_142519d90;
    if (v1 == NULL) {
        v1 = (struct s_1410fbcb0_16 *)VCALL(a1, 1)(a1, 80, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkMeter\\AkMeterManager.cpp", 228) /* likely */;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v1->f0x0_64 = (uint64_t)a1;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        InitializeCriticalSection((void *)v1 + 40) /* likely */;
        *(ptr_u *)&g_142519d90 = v1;
    }
    return (uint64_t)v1;
}
