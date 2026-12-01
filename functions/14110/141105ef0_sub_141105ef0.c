/* sub_141105ef0 @ 0x141105ef0
 * 635 bytes, 27 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141105f33 sub_1410dfcb0
 *   0x141105f7f (indirect)
 *   0x141106059 sub_1410da760
 *   0x141106071 sub_1411062b0
 *   0x141106089 sub_1411062b0
 *   0x1411060a1 sub_1411062b0
 *   0x1411060bc sub_141106300
 *   0x1411060e2 (indirect)
 *   0x141106116 sub_1410de680
 *   0x14110612b sub_141108680
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41450 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_141105ef0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410da670_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141105ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141105ef0_0) == 93, "");

// 0x141105ef0 sub_141105ef0 (635 bytes)
// likely: the result (heuristic)
int32_t sub_141105ef0(struct s_141105ef0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t v1, v6, v8, v10, v16;
    uint32_t v2, v3, v5, v7, v9, v11, v12, v13, v14, v17;
    uint8_t v4;
    void *v15;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = a8;
    a1->f0x20_32 = a3;
    if (v4 == 0 || (uint32_t)a3 != 2) {
        a1->f0x5c_8 = 0;
    } else {
        v5 = (uint32_t)a3 + 1;
        a1->f0x5c_8 = 1;
        a1->f0x20_32 = v5;
        a3 = v5;
    }
    v6 = sub_1410dfcb0(a1, a2, a3, a4, v2, v3);
    if ((uint32_t)v6 != 1) {
        return v6;
    }
    v7 = a1->f0x20_32;
    if (v7 != 0) {
        v8 = VCALL(a2, 1)(a2, (uint64_t)v7 * 176, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\AkPhaseVocoderDoneRight.cpp", 58) /* likely */;
        a1->f0x50_64 = v8;
        if (v8 == 0) {
            return 52;
        }
        if (a1->f0x20_32 != 0) {
            v9 = 0;
            do {
                v10 = (uint64_t)v9 * 176 + v8;
                if (v10 != 0) {
                    *(uint64_u *)(v10 + 24) = 0;
                    *(uint64_u *)(v10 + 40) = 0;
                    *(uint64_u *)(v10 + 56) = 0;
                    *(uint64_u *)(v10 + 72) = 0;
                    *(uint64_u *)(v10 + 88) = 0;
                    *(uint64_u *)(v10 + 104) = 0;
                    *(uint64_u *)v10 = 0;
                    *(uint64_u *)(v10 + 8) = 0;
                    *(uint64_u *)(v10 + 16) = 0;
                    *(uint64_u *)(v10 + 32) = 0;
                    *(uint64_u *)(v10 + 48) = 0;
                    *(uint64_u *)(v10 + 64) = 0;
                    *(uint64_u *)(v10 + 80) = 0;
                    *(uint64_u *)(v10 + 96) = 0;
                    *(uint64_u *)(v10 + 112) = 0;
                    *(uint64_u *)(v10 + 120) = 0;
                    *(uint64_u *)(v10 + 128) = 0;
                    *(uint64_u *)(v10 + 136) = 0;
                    *(uint64_u *)(v10 + 144) = 0;
                    *(uint64_u *)(v10 + 152) = 0;
                    *(uint64_u *)(v10 + 160) = 0;
                    *(uint64_u *)(v10 + 168) = 0;
                    v8 = a1->f0x50_64;
                }
                v11 = a1->f0x20_32;
                v12 = v9 + 1;
                v9 = v12;
            } while (v9 < v11);
            if (v11 != 0) {
                v13 = 0;
                do {
                    v14 = a1->f0x28_32;
                    v15 = (void *)((uint64_t)v13 * 176 + a1->f0x50_64);
                    v6 = sub_1410da760(v15, a2, v14);
                    if ((uint32_t)v6 != 1) {
                        return v6;
                    }
                    v6 = sub_1411062b0(v15 + 48, a2, v14);
                    if ((uint32_t)v6 != 1) {
                        return v6;
                    }
                    v6 = sub_1411062b0(v15 + 64, a2, v14);
                    if ((uint32_t)v6 != 1) {
                        return v6;
                    }
                    v6 = sub_1411062b0(v15 + 80, a2, v14);
                    if ((uint32_t)v6 != 1) {
                        return v6;
                    }
                    v6 = sub_141106300(v15 + 96, a2, v14, v1);
                    if ((uint32_t)v6 != 1) {
                        return v6;
                    }
                    v16 = VCALL(a2, 1)(a2, (uint64_t)((v14 >> 1) + 1) << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\AkPhaseVocoderDoneRight.cpp", 135) /* likely */;
                    *(uint64_u *)(v15 + 168) = v16;
                    if (v16 == 0) {
                        return 52;
                    }
                    v17 = v13 + 1;
                    v13 = v17;
                } while (v13 < a1->f0x20_32);
            }
        }
    }
    v6 = sub_1410de680(a1, a2, a1->f0x28_32, 3, 0, 0);
    if ((uint32_t)v6 == 1) {
        v6 = sub_141108680((void *)a1 + 64, a2, a1->f0x28_32);
        if ((uint32_t)v6 == 1) {
            a1->f0x58_32 = a1->f0x28_32 >> 2;
            v6 = 1;
        }
    }
    return v6;
}
