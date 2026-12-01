/* sub_140da3c30 @ 0x140da3c30
 * 391 bytes, 27 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da3c72 sub_140324820
 *   0x140da3cb2 sub_140324820
 *   0x140da3ce2 sub_140324c10
 *   0x140da3d0a sub_1402e2270
 *   0x140da3d37 sub_1402e2270
 *   0x140da3d6c sub_140324c10
 *   0x140da3d7f enum AKRESULT AK::SoundEngine::SetGameObjectAuxSendValues(uint64_t, struct AkAuxSendValue*, unsigned int)
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::SetGameObjectOutputBusVolume(uint64_t, uint64_t, float)
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140da3c30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da3c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da3c30_0) == 136, "");

// 0x140da3c30 sub_140da3c30 (391 bytes)
// likely: that there is no result (heuristic)
void sub_140da3c30(struct s_140da3c30_0 *a1)
{
    int32_t v1, v11;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16;

    v1 = a1->f0x70_32;
    if ((int32_t)a1->f0x74_32 < 0) {
        if (v1 >= 1) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = a1->f0x68_64 + v2;
                *(uint64_u *)(v4 + 8) = 0;
                v5 = *(uint64_u *)v4;
                if (v5 != 0) {
                    sub_140324820(v5) /* likely */;
                    *(uint64_u *)v4 = 0;
                }
                v2 = v2 + 32;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        a1->f0x70_32 = 0;
        if (a1->f0x74_32 != 0) {
            a1->f0x74_32 = 0;
            v6 = a1->f0x68_64;
            if (v6 != 0) {
                a1->f0x68_64 = sub_140324c10(v6, 0, 8) /* likely */;
            }
        }
    } else {
        if (v1 >= 1) {
            v7 = 0;
            v8 = v1;
            do {
                v9 = a1->f0x68_64 + v7;
                *(uint64_u *)(v9 + 8) = 0;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                    *(uint64_u *)v9 = 0;
                }
                v7 = v7 + 32;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        a1->f0x70_32 = 0;
    }
    v11 = a1->f0x80_32;
    if ((int32_t)a1->f0x84_32 < 0) {
        if (v11 >= 1) {
            v12 = 0;
            v13 = (uint32_t)v11;
            do {
                sub_1402e2270(a1->f0x78_64 + v12);
                v12 = v12 + 24;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        a1->f0x80_32 = 0;
        if (a1->f0x84_32 != 0) {
            a1->f0x84_32 = 0;
            v14 = a1->f0x78_64;
            if (v14 != 0) {
                a1->f0x78_64 = sub_140324c10(v14, 0, 8) /* likely */;
            }
        }
    } else {
        if (v11 >= 1) {
            v15 = 0;
            v16 = (uint32_t)v11;
            do {
                sub_1402e2270(a1->f0x78_64 + v15);
                v15 = v15 + 24;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
        a1->f0x80_32 = 0;
    }
    AK__SoundEngine__SetGameObjectAuxSendValues(1, 0, 0);
    AK__SoundEngine__SetGameObjectOutputBusVolume(1, 0xffffffffffffffff, 1.0f); return;
}
