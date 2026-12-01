/* sub_1410d97c0 @ 0x1410d97c0
 * 371 bytes, 24 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d9800 (indirect)
 *   0x1410d9848 (indirect)
 *   0x1410d985f memset (import)
 *   0x1410d98ca sub_1410d0630
 *   0x1410d98ef (indirect)
 *   0x1410d9907 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3ed00 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410d97c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410d97c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410d97c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d97c0_0) == 32, "");

// 0x1410d97c0 sub_1410d97c0 (371 bytes)
// likely: the result (heuristic)
int32_t sub_1410d97c0(struct s_1410d97c0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v4, v12, v13, v14;
    uint32_t v2, v3, v5, v7, v8, v10;
    uint8_t v6, v9, v11;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        VCALL(a2, 2)(a2, v1) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    a1->f0xc_32 = a3;
    v2 = a3 & 1;
    v3 = (uint32_t)(v2 + ((uint64_t)(((a3 >> 1) & 1) + (a3 >> 2)) << 2)) << 4;
    a1->f0x8_32 = v3;
    v4 = VCALL(a2, 3)(a2, v3, 16, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\Common\\BiquadFilterSimd.h", 908) /* likely */;
    a1->f0x0_64 = v4;
    if (v4 == 0) {
        v5 = 2;
    } else {
        memset(v4, 0, a1->f0x8_32) /* likely */;
        if (v2 != 0) {
            v6 = 1;
        } else if (a4 != 0) {
            v6 = 1;
        } else {
            v6 = 0;
        }
        v7 = a1->f0x1c_32;
        v8 = v6 == 0 ? v7 & 0xfffffffe : v7 | 1;
        if (((uint8_t)a3 & 2) == 0 || a4 != 0) {
            v9 = 0;
        } else {
            v9 = 1;
        }
        v10 = v9 == 0 ? v8 & 0xfffffffd : v8 | 2;
        if (a3 < 4 || a4 != 0) {
            v11 = 0;
        } else {
            v11 = 1;
        }
        a1->f0x1c_32 = v11 == 0 ? v10 & 0xfffffffb : v10 | 4;
        v12 = sub_1410d0630((void *)a1 + 16, a2);
        if ((uint32_t)v12 == 1) {
            return v12;
        }
        v5 = v12;
    }
    v13 = a1->f0x0_64;
    if (v13 != 0) {
        VCALL(a2, 2)(a2, v13) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    v14 = a1->f0x10_64;
    if (v14 != 0) {
        VCALL(a2, 2)(a2, v14) /* likely */;
        a1->f0x10_64 = 0;
        a1->f0x18_32 = 0;
    }
    return (uint64_t)v5;
}
