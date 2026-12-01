/* sub_141035700 @ 0x141035700
 * 248 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141035736 sub_141036080
 *   0x14103574c sub_141036080
 *   0x14103576e (indirect)
 *   0x141035792 void AK::MemoryMgr::Free(int, void*)
 *   0x1410357af void AK::MemoryMgr::Free(int, void*)
 *   0x1410357ca (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1d070 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_141035700(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410356e0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141035700_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141035700_0) == 48, "");

// 0x141035700 sub_141035700 (248 bytes)
// likely: the result (heuristic)
int32_t sub_141035700(struct s_141035700_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5, v7;

    a1->f0x0_32 = a3 + 1;
    v1 = (a3 << 1) + 2;
    v2 = a1->f0x14_32;
    if (v1 > v2) {
        sub_141036080((void *)a1 + 8, v1 - v2);
    }
    v3 = a1->f0x24_32;
    v4 = a1->f0x0_32 << 1;
    if (v4 > v3) {
        sub_141036080((void *)a1 + 24, v4 - v3);
    }
    v5 = VCALL(a2, 1)(a2, (uint64_t)a1->f0x0_32 * 12, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Common\\AkVBAP.cpp", 303) /* likely */;
    a1->f0x28_64 = v5;
    if (v5 != 0) {
        v6 = 1;
    } else {
        if (a1->f0x8_64 != 0) {
            a1->f0x10_32 = 0;
            AK__MemoryMgr__Free(5) /* likely */;
            a1->f0x8_64 = 0;
            a1->f0x14_32 = 0;
        }
        if (a1->f0x18_64 != 0) {
            a1->f0x20_32 = 0;
            AK__MemoryMgr__Free(5) /* likely */;
            a1->f0x18_64 = 0;
            a1->f0x24_32 = 0;
        }
        v7 = a1->f0x28_64;
        if (v7 != 0) {
            VCALL(a2, 2)(a2, v7) /* likely */;
        }
        a1->f0x28_64 = 0;
        v6 = 52;
    }
    return v6;
}
