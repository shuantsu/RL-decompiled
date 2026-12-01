/* sub_1410d84e0 @ 0x1410d84e0
 * 245 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d85ac (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f3f2c0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410d84e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d84e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d84e0_0) == 52, "");

// 0x1410d84e0 sub_1410d84e0 (245 bytes)
// likely: the result (heuristic)
int32_t sub_1410d84e0(struct s_1410d84e0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v6;
    uint32_t v2, v3, v4, v5, v7, v9, v10;
    uint64_t v8, v11;

    v1 = as_f32(a8);
    v2 = a7;
    v3 = a6;
    v4 = a5;
    a1->f0x28_32 = v4;
    a1->f0x2c_32 = v3;
    a1->f0x30_32 = v2;
    v5 = ((a3 > 8 ? a3 : 8) + 3) & 0xfffffffc;
    a1->f0x0_32 = v5;
    v6 = (float)(int64_t)(uint64_t)v5;
    v7 = (uint32_t)f32_to_i64_trunc(v6 * v1) & 0xfffffffc;
    a1->f0x4_32 = v7;
    if (((uint32_t)(((uint64_t)v7 << 3) + 4111) & 0xfffffff0) < 0x19000) {
        v8 = v7;
    } else {
        v9 = (uint32_t)f32_to_i64_trunc(12288.0f / v6 * v6) & 0xfffffffc;
        a1->f0x4_32 = v9;
        v8 = v9;
    }
    if ((uint32_t)v8 >= v5) {
        a1->f0x4_32 = v8 - 4;
    }
    v10 = ((uint64_t)v5 << 1) + 1024;
    a1->f0x1c_32 = v4;
    a1->f0x8_32 = v10;
    a1->f0x20_32 = v3;
    a1->f0x24_32 = v2;
    v11 = VCALL(a2, 1)(a2, (uint64_t)v10 << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\Common\\UniComb.cpp", 47) /* likely */;
    a1->f0x10_64 = v11;
    if (v11 != 0) {
        a1->f0x18_32 = 0;
        return 1;
    }
    return 52;
}
