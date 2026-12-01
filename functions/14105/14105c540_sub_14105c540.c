/* sub_14105c540 @ 0x14105c540
 * 371 bytes, 13 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105c5cf (indirect)
 *   0x14105c606 memset (import)
 *   0x14105c64c sub_14105caa0
 *   0x14105c664 memcpy (import)
 *   0x14105c699 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1f980 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_14105c540(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100bb50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14105c540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c540_0) == 36, "");

// 0x14105c540 sub_14105c540 (371 bytes)
// likely: the result (heuristic)
int32_t sub_14105c540(struct s_14105c540_0 *a1, void *a2)
{
    int32_t v1, v15, v16;
    void *v2, *v4, *v14;
    uint64_t v3, v5, v6, v10, v11, v12;
    uint32_t v7, v8, v9;
    uint16_t v13;
    uint64_t local_58;

    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x0_64;
    v3 = a1->f0x10_64;
    v4 = (void *)a1->f0x8_64;
    local_58 = (uint64_t)v2;
    if (v1 != 0) {
        v5 = (uint32_t)(v1 << 1);
    } else {
        v5 = 2;
    }
    v6 = a1->f0x22_16;
    v7 = v5 << 2;
    v8 = v6 - 1;
    v9 = (v7 + v8 + (uint32_t)v5) & ~v8;
    v10 = a1->f0x20_16 * (uint32_t)v5 + v9;
    v11 = VCALL(a2, 3)(a2, v10, v6, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Common\\AkHashTable.cpp", 197) /* likely */;
    if (v11 == 0) {
        return 0xffffffff;
    }
    v12 = v9 + v11;
    memset(v11, 0, v10) /* likely */;
    a1->f0x0_64 = v11;
    a1->f0x10_64 = v12;
    a1->f0x8_64 = v7 + v11;
    a1->f0x18_32 = v5;
    a1->f0x1c_32 = 0;
    if (v2 == NULL) {
        return v5;
    }
    v13 = a1->f0x20_16;
    if (v1 < 1) {
        VCALL(a2, 2)(a2, v2) /* likely */;
        return v5;
    }
    v14 = v2;
    v15 = 0;
    do {
        if (*(uint8_t *)v4 != 0) {
            memcpy((uint32_t)sub_14105caa0(a1, *(uint32_u *)v14) * v13 + v12, v15 * (uint32_t)v13 + v3, v13) /* likely */;
        }
        v16 = v15 + 1;
        v4 = v4 + 1;
        v14 = v14 + 4;
        v15 = v16;
    } while (v15 < v1);
    v5 = (uint32_t)v5;
    VCALL(a2, 2)(a2, v2) /* likely */;
    return v5;
}
