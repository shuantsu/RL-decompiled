/* sub_14103d180 @ 0x14103d180
 * 182 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103d1c0 (indirect)
 *   0x14103d1cb sub_1410356e0
 *   0x14103d1e1 sub_141035700
 *   0x14103d1ee void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14103d1fc (indirect)
 *   0x14103d22a sub_141036550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f19370 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 19, class_141f1d380 slot 19
 * vtable slots:
 *   slot 19 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 19 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: i32@rax sub_14103d180(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410356e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14103d180 sub_14103d180 (182 bytes)
// likely: the result (heuristic)
int32_t sub_14103d180(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    struct s_1410356e0_0 *v3;
    struct s_1410356e0_0 *v4;
    uint32_t v5;

    v1 = (void *)a5;
    v2 = a4;
    v3 = (struct s_1410356e0_0 *)VCALL(a2, 1)(a2, 48, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Common\\AkVBAP.h", 199) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
        v5 = 2;
        *(ptr_u *)v1 = v4;
        return v5;
    }
    v4 = (struct s_1410356e0_0 *)sub_1410356e0(v3);
    if (v4 == NULL) {
        v5 = 2;
        *(ptr_u *)v1 = v4;
        return v5;
    }
    if ((uint32_t)sub_141035700(v4, a2, v2) == 1) {
        sub_141036550(v4, a3, v2);
        v5 = 1;
        *(ptr_u *)v1 = v4;
        return v5;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    VCALL(a2, 2)(a2, v4) /* likely */;
    v4 = NULL;
    v5 = 2;
    *(ptr_u *)v1 = v4;
    return v5;
}
