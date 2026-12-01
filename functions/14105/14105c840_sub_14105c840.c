/* sub_14105c840 @ 0x14105c840
 * 301 bytes, 6 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105c911 (indirect)
 *   0x14105c92b memset (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1f980 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_14105c840(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100bb50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14105c840_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c840_0) == 40, "");

// 0x14105c840 sub_14105c840 (301 bytes)
// likely: the result (heuristic)
int32_t sub_14105c840(struct s_14105c840_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14;
    uint64_t v12, v13;

    v1 = a5;
    a1->f0x20_16 = a4;
    a1->f0x24_32 = 28;
    v2 = v1 > 8 ? v1 : 8;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x22_16 = v2;
    if ((uint32_t)a3 == 0) {
        return 1;
    }
    v3 = a3 - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = v8 + 1;
    v10 = (uint32_t)(((uint64_t)v9 << 2) + 7) & 0xfffffff8;
    v11 = (v8 + v10 + v2) & -v2;
    v12 = v9 * a4 + v11;
    v13 = VCALL(a2, 3)(a2, v12, v2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Common\\AkHashTable.cpp", 49) /* likely */;
    if (v13 != 0) {
        memset(v13, 0, v12) /* likely */;
        a1->f0x0_64 = v13;
        a1->f0x8_64 = v10 + v13;
        a1->f0x18_32 = v9;
        a1->f0x10_64 = v11 + v13;
        v14 = 1;
    } else {
        v14 = 52;
    }
    return v14;
}
