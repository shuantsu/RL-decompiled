/* sub_1410db0b0 @ 0x1410db0b0
 * 412 bytes, 19 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410db0ce sub_1410dfcb0
 *   0x1410db10e sub_1410de680
 *   0x1410db140 (indirect)
 *   0x1410db1db sub_1410da760
 *   0x1410db1ef sub_1410dead0
 *   0x1410db203 sub_1410dead0
 *   0x1410db217 sub_1410dead0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3f520 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410db0b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410da670_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1410db0b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410db0b0_0) == 72, "");

// 0x1410db0b0 sub_1410db0b0 (412 bytes)
// likely: the result (heuristic)
int32_t sub_1410db0b0(struct s_1410db0b0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v2, v4, v6;
    uint32_t v3, v5, v7, v8, v9, v10, v12;
    void *v11;

    v1 = sub_1410dfcb0(a1, a2, a3, a4, a5, a6);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = sub_1410de680(a1, a2, a1->f0x28_32, 2, (uint8_t)v1, 0);
    v3 = a1->f0x20_32;
    if (v3 == 0) {
        v1 = (uint32_t)v2;
    } else {
        v4 = VCALL(a2, 1)(a2, (uint64_t)v3 * 96, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\AkPhaseVocoderClassic.cpp", 41) /* likely */;
        a1->f0x40_64 = v4;
        if (v4 != 0) {
            if (a1->f0x20_32 == 0) {
                v1 = (uint32_t)v2;
            } else {
                v5 = 0;
                do {
                    v6 = (uint64_t)v5 * 96 + v4;
                    if (v6 != 0) {
                        *(uint64_u *)(v6 + 24) = 0;
                        *(uint64_u *)(v6 + 40) = 0;
                        *(uint64_u *)(v6 + 56) = 0;
                        *(uint64_u *)(v6 + 72) = 0;
                        *(uint64_u *)(v6 + 88) = 0;
                        *(uint64_u *)v6 = 0;
                        *(uint64_u *)(v6 + 8) = 0;
                        *(uint64_u *)(v6 + 16) = 0;
                        *(uint64_u *)(v6 + 32) = 0;
                        *(uint64_u *)(v6 + 48) = 0;
                        *(uint64_u *)(v6 + 64) = 0;
                        *(uint64_u *)(v6 + 80) = 0;
                        v4 = a1->f0x40_64;
                    }
                    v7 = a1->f0x20_32;
                    v8 = v5 + 1;
                    v5 = v8;
                } while (v5 < v7);
                if (v7 != 0) {
                    v9 = 0;
                    for (;;) {
                        v10 = a1->f0x28_32;
                        v11 = (void *)((uint64_t)v9 * 96 + a1->f0x40_64);
                        v1 = sub_1410da760(v11, a2, v10);
                        if ((uint32_t)v1 != 1) break;
                        v1 = sub_1410dead0(v11 + 48, a2, v10);
                        if ((uint32_t)v1 != 1) {
                            return v1;
                        }
                        v1 = sub_1410dead0(v11 + 64, a2, v10);
                        if ((uint32_t)v1 != 1) {
                            return v1;
                        }
                        v1 = sub_1410dead0(v11 + 80, a2, v10);
                        if ((uint32_t)v1 != 1) {
                            return v1;
                        }
                        v12 = v9 + 1;
                        if (v12 >= a1->f0x20_32) {
                            return (uint64_t)(uint32_t)v2;
                        }
                        v9 = v12;
                    }
                    return v1;
                }
                v1 = (uint32_t)v2;
            }
        } else {
            v1 = 52;
        }
    }
    return v1;
}
