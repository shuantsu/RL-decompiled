/* sub_1410d0110 @ 0x1410d0110
 * 499 bytes, 25 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d015c (indirect)
 *   0x1410d01f4 (indirect)
 *   0x1410d0229 (indirect)
 *   0x1410d023d memset (import)
 *   0x1410d028d sub_1410d0630
 *   0x1410d02ba (indirect)
 *   0x1410d02d8 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3ed00 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 *   0x141f3ed70 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410d0110(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i16 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410d00f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410d0110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d0110_0) == 16, "");

// 0x1410d0110 sub_1410d0110 (499 bytes)
// likely: the result (heuristic)
int32_t sub_1410d0110(struct s_1410d0110_0 *a1, void *a2, uint16_t a3, uint16_t a4)
{
    bool v1;
    uint64_t v2, v3, v4, v5, v9, v11, v12, v14, v20, v22;
    uint32_t v6, v7, v8, v10, v16, v17, v18, v19;
    void *v13, *v15, *v21;

    a1->f0xc_16 = a4;
    a1->f0xe_16 = a3;
    v1 = a4 == 0;
    if (v1) {
        return 1;
    }
    v2 = a4;
    v3 = VCALL(a2, 1)(a2, v2 << 5, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\AkMultiBandEQ.cpp", 36) /* likely */;
    a1->f0x0_64 = v3;
    if (v3 == 0) {
        return 52;
    }
    if (v1) {
        return 1;
    }
    v4 = 0;
    do {
        v5 = v4 + v3;
        if (v5 != 0) {
            *(uint64_u *)v5 = 0;
            *(uint64_u *)(v5 + 8) = 0;
            *(uint64_u *)(v5 + 16) = 0;
            *(uint64_u *)(v5 + 24) = 0;
            v3 = a1->f0x0_64;
        }
        v4 = v4 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    v6 = a3;
    v7 = v6 & 1;
    v8 = (uint32_t)(v7 + ((uint64_t)(((v6 >> 1) & 1) + (v6 >> 2)) << 2)) << 4;
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = a1->f0x0_64 + v9;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            VCALL(a2, 2)(a2, v12) /* likely */;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v11 + 8) = 0;
        }
        v13 = (void *)(v11 + 8);
        *(uint32_u *)v13 = v8;
        *(uint32_u *)(v11 + 12) = v6;
        v14 = VCALL(a2, 3)(a2, v8, 16, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\Common\\BiquadFilterSimd.h", 908) /* likely */;
        *(uint64_u *)v11 = v14;
        if (v14 == 0) break;
        memset(v14, 0, *(uint32_u *)v13) /* likely */;
        v15 = (void *)(v11 + 28);
        v16 = *(uint32_u *)v15;
        if (v7 != 0) {
            v17 = v16 | 1;
        } else {
            v17 = v16 & 0xfffffffe;
        }
        *(uint32_u *)v15 = v17;
        v18 = ((uint8_t)a3 & 2) == 0 ? v17 & 0xfffffffd : v17 | 2;
        *(uint32_u *)v15 = v18;
        *(uint32_u *)v15 = a3 < 4 ? v18 & 0xfffffffb : v18 | 4;
        if ((uint32_t)sub_1410d0630(v11 + 16, a2) != 1) break;
        v19 = v10 + 1;
        if (v19 >= a4) {
            return 1;
        }
        v9 = v9 + 32;
        v10 = v19;
    }
    v20 = *(uint64_u *)v11;
    if (v20 != 0) {
        VCALL(a2, 2)(a2, v20) /* likely */;
        *(uint64_u *)v11 = 0;
        *(uint32_u *)v13 = 0;
    }
    v21 = (void *)(v11 + 16);
    v22 = *(uint64_u *)v21;
    if (v22 != 0) {
        VCALL(a2, 2)(a2, v22) /* likely */;
        *(uint64_u *)v21 = 0;
        *(uint32_u *)(v11 + 24) = 0;
    }
    return 52;
}
